/*
 * Decompiled function
 * Entry address: 0x5c4760
 * Signature: undefined FUN_005c4760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c4640 @ 0x5c4640 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: short * | short
 */

undefined4 FUN_005c4760(short *param_1,int *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)*param_1 - (int)param_2;
  iVar2 = iVar4;
  if (iVar4 < 0) {
    iVar2 = -iVar4;
    iVar4 = iVar4 + -1;
  }
  iVar3 = 0;
  if (iVar2 != 0) {
    do {
      iVar2 = iVar2 >> 1;
      iVar3 = iVar3 + 1;
    } while (iVar2 != 0);
    if (0xb < iVar3) {
      *(undefined4 *)(**(int **)(in_EAX + 0x20) + 0x14) = 6;
      (**(code **)**(undefined4 **)(in_EAX + 0x20))(*(undefined4 **)(in_EAX + 0x20));
    }
  }
  cVar1 = FUN_005c4640(*(undefined4 *)(param_3 + iVar3 * 4));
  if ((cVar1 != '\0') && ((iVar3 == 0 || (cVar1 = FUN_005c4640(iVar4), cVar1 != '\0')))) {
    iVar2 = 0;
    param_2 = &DAT_0086b81c;
    do {
      param_3 = (int)param_1[*param_2];
      if (param_3 == 0) {
        iVar2 = iVar2 + 1;
      }
      else {
        for (; 0xf < iVar2; iVar2 = iVar2 + -0x10) {
          cVar1 = FUN_005c4640(param_4[0xf0]);
          if (cVar1 == '\0') {
            return 0;
          }
        }
        iVar4 = param_3;
        if (param_3 < 0) {
          iVar4 = -param_3;
          param_3 = param_3 + -1;
        }
        iVar4 = iVar4 >> 1;
        iVar3 = 1;
        if (iVar4 != 0) {
          do {
            iVar4 = iVar4 >> 1;
            iVar3 = iVar3 + 1;
          } while (iVar4 != 0);
          if (10 < iVar3) {
            *(undefined4 *)(**(int **)(in_EAX + 0x20) + 0x14) = 6;
            (**(code **)**(undefined4 **)(in_EAX + 0x20))(*(undefined4 **)(in_EAX + 0x20));
          }
        }
        cVar1 = FUN_005c4640(param_4[iVar2 * 0x10 + iVar3]);
        if (cVar1 == '\0') {
          return 0;
        }
        cVar1 = FUN_005c4640(param_3);
        if (cVar1 == '\0') {
          return 0;
        }
        iVar2 = 0;
      }
      param_2 = param_2 + 1;
    } while ((int)param_2 < 0x86b918);
    if ((iVar2 < 1) || (cVar1 = FUN_005c4640(*param_4), cVar1 != '\0')) {
      return 1;
    }
  }
  return 0;
}

