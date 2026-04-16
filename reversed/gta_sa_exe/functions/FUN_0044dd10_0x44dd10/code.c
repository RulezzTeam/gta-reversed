/*
 * Decompiled function
 * Entry address: 0x44dd10
 * Signature: undefined FUN_0044dd10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_0044dd10(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  
  uVar1 = FUN_00821b40();
  uVar1 = ((int)uVar1 < 1) - 1 & uVar1;
  if (6 < (int)uVar1) {
    uVar1 = 7;
  }
  uVar2 = FUN_00821b40();
  uVar2 = ((int)uVar2 < 1) - 1 & uVar2;
  if (6 < (int)uVar2) {
    uVar2 = 7;
  }
  uVar3 = FUN_00821b40();
  uVar3 = ((int)uVar3 < 1) - 1 & uVar3;
  if (6 < (int)uVar3) {
    uVar3 = 7;
  }
  uVar4 = FUN_00821b40();
  uVar4 = ((int)uVar4 < 1) - 1 & uVar4;
  if (6 < (int)uVar4) {
    uVar4 = 7;
  }
  do {
    if ((int)uVar3 < (int)uVar1) {
      return 1;
    }
    if ((int)uVar2 <= (int)uVar4) {
      piVar5 = (int *)(in_ECX + 0x804 + (uVar1 + uVar2 * 8) * 4);
      uVar6 = uVar2;
      do {
        if (*piVar5 == 0) {
          return 0;
        }
        uVar6 = uVar6 + 1;
        piVar5 = piVar5 + 8;
      } while ((int)uVar6 <= (int)uVar4);
    }
    uVar1 = uVar1 + 1;
  } while( true );
}

