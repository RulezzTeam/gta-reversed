/*
 * Decompiled function
 * Entry address: 0x5023f0
 * Signature: undefined FUN_005023f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ov_clear @ 0x818062 | VORBISFILE.DLL
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_004f2830 @ 0x4f2830 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_005023f0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c4e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00862d70;
  uStack_4 = 0;
  if (in_ECX[6] != 0) {
    ov_clear(in_ECX[6]);
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[6]);
  }
  uStack_4 = 0xffffffff;
  FUN_004f2830();
  ExceptionList = pvStack_c;
  return;
}

