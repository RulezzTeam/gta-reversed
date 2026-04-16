/*
 * Decompiled function
 * Entry address: 0x63d1a0
 * Signature: undefined FUN_0063d1a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0064fc00 @ 0x64fc00 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_0063d1a0(void)

{
  void *_Memory;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00841998;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086ea40;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  _Memory = (void *)in_ECX[9];
  if (_Memory != (void *)0x0) {
    FUN_0064fc00();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

