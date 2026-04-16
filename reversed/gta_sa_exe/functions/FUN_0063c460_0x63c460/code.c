/*
 * Decompiled function
 * Entry address: 0x63c460
 * Signature: undefined FUN_0063c460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0064fc00 @ 0x64fc00 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_006d3060 @ 0x6d3060 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_0063c460(void)

{
  void *_Memory;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00841838;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e904;
  uStack_4 = 0;
  if (in_ECX[2] != 0) {
    FUN_00571a00(in_ECX + 2);
  }
  _Memory = (void *)in_ECX[4];
  if (_Memory != (void *)0x0) {
    FUN_0064fc00();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  if ((*(byte *)(in_ECX + 0x17) & 0x20) != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
    if (in_ECX[2] != 0) {
      FUN_006d3060(1);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

