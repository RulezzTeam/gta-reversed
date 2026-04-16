/*
 * Decompiled function
 * Entry address: 0x587fb0
 * Signature: undefined FUN_00587fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00587fb0(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_10 [16];
  
  DAT_00ba8304 = 0;
  DAT_00ba8300 = 0;
  puVar1 = &DAT_00ba870c;
  do {
    if ((0xba870b < (int)puVar1) && ((int)puVar1 < 0xbaa264)) {
      *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xc0;
      *(undefined4 *)(puVar1 + -2) = 0x3f800000;
      *puVar1 = 1;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined1 *)(puVar1 + 4) = 0;
      *(undefined1 *)((int)puVar1 + 9) = 1;
    }
    puVar1[-4] = 1;
    puVar1 = puVar1 + 0x14;
  } while ((int)puVar1 < 0xbaa264);
  _DAT_00ba8314 = 0x43af0000;
  iVar3 = 0;
  do {
    FUN_00821bb5(auStack_10,"radar%02d",iVar3);
    uVar2 = FUN_00731850(auStack_10);
    (&DAT_00ba8478)[iVar3] = uVar2;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x90);
  return;
}

