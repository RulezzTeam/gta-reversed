/*
 * Decompiled function
 * Entry address: 0x63b970
 * Signature: undefined FUN_0063b970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d3060 @ 0x6d3060 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0064fc00 @ 0x64fc00 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void FUN_0063b970(void)

{
  char *pcVar1;
  void *_Memory;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00841638;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e828;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_006d3060(*(undefined1 *)(in_ECX + 8));
    pcVar1 = (char *)(in_ECX[3] + 0x485);
    *pcVar1 = *pcVar1 - *(char *)((int)in_ECX + 0x21);
    FUN_00571a00(in_ECX + 3);
  }
  _Memory = (void *)in_ECX[7];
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

