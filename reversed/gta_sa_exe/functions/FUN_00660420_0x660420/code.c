/*
 * Decompiled function
 * Entry address: 0x660420
 * Signature: undefined FUN_00660420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00660420(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844636;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar1 == 0x398) {
    _rand();
    iVar1 = FUN_00821b40();
    iVar2 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_0062f310(500 - iVar1,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  else {
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (iVar1 != 0) {
      pvVar4 = (void *)0x3e4ccccd;
      uVar3 = FUN_0066b890(*(undefined4 *)(in_ECX + 0x10),0x3f000000);
      ExceptionList = pvVar4;
      return uVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

