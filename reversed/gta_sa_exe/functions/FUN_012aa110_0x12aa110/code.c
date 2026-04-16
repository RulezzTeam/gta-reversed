/*
 * Decompiled function
 * Entry address: 0x12aa110
 * Signature: undefined FUN_012aa110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: FUN_012a91b0 @ 0x12a91b0 | (global)
 * CALLEE: FUN_01021950 @ 0x1021950 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_00e3c090 @ 0xe3c090 | (global)
 * CALLEE: FUN_012aa260 @ 0x12aa260 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float * | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_012aa110(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  FUN_012432b0();
  iStack_10 = 0;
  iStack_c = 0;
  iStack_14 = 0;
  iStack_18 = 0;
  puVar2 = (undefined4 *)FUN_011696c0(auStack_1c);
  uStack_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_01021950(auStack_24);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_00e3c090();
    if (*piVar4 == 0) {
      iStack_14 = iStack_14 + 1;
    }
    piVar4 = (int *)FUN_00e3c090();
    if (*piVar4 == 1) {
      iStack_18 = iStack_18 + 1;
    }
    iVar5 = FUN_00e3c090();
    iVar5 = FUN_012aa260(*(undefined4 *)(iVar5 + 8));
    if (iVar5 != 0) {
      piVar4 = (int *)FUN_00e3c090();
      if (*piVar4 == 0) {
        iStack_10 = iStack_10 + 1;
      }
      else {
        iStack_c = iStack_c + 1;
      }
    }
    FUN_012a91b0(auStack_20,0);
  }
  if (param_3 != (float *)0x0) {
    if (iStack_14 == 0) {
      *param_3 = 0.0;
    }
    else {
      *param_3 = ((float)iStack_10 * _DAT_0154f160) / (float)iStack_14;
    }
  }
  if (param_4 != (float *)0x0) {
    if (iStack_18 == 0) {
      *param_4 = 0.0;
    }
    else {
      *param_4 = ((float)iStack_c * _DAT_0154f160) / (float)iStack_18;
    }
  }
  return iStack_c + iStack_10;
}

