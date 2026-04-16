/*
 * Decompiled function
 * Entry address: 0x635cf0
 * Signature: undefined FUN_00635cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 * FUN_00635cf0(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840adb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar5 = (undefined4 *)FUN_0061a5a0(0x20);
  uStack_4 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *(undefined1 *)(in_ECX + 0x19);
    uVar3 = *(undefined4 *)(in_ECX + 0x1c);
    uVar2 = *(undefined1 *)(in_ECX + 0x18);
    uVar4 = *(undefined4 *)(in_ECX + 8);
    FUN_0061a390();
    puVar5[2] = uVar4;
    *puVar5 = &PTR_FUN_0086dd2c;
    puVar5[3] = 0;
    puVar5[4] = 0;
    *(undefined1 *)(puVar5 + 5) = 0;
    *(undefined1 *)((int)puVar5 + 0x15) = 0;
    *(undefined1 *)(puVar5 + 6) = uVar2;
    *(undefined1 *)((int)puVar5 + 0x19) = uVar1;
    puVar5[7] = uVar3;
    ExceptionList = pvStack_c;
    return puVar5;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

