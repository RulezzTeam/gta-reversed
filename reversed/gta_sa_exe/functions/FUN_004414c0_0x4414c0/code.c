/*
 * Decompiled function
 * Entry address: 0x4414c0
 * Signature: undefined FUN_004414c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0052d150 @ 0x52d150 | (global)
 * CALLEE: FUN_00455200 @ 0x455200 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_004414c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)DAT_00b70153;
  uVar3 = (uint)DAT_00b70152 + param_1;
  uVar4 = (uint)DAT_00b7014e;
  if (0x3b < (int)uVar3) {
    uVar1 = uVar3 / 0x3c;
    uVar3 = uVar3 % 0x3c;
    uVar2 = uVar2 + uVar1;
  }
  if (0x17 < uVar2) {
    uVar1 = uVar2 / 0x18;
    uVar2 = uVar2 % 0x18;
    do {
      uVar4 = uVar4 + 1;
      if (7 < (int)uVar4) {
        uVar4 = 1;
      }
      FUN_0055c180(0x86,0x3f800000);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  FUN_0052d150(uVar2,uVar3,uVar4);
  FUN_00455200();
  return;
}

