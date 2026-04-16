/*
 * Decompiled function
 * Entry address: 0x6390c0
 * Signature: undefined FUN_006390c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_006390c0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined *puVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084128b;
  pvStack_c = ExceptionList;
  iVar3 = 0;
  puVar2 = &DAT_00c3ab00;
  do {
    if (puVar2 == *(undefined **)(*(int *)(in_ECX + 0xc) + 4)) {
      iVar3 = (&DAT_00c3a020)[iVar3];
      ExceptionList = &pvStack_c;
      puVar1 = (undefined4 *)FUN_0061a5a0(0x1c);
      uStack_4 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0061a3b0();
        puVar1[3] = iVar3;
        *puVar1 = &PTR_FUN_0086e518;
        puVar1[4] = 0;
        puVar1[5] = 0xffffffff;
        puVar1[6] = 0;
        *(int *)(&DAT_00c1792c + iVar3 * 0x40) = *(int *)(&DAT_00c1792c + iVar3 * 0x40) + 1;
        ExceptionList = pvStack_c;
        return puVar1;
      }
      ExceptionList = pvStack_c;
      return (undefined4 *)0x0;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 0x40;
  } while (iVar3 < 0x40);
  return (undefined4 *)0x0;
}

