/*
 * Decompiled function
 * Entry address: 0x660510
 * Signature: undefined FUN_00660510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00660510(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084464b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(in_ECX + 0x18) = DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x14);
  *(undefined1 *)(in_ECX + 0x20) = 1;
  _rand();
  iVar1 = FUN_00821b40();
  iVar2 = FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_0062f310(500 - iVar1,0,0,0x41000000);
    ExceptionList = pvStack_c;
    return uVar3;
  }
  ExceptionList = pvStack_c;
  return 0;
}

