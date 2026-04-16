/*
 * Decompiled function
 * Entry address: 0x67c610
 * Signature: undefined FUN_0067c610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0067a110 @ 0x67a110 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0067c610(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008462cb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x30);
  uStack_4 = 0;
  if (iVar1 != 0) {
    pvVar3 = *(void **)(in_ECX + 0x14);
    uVar2 = FUN_0067a110(*(undefined4 *)(in_ECX + 0x24),in_ECX + 0x18,pvVar3,
                         *(undefined1 *)(in_ECX + 0xf),*(undefined1 *)(in_ECX + 0xd),
                         *(undefined1 *)(in_ECX + 0xb));
    ExceptionList = pvVar3;
    return uVar2;
  }
  ExceptionList = pvStack_c;
  return 0;
}

