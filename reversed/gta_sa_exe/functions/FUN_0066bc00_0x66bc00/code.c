/*
 * Decompiled function
 * Entry address: 0x66bc00
 * Signature: undefined FUN_0066bc00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_0066bc00(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008451b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086ffc0;
  uStack_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_00571a00(in_ECX + 3);
  }
  if ((*(byte *)(in_ECX + 0xd) & 8) != 0) {
    iVar1 = FUN_0053fb70(0);
    *(byte *)(iVar1 + 0x10e) = *(byte *)(iVar1 + 0x10e) & 0xf7;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

