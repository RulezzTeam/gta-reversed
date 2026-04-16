/*
 * Decompiled function
 * Entry address: 0x756830
 * Signature: undefined FUN_00756830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 */

int FUN_00756830(short *param_1,short *param_2,int param_3,int param_4)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = param_3;
  uVar1 = param_3 - 2;
  uVar5 = 0;
  param_3 = 0;
  if (param_4 == 0) {
    if (iVar4 != 2) {
      do {
        sVar2 = *param_2;
        if (((sVar2 != param_2[1]) && (sVar2 != param_2[2])) && (param_2[1] != param_2[2])) {
          if ((uVar5 & 1) == 0) {
            *param_1 = sVar2;
            param_1[1] = param_2[1];
            param_1[2] = param_2[2];
          }
          else {
            param_1[2] = sVar2;
            param_1[1] = param_2[1];
            *param_1 = param_2[2];
          }
          param_1 = param_1 + 3;
          param_3 = param_3 + 3;
        }
        param_2 = param_2 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
      return param_3;
    }
  }
  else if (iVar4 != 2) {
    do {
      sVar2 = *param_2;
      if (((sVar2 != param_2[1]) && (sVar2 != param_2[2])) && (param_2[1] != param_2[2])) {
        sVar3 = (short)param_4;
        if ((uVar5 & 1) == 0) {
          *param_1 = sVar2 - sVar3;
          param_1[1] = param_2[1] - sVar3;
          param_1[2] = param_2[2] - sVar3;
        }
        else {
          param_1[2] = sVar2 - sVar3;
          param_1[1] = param_2[1] - sVar3;
          *param_1 = param_2[2] - sVar3;
        }
        param_1 = param_1 + 3;
        param_3 = param_3 + 3;
      }
      param_2 = param_2 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    return param_3;
  }
  return 0;
}

