/*
 * Decompiled function
 * Entry address: 0x637100
 * Signature: undefined FUN_00637100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00637100(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00840ffb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_0061a5a0(0x1c);
  uStack_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0xc);
    FUN_0061a3b0();
    puVar2[3] = iVar1;
    *puVar2 = &PTR_FUN_0086e518;
    puVar2[4] = 0;
    puVar2[5] = 0xffffffff;
    puVar2[6] = 0;
    *(int *)(&DAT_00c1792c + iVar1 * 0x40) = *(int *)(&DAT_00c1792c + iVar1 * 0x40) + 1;
  }
  puVar2[4] = *(undefined4 *)(in_ECX + 0x10);
  puVar2[5] = *(undefined4 *)(in_ECX + 0x14);
  ExceptionList = pvStack_c;
  return;
}

