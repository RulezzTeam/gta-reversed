/*
 * Decompiled function
 * Entry address: 0x65ba30
 * Signature: undefined FUN_0065ba30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065b390 @ 0x65b390 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0065ba30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843f9b;
  pvStack_c = ExceptionList;
  if (param_1 == 0x38c) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x3c);
    uStack_4 = 0;
    if (iVar1 != 0) {
      pvVar3 = (void *)(uint)*(byte *)(in_ECX + 0x30);
      uVar2 = FUN_0065b390(in_ECX + 0x10,pvVar3,*(undefined4 *)(in_ECX + 0x2c),
                           *(undefined4 *)(in_ECX + 0x1c));
      ExceptionList = pvVar3;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

