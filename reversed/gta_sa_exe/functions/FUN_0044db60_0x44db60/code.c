/*
 * Decompiled function
 * Entry address: 0x44db60
 * Signature: undefined FUN_0044db60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0044db60(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iStack00000010;
  
  uVar1 = FUN_00821b40();
  uVar2 = ((int)uVar1 < 1) - 1 & uVar1;
  if (((int)uVar2 < 7) && ((int)uVar2 < 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 & ((int)uVar1 < 1) - 1;
    if (6 < (int)uVar1) {
      uVar1 = 7;
    }
  }
  uVar2 = FUN_00821b40();
  uVar3 = ((int)uVar2 < 1) - 1 & uVar2;
  if (((int)uVar3 < 7) && (7 < (int)uVar3)) {
    uVar2 = 7;
  }
  else {
    uVar2 = uVar2 & ((int)uVar2 < 1) - 1;
    if (6 < (int)uVar2) {
      uVar2 = 7;
    }
  }
  uVar3 = FUN_00821b40();
  uVar4 = ((int)uVar3 < 1) - 1 & uVar3;
  if (((int)uVar4 < 7) && ((int)uVar4 < 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar3 & ((int)uVar3 < 1) - 1;
    if (6 < (int)uVar3) {
      uVar3 = 7;
    }
  }
  uVar4 = FUN_00821b40();
  uVar5 = ((int)uVar4 < 1) - 1 & uVar4;
  if (((int)uVar5 < 7) && (7 < (int)uVar5)) {
    uVar4 = 7;
  }
  else {
    uVar4 = uVar4 & ((int)uVar4 < 1) - 1;
    if (6 < (int)uVar4) {
      uVar4 = 7;
    }
  }
  if ((int)uVar1 <= (int)uVar2) {
    iStack00000010 = (uVar2 - uVar1) + 1;
    puVar6 = (undefined4 *)(uVar3 + 0x96efd0 + uVar1 * 8);
    do {
      if ((int)uVar3 <= (int)uVar4) {
        uVar2 = (uVar4 - uVar3) + 1;
        puVar7 = puVar6;
        for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar7 = &DAT_01010101;
          puVar7 = puVar7 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar7 = 1;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
      }
      puVar6 = puVar6 + 2;
      iStack00000010 = iStack00000010 + -1;
    } while (iStack00000010 != 0);
  }
  return;
}

