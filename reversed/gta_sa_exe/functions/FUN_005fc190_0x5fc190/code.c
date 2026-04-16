/*
 * Decompiled function
 * Entry address: 0x5fc190
 * Signature: undefined FUN_005fc190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7350 @ 0x5f7350 | (global)
 * CALLEE: FUN_005f80d0 @ 0x5f80d0 | (global)
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_005fc190(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083e4bb;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_005f7350();
  uStack_4 = 0xffffffff;
  iVar1 = 0;
  piVar2 = (int *)(in_ECX + 0xc);
  do {
    if (*piVar2 != 0) {
      FUN_005f80d0(iVar1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 8);
  ExceptionList = pvStack_c;
  return;
}

