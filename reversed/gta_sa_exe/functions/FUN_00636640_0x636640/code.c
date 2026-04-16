/*
 * Decompiled function
 * Entry address: 0x636640
 * Signature: undefined FUN_00636640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00636640(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840d1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x10);
  uStack_4 = 0;
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a3b0();
    *puVar2 = &PTR_FUN_0086e06c;
    puVar2[3] = uVar1;
    puVar3 = puVar2;
  }
  ExceptionList = pvStack_c;
  return puVar3;
}

