/*
 * Decompiled function
 * Entry address: 0x4d5c10
 * Signature: undefined FUN_004d5c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015638d0 @ 0x40d3d0 | (global)
 * CALLEE: thunk_FUN_01566460 @ 0x40a120 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_004d5c10(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_00b5f85c = 0;
  thunk_FUN_015638d0();
  thunk_FUN_01566460();
  FUN_0056e210(0xffffffff);
  iVar4 = 0;
  if (DAT_00b5eb58 < 1) {
    DAT_00b5eb58 = 0;
    return;
  }
  do {
    iVar2 = FUN_00743c60((&DAT_00b5eb90)[iVar4],1);
    iVar2 = *(int *)(iVar2 + 0xc);
    bVar1 = (&DAT_008e4cc6)[iVar2 * 0x14];
    FUN_004087e0(iVar2,2);
    thunk_FUN_0040ea15(0);
    iVar3 = FUN_00743c60((&DAT_00b5eb90)[iVar4],1);
    if (*(int *)(iVar3 + 0x10) != -1) {
      iVar3 = FUN_00743c60((&DAT_00b5eb90)[iVar4],1);
      FUN_004087e0(*(undefined4 *)(iVar3 + 0x10),0);
      thunk_FUN_0040ea15(0);
    }
    if ((bVar1 & 2) == 0) {
      FUN_00409c10(iVar2);
    }
    FUN_005e6080((&DAT_00b5eb90)[iVar4],(&DAT_00b5eb5c)[iVar4],1);
    iVar4 = iVar4 + 1;
  } while (iVar4 < DAT_00b5eb58);
  DAT_00b5eb58 = 0;
  return;
}

