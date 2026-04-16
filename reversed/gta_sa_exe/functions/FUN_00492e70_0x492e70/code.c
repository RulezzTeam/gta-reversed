/*
 * Decompiled function
 * Entry address: 0x492e70
 * Signature: undefined FUN_00492e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006536b0 @ 0x6536b0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 * FUN_00492e70(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838a8b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x24);
  uStack_4 = 0;
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    FUN_006536b0(0,*(undefined4 *)(in_ECX + 0x10),&uStack_18,1);
    *puVar1 = &PTR_FUN_0085a358;
    puVar2 = puVar1;
  }
  ExceptionList = pvStack_c;
  return puVar2;
}

