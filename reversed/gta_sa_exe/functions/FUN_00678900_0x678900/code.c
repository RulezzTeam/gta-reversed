/*
 * Decompiled function
 * Entry address: 0x678900
 * Signature: undefined FUN_00678900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006782c0 @ 0x6782c0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00678900(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845f96;
  pvStack_c = ExceptionList;
  if (param_1 == 0xcd) {
    ExceptionList = &pvStack_c;
    puVar2 = (undefined4 *)FUN_0061a5a0(0x10);
    uStack_4 = 1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0061a390();
      *(undefined1 *)(puVar2 + 2) = 0;
      *(undefined1 *)((int)puVar2 + 9) = 0;
      puVar2[3] = 0;
      *puVar2 = &PTR_FUN_008703e0;
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  else if (param_1 == 0xcf) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)
               FUN_006782c0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                            *(undefined4 *)(in_ECX + 0x14));
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

