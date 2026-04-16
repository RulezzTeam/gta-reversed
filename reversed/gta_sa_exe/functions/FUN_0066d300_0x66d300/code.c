/*
 * Decompiled function
 * Entry address: 0x66d300
 * Signature: undefined FUN_0066d300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066c450 @ 0x66c450 | (global)
 * CALLEE: FUN_0066c3e0 @ 0x66c3e0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0066d300(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008454b6;
  pvStack_c = ExceptionList;
  if ((*(byte *)(in_ECX + 0x78) & 2) == 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x80);
    uStack_4 = 1;
    if (iVar1 != 0) {
      pvVar3 = *(void **)(in_ECX + 0x74);
      uVar2 = FUN_0066c3e0(in_ECX + 100,*(undefined4 *)(in_ECX + 0x70));
      ExceptionList = pvVar3;
      return uVar2;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x80);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0066c450(in_ECX + 100,*(undefined4 *)(in_ECX + 0x70),
                           *(undefined4 *)(in_ECX + 0x74),in_ECX + 0x10,in_ECX + 0x28,
                           *(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x38),
                           (*(byte *)(in_ECX + 0xc) & 0xffffff10) >> 4,
                           *(undefined4 *)(in_ECX + 0x40));
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

