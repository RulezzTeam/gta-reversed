/*
 * Decompiled function
 * Entry address: 0x4603ec
 * Signature: undefined FUN_004603ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_0156d320 @ 0x4600f0 | (global)
 * CALLEE: thunk_FUN_0156a8c0 @ 0x45d4b0 | (global)
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_004603ec(void)

{
  int iVar1;
  uint uVar2;
  FILE *unaff_EBP;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = FUN_00538950();
  while (iVar1 != 0) {
    (&DAT_0097fb7c)[iVar3] = 1;
    iVar3 = iVar3 + 1;
    iVar1 = FUN_00538950();
  }
  (&DAT_0097fb7b)[iVar3] = 2;
  if (iVar3 < 8) {
    puVar4 = (undefined4 *)(&DAT_0097fb7c + iVar3);
    for (uVar2 = 8U - iVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = 8U - iVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  _fclose(unaff_EBP);
  FUN_005387d0(&DAT_00858b54);
  thunk_FUN_0156d320(0,0,0,0,0);
  DAT_0097fae1 = 1;
  DAT_0097fae0 = 1;
  thunk_FUN_0156a8c0();
  FUN_005387d0(&DAT_00858b54);
  return;
}

