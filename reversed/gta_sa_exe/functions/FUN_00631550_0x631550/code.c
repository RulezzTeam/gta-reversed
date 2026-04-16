/*
 * Decompiled function
 * Entry address: 0x631550
 * Signature: undefined FUN_00631550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00631160 @ 0x631160 | (global)
 * CALLEE: FUN_00631030 @ 0x631030 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00631550(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840501;
  pvStack_c = ExceptionList;
  if (param_1 < 0xdf) {
    if (param_1 == 0xde) {
      ExceptionList = &pvStack_c;
      puVar3 = (undefined4 *)FUN_0061a5a0(0x10);
      uStack_4 = 2;
      if (puVar3 != (undefined4 *)0x0) {
        uVar1 = *(undefined1 *)(in_ECX + 0x10);
        FUN_0061a390();
        *puVar3 = &PTR_FUN_0086df3c;
        *(undefined1 *)(puVar3 + 2) = uVar1;
        *(undefined1 *)((int)puVar3 + 9) = 0;
        puVar3[3] = 0;
        ExceptionList = pvStack_c;
        return puVar3;
      }
      ExceptionList = pvStack_c;
      return (undefined4 *)0x0;
    }
    if (param_1 == 0xdc) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x10);
      uStack_4 = 0;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_00631030(*(undefined1 *)(in_ECX + 0x10));
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
    else if (param_1 == 0xdd) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 1;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)
                 FUN_00631160(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x10));
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

