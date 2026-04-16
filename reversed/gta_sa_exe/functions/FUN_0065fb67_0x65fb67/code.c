/*
 * Decompiled function
 * Entry address: 0x65fb67
 * Signature: undefined FUN_0065fb67(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d3b30 @ 0x6d3b30 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_0065fb67(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uStack00000004;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  *in_ECX = &PTR_FUN_0086f9d4;
  uStack00000004 = 0;
  if (in_ECX[4] != 0) {
    if (-1 < (int)in_ECX[5]) {
      FUN_006d3b30(in_ECX[5],0);
    }
    if (in_ECX[4] != 0) {
      FUN_00571a00(in_ECX + 4);
    }
  }
  if (in_ECX[0xd] != 0) {
    FUN_00571a00(in_ECX + 0xd);
  }
  if (*(char *)(in_ECX + 0xc) != '\0') {
    uVar1 = FUN_004d3990(&DAT_0086f92c);
    FUN_004d3fd0(uVar1);
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  uStack00000004 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_4;
  return;
}

