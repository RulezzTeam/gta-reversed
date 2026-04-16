/*
 * Decompiled function
 * Entry address: 0x4485c0
 * Signature: undefined thunk_FUN_01561490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00447e40 @ 0x447e40 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: thunk_FUN_00401c57 @ 0x6af420 | (global)
 * CALLEE: FUN_006beeb0 @ 0x6beeb0 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: uint | uint
 */

uint thunk_FUN_01561490(int param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  
  psVar3 = (short *)(param_1 + 0x12);
  iVar4 = 3;
  psVar5 = psVar3;
  do {
    if (*psVar5 != 0) {
      iVar1 = FUN_00447e40();
      if (iVar1 != 0) {
        *(byte *)(iVar1 + 0x42d) = *(byte *)(iVar1 + 0x42d) | 0x20;
        FUN_00563220(iVar1);
        if (*(int *)(iVar1 + 0x594) == 0) {
          thunk_FUN_00401c57();
        }
        else if (*(int *)(iVar1 + 0x594) == 9) {
          FUN_006beeb0();
        }
        *psVar5 = 0;
      }
    }
    psVar5 = psVar5 + 0x20;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar2 = 0;
  do {
    if (*psVar3 != 0) {
      return uVar2 & 0xffffff00;
    }
    uVar2 = uVar2 + 1;
    psVar3 = psVar3 + 0x20;
  } while ((int)uVar2 < 3);
  return CONCAT31((int3)(uVar2 >> 8),1);
}

