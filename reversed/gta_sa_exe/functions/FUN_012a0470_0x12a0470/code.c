/*
 * Decompiled function
 * Entry address: 0x12a0470
 * Signature: undefined FUN_012a0470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* WARNING: Instruction at (ram,0x012a053a) overlaps instruction at (ram,0x012a0537)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_012a0470(void)

{
  int iVar1;
  bool in_CF;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  if (!in_CF) {
    puStack_c = &DAT_012f8a74;
    pvStack_10 = ExceptionList;
    uStack_8 = 0;
    ExceptionList = &pvStack_10;
    FUN_012431c0();
    iVar1 = FUN_012431c0();
    if (0 < iVar1) {
      return;
    }
    return;
  }
  puStack_c = &DAT_012f8a74;
  pvStack_10 = ExceptionList;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  FUN_012431c0();
  iVar1 = FUN_012431c0();
  if (0 < iVar1) {
    return;
  }
  return;
}

