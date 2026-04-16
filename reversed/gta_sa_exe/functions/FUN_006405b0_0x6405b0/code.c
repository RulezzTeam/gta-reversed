/*
 * Decompiled function
 * Entry address: 0x6405b0
 * Signature: undefined FUN_006405b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063a220 @ 0x63a220 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_006405b0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841efb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (-1 < *(int *)(in_ECX + 0x10)) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(in_ECX + 0x18) = DAT_00b7cb84;
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x10);
    *(undefined1 *)(in_ECX + 0x20) = 1;
  }
  puVar1 = (undefined4 *)FUN_0061a5a0(0x50);
  uStack_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0063a220(*(undefined4 *)(in_ECX + 0xc),1,0,0,0);
    *puVar1 = &PTR_FUN_0086eaac;
  }
  puVar1[9] = *(undefined4 *)(in_ECX + 0x14);
  ExceptionList = pvStack_c;
  return;
}

