/*
 * Decompiled function
 * Entry address: 0x12a7240
 * Signature: undefined FUN_012a7240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a73a0 @ 0x12a73a0 | (global)
 * CALLEE: FUN_012aa300 @ 0x12aa300 | (global)
 * CALLEE: FUN_012a73f0 @ 0x12a73f0 | (global)
 * CALLEE: FUN_0107ebd0 @ 0x107ebd0 | (global)
 * CALLEE: FUN_012a5fc0 @ 0x12a5fc0 | (global)
 * CALLEE: FUN_012a6340 @ 0x12a6340 | (global)
 * CALLEE: FUN_012a7440 @ 0x12a7440 | (global)
 * CALLEE: FUN_012a6f40 @ 0x12a6f40 | (global)
 * CALLEE: FUN_012a7040 @ 0x12a7040 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

int FUN_012a7240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_b8 [40];
  int iStack_90;
  undefined1 auStack_2c [40];
  
  FUN_012a73a0();
  FUN_012a73a0();
  cVar1 = FUN_012aa300(param_1,param_2);
  if (cVar1 == '\0') {
    FUN_012a73f0();
    FUN_012a73f0();
    iVar3 = 5;
  }
  else {
    uVar2 = FUN_0107ebd0();
    FUN_012a5fc0(uVar2);
    iVar3 = FUN_012a6340(param_3);
    iStack_90 = iVar3;
    if (iVar3 == 0) {
      iVar3 = FUN_012a6f40(auStack_2c);
      iStack_90 = iVar3;
      if (iVar3 == 0) {
        iVar3 = FUN_012a7040(auStack_b8,auStack_2c,param_4);
        FUN_012a7440();
        FUN_012a73f0();
        FUN_012a73f0();
      }
      else {
        FUN_012a7440();
        FUN_012a73f0();
        FUN_012a73f0();
      }
    }
    else {
      FUN_012a7440();
      FUN_012a73f0();
      FUN_012a73f0();
    }
  }
  return iVar3;
}

