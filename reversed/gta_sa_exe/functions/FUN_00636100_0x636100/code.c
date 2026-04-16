/*
 * Decompiled function
 * Entry address: 0x636100
 * Signature: undefined FUN_00636100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00636100(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840bbb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_0061a5a0(0x10);
  uStack_4 = 0;
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(in_ECX + 0xc);
    uVar2 = *(undefined4 *)(in_ECX + 8);
    FUN_0061a390();
    *(byte *)(puVar3 + 3) = (bVar1 >> 1 & 1) << 1 | *(byte *)(puVar3 + 3) & 0xf9 | 1;
    *puVar3 = &PTR_FUN_0086dea4;
    puVar3[2] = uVar2;
    puVar4 = puVar3;
  }
  ExceptionList = pvStack_c;
  return puVar4;
}

