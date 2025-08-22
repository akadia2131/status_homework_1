#include <iostream>
using namespace std;


void setPotion(int count, int* p_HPPotion, int* p_MPPotion)
{
	*p_HPPotion = count;
	*p_MPPotion = count;
	// 대충 인벤토리 비슷한거
}

int main()
{
	int status[4];
	// 0 : HP
	// 1 : MP
	// 2 : ATK
	// 3 : DEF

	cout << "[상태창]"; // 첫 마디에 표시될 문장

	while (true) // HP와 MP입력
	{
		cout << "\nHP를 설정해주세요 : ";
		cin >> status[0];

		cout << "MP를 설정해주세요 : ";
		cin >> status[1];

		if (status[0] < 50 || status[1] < 50)
		{
			cout << "\nHP나 MP의 값이 너무 작습니다. \n다시 입력해주세요. \n";
		}
		else 
		{
			break; // 정상적인 값을 입력하면 넘어감
		}
	}

	while (true) // 공격력과 방어력 입력
	{
		cout << "\n공격력을 설정해주세요 : ";
		cin >> status[2];

		cout << "방어력을 설정해주세요 : ";
		cin >> status[3];

		if (status[2] < 0 || status[3] < 0)
		{
			cout << "\n공격력 또는 방어력은 음수를 입력할 수 없습니다. \n다시 입력해주세요. \n";

		}else if (status[2] < 1 && status[3] < 1)
		{
			cout << "\n공격력또는 방어력은 값이 한가지라도 1이상이여야 합니다.\n다시 입력해주세요. \n";
		}
		else
		{
			break; // 정상적인 값을 입력하면 넘어감
		}
	}
	

	cout << "\n[능력치]";
	cout << "\nHP : " << status[0];
	cout << "\nMP : " << status[1];
	cout << "\nATK : " << status[2];
	cout << "\nDEF : " << status[3];


	int HPpotion = 0;
	int MPpotion = 0;

	setPotion(5, &HPpotion, &MPpotion);
	cout << "\n < HP포션과 MP포션이 각각 5개씩 지급되었습니다 >";

	int selectMenu = 0;

	while (true)
	{
		if (selectMenu != 0)
		{
			cout << "\n\n[현재 능력치]";
			cout << "\nHP : " << status[0];
			cout << "\nMP : " << status[1];
			cout << "\nATK : " << status[2];
			cout << "\nDEF : " << status[3];
		}
		
		cout << "\n\n [스탯 관리 시스템]";
		cout << "\n 1. HP 회복 \n 2. MP 회복 \n 3. HP 강화 \n 4. MP 강화 \n 5. 공격 스킬 사용 \n 6. 필살기 사용 \n 7. 프로그램 종료";
		cout << "\n\n 실행할 메뉴를 선택해주세요. \n ";
		cin >> selectMenu;

		if (selectMenu == 7)
		{
			break; // 중단을 위한 반복문 종료
		}
			

			switch (selectMenu)
			{
				case 1: // HP 회복
				{
					if (HPpotion > 0) {
						cout << "\n HP를 회복합니다.";
						status[0] = status[0] + 20;
						HPpotion = HPpotion - 1;
						cout << "\n [남은 HP포션 : " << HPpotion << "개]";
						break;
					}
					else
					{
						cout << "\n !!!!! HP포션이 부족합니다. !!!!!";
						break;
					}
					
				};
				case 2: // MP 회복
				{
					if (MPpotion > 0) {
						cout << "\n MP를 회복합니다.";
						status[1] = status[1] + 20;
						MPpotion = MPpotion - 1;
						cout << "\n [남은 MP포션 : " << MPpotion << "개]";
						break;
					}
					else
					{
						cout << "\n !!!!! MP포션이 부족합니다. !!!!!";
						break;
					}
				
				};
				case 3: // HP 강화
				{
					cout << "\n HP를 강화합니다";
					cout << "\n 현재 HP : " << status[0] << " >> ";
					status[0] = status[0] * 2;
					cout << status[0];
					break;
				};
				case 4: // MP 강화
				{
					cout << "\n MP를 강화합니다";
					cout << "\n 현재 MP : " << status[1] << " >> ";
					status[1] = status[1] * 2;
					cout << status[1];
					break;
				};
				case 5: // 공격 스킬 사용
				{
					if (status[1] < 50)
					{
						cout << "\n !!!!! 스킬을 사용하기 위한 MP가 부족합니다 !!!!! [소모 MP : 50]";
						cout << "\n 현재 MP : " << status[1];
						break;
					}
					else
					{
						cout << "\n [스킬을 사용합니다]";
						cout << "\n 현재 MP : " << status[1] << " >> ";
						status[1] = status[1] - 50;
						cout << status[1];
						break;
					}
				};
				case 6: // 필살기 사용
				{
					if (status[1] < 2)
					{
						cout << "\n !!!!! 필살기를 사용하기 위한 MP가 부족합니다 !!!!!";
						cout << "\n 필살기를 사용하기 위해서는 최소 2 이상의 MP가 필요합니다. \n [소모 MP : 현재 MP의 절반]";
						break;
					}
					else
					{
						cout << "\n [필살기를 사용합니다]";
						cout << "\n 현재 MP : " << status[1] << " >> ";
						status[1] = status[1] / 2;
						cout << status[1];
						break;
					}
				};
				default: // 그 외의 값을 입력했을 때 출력되는 메세지
				{
					cout << "\n 잘못 입력 했습니다. \n 다시 입력 해주세요.";
				};
			}
	}
	
	cout << "\n\n\n 프로그램을 종료합니다.\n\n";

	return 0;
}

