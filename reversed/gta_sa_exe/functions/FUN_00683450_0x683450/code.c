/*
 * Decompiled function
 * Entry address: 0x683450
 * Signature: undefined FUN_00683450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 FUN_00683450(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008467db;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) != 0) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x1c) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x14);
    *(undefined1 *)(in_ECX + 0x24) = 1;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0062f310(999999,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return uVar2;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

