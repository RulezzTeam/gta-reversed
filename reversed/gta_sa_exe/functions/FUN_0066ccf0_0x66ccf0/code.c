/*
 * Decompiled function
 * Entry address: 0x66ccf0
 * Signature: undefined FUN_0066ccf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_0066ccf0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084534b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar4 = (undefined4 *)FUN_0061a5a0(0x18);
  uStack_4 = 0;
  puVar5 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0xc);
    uVar2 = *(undefined4 *)(in_ECX + 0x10);
    uVar3 = *(undefined4 *)(in_ECX + 8);
    FUN_0061a390();
    *(byte *)(puVar4 + 5) = *(byte *)(puVar4 + 5) & 0xfe;
    puVar4[2] = uVar3;
    *puVar4 = &PTR_FUN_0086fd74;
    puVar4[3] = uVar1;
    puVar4[4] = uVar2;
    puVar5 = puVar4;
  }
  ExceptionList = pvStack_c;
  return puVar5;
}

