/*
 * Decompiled function
 * Entry address: 0x638f20
 * Signature: undefined FUN_00638f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_00638f20(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084124b;
  pvStack_c = ExceptionList;
  if (*(char *)(in_ECX + 0xc) == '\0') {
    iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + 0x14);
  }
  else {
    iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + 4);
  }
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)FUN_0061a5a0(0x1c);
  uStack_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0061a3b0();
    puVar1[3] = iVar2;
    *puVar1 = &PTR_FUN_0086e518;
    puVar1[4] = 0;
    puVar1[5] = 0xffffffff;
    puVar1[6] = 0;
    *(int *)(&DAT_00c1792c + iVar2 * 0x40) = *(int *)(&DAT_00c1792c + iVar2 * 0x40) + 1;
    ExceptionList = pvStack_c;
    return puVar1;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

