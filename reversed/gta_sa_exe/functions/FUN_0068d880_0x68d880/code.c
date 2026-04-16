/*
 * Decompiled function
 * Entry address: 0x68d880
 * Signature: undefined FUN_0068d880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562c10 @ 0x562c10 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0068d880(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00846fd8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_008709d4;
  iVar1 = in_ECX[4];
  uStack_4 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_0056e210(0xffffffff);
    if (iVar2 != 0) {
      FUN_0056e230(0xffffffff);
      FUN_00562c10(iVar1);
    }
  }
  if (in_ECX[5] != 0) {
    FUN_00571a00(in_ECX + 5);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

