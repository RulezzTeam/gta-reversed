/*
 * Decompiled function
 * Entry address: 0x632050
 * Signature: undefined FUN_00632050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_00632050(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00840618;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e0ac;
  uStack_4 = 0;
  if (in_ECX[0xd] != 0) {
    FUN_00571a00(in_ECX + 0xd);
    *(undefined1 *)(in_ECX[0xd] + 0x13c) = 3;
  }
  if (*(char *)((int)in_ECX + 0xe) != '\0') {
    FUN_004d3fd0(in_ECX[0xb]);
    *(undefined1 *)((int)in_ECX + 0xe) = 0;
  }
  if (*(char *)((int)in_ECX + 0xf) != '\0') {
    FUN_004d3fd0(in_ECX[0xc]);
    *(undefined1 *)((int)in_ECX + 0xf) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

