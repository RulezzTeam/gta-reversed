/*
 * Decompiled function
 * Entry address: 0x61ba00
 * Signature: undefined FUN_0061ba00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_0061ba00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f2bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_0061a5a0(0x18);
  uStack_4 = 0;
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x10);
    uVar2 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a3b0();
    *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xf8;
    *puVar3 = &PTR_FUN_0086d5dc;
    puVar3[3] = uVar2;
    puVar3[4] = uVar1;
    puVar4 = puVar3;
  }
  ExceptionList = pvStack_c;
  return puVar4;
}

