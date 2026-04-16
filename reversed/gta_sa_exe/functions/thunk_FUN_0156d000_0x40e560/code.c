/*
 * Decompiled function
 * Entry address: 0x40e560
 * Signature: undefined thunk_FUN_0156d000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01565ad0 @ 0x4706a0 | (global)
 * CALLEE: FUN_0040e4e0 @ 0x40e4e0 | (global)
 * CALLEE: FUN_004090a0 @ 0x4090a0 | (global)
 * CALLEE: thunk_FUN_015645f0 @ 0x40cf80 | (global)
 * CALLEE: FUN_00409c90 @ 0x409c90 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156d000(void)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  
  thunk_FUN_01565ad0();
  FUN_0040e4e0();
  FUN_004090a0();
  thunk_FUN_015645f0();
  iVar4 = 0;
  pbVar3 = &DAT_008e4cc6;
  do {
    if ((*pbVar3 & 4) != 0) {
      FUN_00409c90(iVar4);
    }
    pbVar3 = pbVar3 + 0x14;
    iVar4 = iVar4 + 1;
  } while ((int)pbVar3 < 0x9654b6);
  iVar4 = 0;
  do {
    FUN_004089a0(iVar4 + 0x6676);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x52);
  DAT_009654b0 = 0;
  DAT_008e4c20 = 0xffffffff;
  DAT_009654bc = 0;
  DAT_009654be = 0;
  DAT_009654bf = 0;
  _DAT_009654c0 = 0;
  iVar4 = 0x122;
  do {
    FUN_004089a0(iVar4);
    iVar1 = (&DAT_00a9b0c8)[iVar4];
    uVar2 = FUN_0053cf30(&DAT_00858b54);
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar1 + 4) = uVar2;
  } while (iVar4 < 300);
  iVar4 = 0x180;
  do {
    FUN_004089a0(iVar4);
    iVar1 = (&DAT_00a9b0c8)[iVar4];
    uVar2 = FUN_0053cf30(&DAT_00858b54);
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar1 + 4) = uVar2;
  } while (iVar4 < 0x18a);
  iVar4 = 300;
  do {
    FUN_004089a0(iVar4);
    iVar1 = (&DAT_00a9b0c8)[iVar4];
    uVar2 = FUN_0053cf30(&DAT_00858b54);
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar1 + 4) = uVar2;
  } while (iVar4 < 0x140);
  return;
}

