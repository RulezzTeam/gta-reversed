/*
 * Decompiled function
 * Entry address: 0x6437f0
 * Signature: undefined FUN_006437f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063a220 @ 0x63a220 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_006437f0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084226b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x50);
  uStack_4 = 0;
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x1c);
    FUN_0063a220(*(undefined4 *)(in_ECX + 0xc),0,0,0,*(byte *)(in_ECX + 0x10) >> 3 & 1);
    puVar2[7] = uVar1;
    *puVar2 = &PTR_FUN_0086eadc;
    puVar3 = puVar2;
  }
  puVar3[9] = *(undefined4 *)(in_ECX + 0x24);
  ExceptionList = pvStack_c;
  return;
}

