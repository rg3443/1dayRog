#include "CPersonList.h"
#include "../../Sup/Logs/cLog.h"
void CPersonList::init(int person_ammount)
{
	random_name_generator.init();
	random_sname_generator.init();
	for(int perid=0;perid<person_ammount;perid++)
	{
		CPerson new_person;

		int person_id = perid;

		string person_fname = random_name_generator.get_name();

		string person_sname = random_sname_generator.get_sname();

		int rolecode[2] = { (rand() % 3 + 1000),(rand() % 3 + 1000) };

		//todo: ubrat' eto otsuda, sdelat' vhodnim parametrom, perenesti na hranenie v cworld
        CBackgroundsList backcodeList;
		backcodeList.Init();
		int backcode_id = rand() % backcodeList.size();
        CBackground * background = backcodeList.get_background(backcode_id);

		new_person.Init(person_id,person_fname,person_sname,rolecode[0],rolecode[1],background);
		all_persons.push_back(new_person);
/*
		cout << "STATUS: PERSON CREATED!\n";
		cout << "\tFNAME:" << person_fname << endl;
		cout << "\tSNAME:" << person_sname << endl;
		cout << "\tROLECODE:" << rolecode[0] << "|" << rolecode[1] << endl;
		cout << "\tBACKCODE:" << background->get_name() << endl;
		*/
	}
}

void CPersonList::SaveData(int saveID)
{
    Logys savelog;
    string path = "PersonListSave" + to_string(saveID) + ".txt";
    savelog.open(path.c_str(),0);
    for(int i=0;i<all_persons.size();i++)
    {
        string gid = "#" + to_string(i) + "\n";
        string fname = all_persons[i].GetFname() + "\n";
        string sname = all_persons[i].GetSname() + "\n";
        string rolecode1 = to_string(all_persons[i].GetRolecode(0)) + "\n";
        string rolecode2 = to_string(all_persons[i].GetRolecode(1)) + "\n";
        //int backcode =
        //vector<int> spisoksobstvennosti
        string locX = to_string(all_persons[i].GetCurrLocX()) + "\n";
        string locY = to_string(all_persons[i].GetCurrLocY()) + "\n";

        savelog.fast_write(gid.c_str());
        savelog.fast_write(fname.c_str());
        savelog.fast_write(sname.c_str());
        savelog.fast_write(rolecode1.c_str());
        savelog.fast_write(rolecode2.c_str());
        savelog.fast_write(locX.c_str());
        savelog.fast_write(locY.c_str());

    }
}
