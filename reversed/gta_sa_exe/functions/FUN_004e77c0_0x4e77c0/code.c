/*
 * Decompiled function
 * Entry address: 0x4e77c0
 * Signature: undefined FUN_004e77c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_00819b20 @ 0x819b20 | (global)
 * CALLEE: FUN_00819270 @ 0x819270 | (global)
 * CALLEE: FUN_00818450 @ 0x818450 | (global)
 * CALLEE: FUN_004f2830 @ 0x4f2830 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004e77c0(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c098;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_0085f370;
  uStack_4 = 0;
  if ((void *)in_ECX[2] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free((void *)in_ECX[2]);
  }
  if (*(char *)(in_ECX + 3) != '\0') {
    FUN_00819b20(in_ECX[4]);
    FUN_00819270(in_ECX[0x26]);
    FUN_00818450(in_ECX[6]);
  }
  uStack_4 = 0xffffffff;
  FUN_004f2830();
  ExceptionList = pvStack_c;
  return;
}

