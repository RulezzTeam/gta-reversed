/*
 * Decompiled function
 * Entry address: 0x63dfa7
 * Signature: undefined FUN_0063dfa7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0064fc00 @ 0x64fc00 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_006d3040 @ 0x6d3040 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0063dfa7(void)

{
  char *pcVar1;
  void *_Memory;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_0086e6f0;
  uStack00000004 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  _Memory = (void *)in_ECX[0xe];
  if (_Memory != (void *)0x0) {
    FUN_0064fc00();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  iVar2 = in_ECX[3];
  if (iVar2 != 0) {
    pcVar1 = (char *)(iVar2 + 0x485);
    *pcVar1 = *pcVar1 - *(char *)(in_ECX + 10);
    FUN_006d3040(*(undefined1 *)(in_ECX + 0x11));
  }
  uStack00000004 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_4;
  return;
}

