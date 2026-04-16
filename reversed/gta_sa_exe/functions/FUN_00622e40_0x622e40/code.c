/*
 * Decompiled function
 * Entry address: 0x622e40
 * Signature: undefined FUN_00622e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061c470 @ 0x61c470 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00622e40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f9db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x28);
  uStack_4 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0061c470(*(undefined4 *)(in_ECX + 0x18),(int)*(char *)(in_ECX + 0x27),
                         *(undefined2 *)(in_ECX + 0x10));
    ExceptionList = pvStack_c;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

