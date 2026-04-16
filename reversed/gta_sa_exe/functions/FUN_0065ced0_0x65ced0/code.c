/*
 * Decompiled function
 * Entry address: 0x65ced0
 * Signature: undefined FUN_0065ced0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065bd20 @ 0x65bd20 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0065ced0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008441ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x44);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = *(void **)(in_ECX + 0x2c);
    uVar2 = FUN_0065bd20(in_ECX + 0x18,*(undefined1 *)(in_ECX + 0x24),pvVar3,
                         *(undefined4 *)(in_ECX + 0x28));
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

