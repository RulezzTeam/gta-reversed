/*
 * Decompiled function
 * Entry address: 0x623900
 * Signature: undefined FUN_00623900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_00622bc0 @ 0x622bc0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00623900(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fce6;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) < 0) {
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x18);
    uStack_4 = 1;
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)FUN_00622bc0(*(undefined4 *)(in_ECX + 0x10));
      ExceptionList = pvStack_c;
      return puVar2;
    }
    ExceptionList = pvStack_c;
    return (undefined4 *)0x0;
  }
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x18);
  uStack_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(in_ECX + 0xc);
    FUN_0061a3b0();
    puVar2[3] = uVar1;
    *puVar2 = &PTR_FUN_0086dac4;
    puVar2[4] = 0;
    puVar2[5] = 0;
    ExceptionList = pvStack_c;
    return puVar2;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

