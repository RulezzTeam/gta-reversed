/*
 * Decompiled function
 * Entry address: 0x4b2580
 * Signature: undefined FUN_004b2580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004b2580(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_005e0170();
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_005df8f0();
    if ((char)uVar1 == '\0') {
      if ((*(int *)(param_1 + 0x584) != 0) &&
         ((uVar1 = (uint)*(short *)(*(int *)(param_1 + 0x584) + 0x22), uVar1 == DAT_008cd674 ||
          (uVar1 == DAT_008cd678)))) {
        return 1;
      }
      return 0;
    }
  }
  return uVar1 & 0xffffff00;
}

