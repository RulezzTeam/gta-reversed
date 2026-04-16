/*
 * Decompiled function
 * Entry address: 0x63bec0
 * Signature: undefined FUN_0063bec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 * FUN_0063bec0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841746;
  pvStack_c = ExceptionList;
  if (param_1 == 200) {
    ExceptionList = &pvStack_c;
    puVar2 = (undefined4 *)FUN_0061a5a0(8);
    uStack_4 = 1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0061a390();
      *puVar2 = &PTR_FUN_00859cfc;
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  else if (param_1 == 0x2c0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x34);
    uStack_4 = 0;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)
               FUN_0063b8c0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                            *(undefined4 *)(in_ECX + 0x14),*(undefined1 *)(in_ECX + 0x18),0);
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

