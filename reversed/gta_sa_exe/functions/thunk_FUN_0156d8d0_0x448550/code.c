/*
 * Decompiled function
 * Entry address: 0x448550
 * Signature: undefined thunk_FUN_0156d8d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00447e40 @ 0x447e40 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: short * | short
 */

uint thunk_FUN_0156d8d0(int param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  
  psVar3 = (short *)(param_1 + 0x12);
  iVar5 = 4;
  psVar4 = psVar3;
  do {
    if (*psVar4 != 0) {
      iVar1 = FUN_00447e40();
      if (iVar1 != 0) {
        *(byte *)(iVar1 + 0x42d) = *(byte *)(iVar1 + 0x42d) & 0xdf;
        FUN_00563220(iVar1);
        *psVar4 = 0;
      }
    }
    psVar4 = psVar4 + 0x20;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar2 = 0;
  do {
    if (*psVar3 != 0) {
      return uVar2 & 0xffffff00;
    }
    uVar2 = uVar2 + 1;
    psVar3 = psVar3 + 0x20;
  } while ((int)uVar2 < 4);
  return CONCAT31((int3)(uVar2 >> 8),1);
}

