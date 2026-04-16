/*
 * Decompiled function
 * Entry address: 0x64a410
 * Signature: undefined FUN_0064a410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_0064a410(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00842f1b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_0061a5a0(0x34);
  uStack_4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x14);
    FUN_0061a390();
    *puVar3 = &PTR_FUN_0086f070;
    puVar3[2] = *(undefined4 *)(in_ECX + 8);
    puVar3[3] = *(undefined4 *)(in_ECX + 0xc);
    uVar2 = *(undefined4 *)(in_ECX + 0x10);
    puVar3[5] = uVar1;
    puVar3[6] = 0;
    puVar3[4] = uVar2;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined1 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + 0x31) = 0;
    ExceptionList = pvStack_c;
    return puVar3;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

