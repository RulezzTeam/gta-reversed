/*
 * Decompiled function
 * Entry address: 0x676400
 * Signature: undefined FUN_00676400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00675300 @ 0x675300 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00676400(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845dfb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00675300(&uStack_14);
  puVar3 = (undefined4 *)FUN_0061a5a0(0x1c);
  uStack_4 = 0;
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x10);
    uVar2 = *(undefined4 *)(in_ECX + 0x14);
    puStack_10 = puVar3;
    FUN_0061a3b0();
    puVar3[4] = uVar1;
    *puVar3 = &PTR_FUN_008702e8;
    puVar3[3] = uVar2;
    puVar3[5] = uStack_14;
    *(undefined1 *)(puVar3 + 6) = 1;
    puVar4 = puVar3;
  }
  ExceptionList = pvStack_c;
  return puVar4;
}

