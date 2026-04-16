/*
 * Decompiled function
 * Entry address: 0x731f20
 * Signature: undefined FUN_00731f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00731ad0 @ 0x731ad0 | (global)
 * CALLEE: FUN_00731b80 @ 0x731b80 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_007f34d0 @ 0x7f34d0 | (global)
 * CALLEE: FUN_007f3500 @ 0x7f3500 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: short * | short
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_00731f20(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848d9b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_00c8800c == (int *)0x0) {
    ExceptionList = &pvStack_c;
    pvVar1 = operator_new(0x14);
    uStack_4 = 0;
    if (pvVar1 == (void *)0x0) {
      DAT_00c8800c = (int *)0x0;
    }
    else {
      DAT_00c8800c = (int *)FUN_00731ad0(5000,"TexDictionary");
    }
  }
  uStack_4 = 0xffffffff;
  psVar5 = &DAT_00c88004;
  do {
    puVar2 = (undefined4 *)FUN_00731b80();
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(undefined2 *)((int)puVar2 + 6) = 0xffff;
    uVar3 = FUN_0053cf30(&DAT_00872aec);
    puVar2[2] = uVar3;
    iVar4 = (int)puVar2 - *DAT_00c8800c;
    *psVar5 = ((short)(iVar4 / 0xc) + (short)(iVar4 >> 0x1f)) -
              (short)((longlong)iVar4 * 0x2aaaaaab >> 0x3f);
    psVar5 = psVar5 + 1;
  } while ((int)psVar5 < 0xc8800c);
  FUN_007f34d0(&LAB_00731720);
  FUN_007f3500(&LAB_00731710);
  ExceptionList = pvStack_c;
  return;
}

