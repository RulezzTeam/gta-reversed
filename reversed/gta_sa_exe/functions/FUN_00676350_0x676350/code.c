/*
 * Decompiled function
 * Entry address: 0x676350
 * Signature: undefined FUN_00676350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00675300 @ 0x675300 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00676350(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845ddb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) | 0x80;
  FUN_00675300(&param_1);
  puVar3 = (undefined4 *)FUN_0061a5a0(0x1c);
  uStack_4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x10);
    uVar2 = *(undefined4 *)(in_ECX + 0x14);
    FUN_0061a3b0();
    puVar3[3] = uVar2;
    puVar3[4] = uVar1;
    *puVar3 = &PTR_FUN_008702e8;
    puVar3[5] = param_1;
    *(undefined1 *)(puVar3 + 6) = 0;
    ExceptionList = pvStack_c;
    return puVar3;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

