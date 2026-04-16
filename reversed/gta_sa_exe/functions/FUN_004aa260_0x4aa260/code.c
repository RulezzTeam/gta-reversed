/*
 * Decompiled function
 * Entry address: 0x4aa260
 * Signature: undefined FUN_004aa260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * CALLEE: FUN_004a8dc0 @ 0x4a8dc0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_004aa260(void)

{
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_00839933;
  pvStack_c = ExceptionList;
  uStack_4 = 1;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(in_ECX + 8) = 0;
  if (*(void **)(in_ECX + 0x74) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x74));
  }
  if ((*(byte *)(in_ECX + 0x62) & 1) != 0) {
    FUN_007f2a20(*(undefined4 *)(in_ECX + 0xc));
  }
  uStack_4 = uStack_4 & 0xffffff00;
  *(undefined ***)(in_ECX + 0x7c) = &PTR_LAB_00859988;
  FUN_004ef660();
  uStack_4 = 0xffffffff;
  FUN_004a8dc0();
  ExceptionList = pvStack_c;
  return;
}

