/*
 * Decompiled function
 * Entry address: 0x5f6da0
 * Signature: undefined FUN_005f6da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_005f6da0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083df66;
  pvStack_c = ExceptionList;
  piVar2 = (int *)(param_1 + 0x21c);
  iStack_10 = 7;
  ExceptionList = &pvStack_c;
  do {
    uStack_4 = 0xffffffff;
    if ((*piVar2 != 0) && ((param_2 == 0 || (*piVar2 == param_2)))) {
      puVar1 = (undefined4 *)FUN_0061a5a0(0xc);
      uStack_4 = 0;
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        FUN_0061a3b0();
        *puVar1 = &PTR_FUN_0086c7bc;
      }
      piVar2[1] = (int)puVar1;
    }
    uStack_4 = 0xffffffff;
    piVar2 = piVar2 + 5;
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  if ((*(int *)(param_1 + 0x2a8) != 0) && ((param_2 == 0 || (*(int *)(param_1 + 0x2a8) == param_2)))
     ) {
    puVar1 = (undefined4 *)FUN_0061a5a0(0xc);
    uStack_4 = 1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_0061a3b0();
      *puVar1 = &PTR_FUN_0086c7bc;
    }
    *(undefined4 **)(param_1 + 0x2ac) = puVar1;
  }
  ExceptionList = pvStack_c;
  return;
}

