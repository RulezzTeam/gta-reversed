/*
 * Decompiled function
 * Entry address: 0x552520
 * Signature: undefined FUN_00552520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552520 @ 0x552520 | (global)
 * CALLEE: FUN_00552bc0 @ 0x552bc0 | (global)
 * CALLEE: FUN_00552400 @ 0x552400 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int * | int
 */

void FUN_00552520(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083cc2b;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  piVar3 = (int *)(in_ECX + 0x14);
  iVar2 = 4;
  ExceptionList = &pvStack_c;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FUN_00552520();
      FUN_00552bc0(iVar1);
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uStack_4 = 0xffffffff;
  FUN_00552400();
  ExceptionList = pvStack_c;
  return;
}

