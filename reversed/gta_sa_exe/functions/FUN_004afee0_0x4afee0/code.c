/*
 * Decompiled function
 * Entry address: 0x4afee0
 * Signature: undefined FUN_004afee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_004afee0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = FUN_005e0170();
  if ((((((char)uVar1 == '\0') ||
        ((uVar1 = *(uint *)(in_ECX + 0x38), uVar1 != 0 && ((*(byte *)(uVar1 + 0x36) & 0xf8) == 0x60)
         ))) || (((*(uint *)(param_1 + 0x474) & 0x18000000) == 0x8000000 &&
                 ((*(byte *)(in_ECX + 0x35) & 2) == 0)))) || (uVar1 == 0)) ||
     ((((*(int *)(uVar1 + 0x460) != param_1 && (*(int *)(uVar1 + 0x464) != param_1)) &&
       (*(int *)(uVar1 + 0x468) != param_1)) && (*(int *)(uVar1 + 0x46c) != param_1)))) {
    uVar2 = uVar1 & 0xffffff00;
  }
  else {
    uVar2 = CONCAT31((int3)(uVar1 >> 8),1);
    if (*(int *)(uVar1 + 0x460) == param_1) {
      *(byte *)(in_ECX + 0x35) = *(byte *)(in_ECX + 0x35) | 1;
      return uVar2;
    }
  }
  return uVar2;
}

