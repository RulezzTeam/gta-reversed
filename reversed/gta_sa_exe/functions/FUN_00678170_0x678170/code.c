/*
 * Decompiled function
 * Entry address: 0x678170
 * Signature: undefined FUN_00678170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00678170(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845f36;
  pvStack_c = ExceptionList;
  if (param_1 == 0xcb) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x20);
    uStack_4 = 1;
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_0062f310(0,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return puVar1;
    }
  }
  else if (param_1 == 0xcd) {
    ExceptionList = &pvStack_c;
    puVar1 = (undefined4 *)FUN_0061a5a0(0x10);
    uStack_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0061a390();
      *puVar1 = &PTR_FUN_008703e0;
      *(undefined1 *)(puVar1 + 2) = 0;
      *(undefined1 *)((int)puVar1 + 9) = 0;
      puVar1[3] = 0;
      ExceptionList = pvStack_c;
      return puVar1;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

