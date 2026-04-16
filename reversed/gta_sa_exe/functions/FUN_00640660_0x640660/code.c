/*
 * Decompiled function
 * Entry address: 0x640660
 * Signature: undefined FUN_00640660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063a220 @ 0x63a220 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 * FUN_00640660(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841f1b;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) == 0) {
    return (undefined4 *)0x0;
  }
  ExceptionList = &pvStack_c;
  if (-1 < *(int *)(in_ECX + 0x10)) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x20) = DAT_00b7cb84;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x10);
    *(undefined1 *)(in_ECX + 0x28) = 1;
  }
  puVar2 = (undefined4 *)FUN_0061a5a0(0x50);
  uStack_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x14);
    FUN_0063a220(*(undefined4 *)(in_ECX + 0xc),0,0,0,*(undefined1 *)(in_ECX + 0x18));
    puVar2[7] = uVar1;
    *puVar2 = &PTR_FUN_0086eadc;
  }
  puVar2[9] = *(undefined4 *)(in_ECX + 0x1c);
  ExceptionList = pvStack_c;
  return puVar2;
}

