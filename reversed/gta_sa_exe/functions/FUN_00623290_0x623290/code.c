/*
 * Decompiled function
 * Entry address: 0x623290
 * Signature: undefined FUN_00623290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00620780 @ 0x620780 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00623290(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fafb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar3 = FUN_0061a5a0(0x28);
  uStack_4 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00620780(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x18),
                         *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x1c));
  }
  uVar1 = *(undefined4 *)(in_ECX + 0x14);
  uVar2 = *(undefined4 *)(in_ECX + 0x10);
  *(undefined1 *)(iVar3 + 0xd) = *(undefined1 *)(in_ECX + 0xd);
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  ExceptionList = pvStack_c;
  return;
}

