/*
 * Decompiled function
 * Entry address: 0x6960b0
 * Signature: undefined FUN_006960b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063ce00 @ 0x63ce00 | (global)
 * TYPE: int | int
 * TYPE: void *[2] | void *[2
 * TYPE: void * * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_006960b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void **ppvStack_24;
  void *apvStack_18 [2];
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008477bb;
  pvStack_c = ExceptionList;
  ppvStack_24 = apvStack_18;
  ExceptionList = &pvStack_c;
  (*(code *)**(undefined4 **)(in_ECX + 0x24))(param_1,*(undefined4 *)(in_ECX + 0xc));
  puStack_8 = *(undefined1 **)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined1 *)(in_ECX + 0x20) = 1;
  iVar1 = FUN_0061a5a0(0x3c);
  uStack_10 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_0063ce00(0,&ppvStack_24,0x41f00000,0,0xffffffff,puStack_8,0);
    ExceptionList = apvStack_18[0];
    return uVar2;
  }
  ExceptionList = apvStack_18[0];
  return 0;
}

