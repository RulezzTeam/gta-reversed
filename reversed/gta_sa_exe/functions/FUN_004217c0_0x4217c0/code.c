/*
 * Decompiled function
 * Entry address: 0x4217c0
 * Signature: undefined FUN_004217c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1a50 @ 0x6d1a50 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005e4390 @ 0x5e4390 | (global)
 * CALLEE: FUN_004c5aa0 @ 0x4c5aa0 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006d1aa0 @ 0x6d1aa0 | (global)
 * CALLEE: FUN_005e01a0 @ 0x5e01a0 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_004217c0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  FUN_006d1a50(param_2,param_4,param_5);
  if (((0xd < param_2) && (param_2 < 0x18)) && (iVar3 = _rand(), iVar3 < 0x3fff)) {
    FUN_005e4390(DAT_008cd72c,1);
  }
  if ((int)(uint)*(byte *)(param_1 + 0x488) < (int)param_6) {
    param_6 = (uint)*(byte *)(param_1 + 0x488);
  }
  if ((int)param_3 < (int)param_6) {
    iVar3 = param_6 - param_3;
    do {
      iVar4 = _rand();
      param_3 = param_3 + ((float)iVar4 * 3.051851e-05 < 0.125);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if ((int)param_3 < (int)param_6) goto LAB_00421860;
  }
  param_3 = param_6;
LAB_00421860:
  sVar1 = *(short *)(param_1 + 0x22);
  cVar2 = FUN_004c5aa0((int)sVar1);
  if (cVar2 != '\0') {
    iVar3 = FUN_004d3990(&DAT_00858ee0);
    iVar4 = (**(code **)(*(int *)(&DAT_00a9b0c8)[sVar1] + 0x38))();
    if ((iVar4 == iVar3) && (0 < (int)param_3)) {
      param_3 = 1;
    }
  }
  iVar3 = 0;
  if (0 < (int)param_3) {
    do {
      iVar4 = FUN_006d1aa0(iVar3,param_2,param_4,param_5);
      if (((iVar4 != 0) && (FUN_005e01a0(), 0xd < param_2)) &&
         ((param_2 < 0x18 && (iVar4 = _rand(), iVar4 < 0x3fff)))) {
        FUN_005e4390(DAT_008cd72c,1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_3);
  }
  return;
}

