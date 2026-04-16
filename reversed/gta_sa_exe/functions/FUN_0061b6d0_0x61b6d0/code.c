/*
 * Decompiled function
 * Entry address: 0x61b6d0
 * Signature: undefined FUN_0061b6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

undefined4 * FUN_0061b6d0(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f21b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar5 = (undefined4 *)FUN_0061a5a0(0x20);
  uStack_4 = 0;
  puVar6 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(in_ECX + 0x18);
    bVar1 = *(byte *)(in_ECX + 0xc);
    uVar3 = *(undefined4 *)(in_ECX + 0x14);
    uVar4 = *(undefined4 *)(in_ECX + 0x10);
    FUN_0061a390();
    puVar5[5] = uVar3;
    *(byte *)(puVar5 + 3) = bVar1 & 4 | *(byte *)(puVar5 + 3) & 0xf8;
    puVar5[2] = 0;
    *puVar5 = &PTR_FUN_0086d528;
    puVar5[4] = uVar4;
    puVar5[6] = uVar2;
    *(undefined2 *)(puVar5 + 7) = 400;
    puVar6 = puVar5;
  }
  ExceptionList = pvStack_c;
  return puVar6;
}

