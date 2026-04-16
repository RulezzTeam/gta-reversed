/*
 * Decompiled function
 * Entry address: 0x5de0d0
 * Signature: undefined FUN_005de0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562c10 @ 0x562c10 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_005de070 @ 0x5de070 | (global)
 * CALLEE: FUN_005e8620 @ 0x5e8620 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005de0d0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083d7a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086c120;
  uStack_4 = 0;
  iVar1 = FUN_0056e210(0xffffffff);
  if (iVar1 != 0) {
    puVar2 = in_ECX;
    FUN_0056e230(0xffffffff);
    FUN_00562c10(puVar2);
  }
  if (in_ECX[0x1ea] != 0) {
    FUN_00571a00(in_ECX + 0x1ea);
  }
  FUN_005de070();
  uStack_4 = 0xffffffff;
  FUN_005e8620();
  ExceptionList = pvStack_c;
  return;
}

