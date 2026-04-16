/*
 * Decompiled function
 * Entry address: 0x66bca0
 * Signature: undefined FUN_0066bca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066bb20 @ 0x66bb20 | (global)
 * CALLEE: FUN_0066bba0 @ 0x66bba0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0066bca0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008451e6;
  pvStack_c = ExceptionList;
  if ((*(byte *)(in_ECX + 0x34) & 1) == 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x38);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_0066bba0(in_ECX + 0x10,in_ECX + 0x1c);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x38);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0066bb20(*(undefined4 *)(in_ECX + 0xc));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

