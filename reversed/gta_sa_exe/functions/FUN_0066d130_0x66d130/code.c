/*
 * Decompiled function
 * Entry address: 0x66d130
 * Signature: undefined FUN_0066d130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_0066d130(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084544b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar6 = (undefined4 *)FUN_0061a5a0(0x2c);
  uStack_4 = 0;
  puVar7 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x1c);
    uVar2 = *(undefined4 *)(in_ECX + 0x20);
    uVar3 = *(undefined4 *)(in_ECX + 0xc);
    uVar4 = *(undefined4 *)(in_ECX + 0x28);
    uVar5 = *(undefined4 *)(in_ECX + 0x24);
    FUN_0061a3b0();
    puVar6[3] = uVar3;
    *puVar6 = &PTR_FUN_0086ff3c;
    puVar6[4] = *(undefined4 *)(in_ECX + 0x10);
    puVar6[5] = *(undefined4 *)(in_ECX + 0x14);
    puVar6[6] = *(undefined4 *)(in_ECX + 0x18);
    puVar6[9] = uVar5;
    puVar6[7] = uVar1;
    puVar6[10] = uVar4;
    puVar6[8] = uVar2;
    puVar7 = puVar6;
  }
  ExceptionList = pvStack_c;
  return puVar7;
}

