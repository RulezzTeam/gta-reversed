/*
 * Decompiled function
 * Entry address: 0x5cc0f0
 * Signature: undefined FUN_005cc0f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00402224 @ 0x402224 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005cc0f0(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(*(int *)(param_1 + 0x18) + 4) == 0) &&
     (uVar1 = (**(code **)(*(int *)(param_1 + 0x18) + 0xc))(param_1), (char)uVar1 == '\0')) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_00402224();
  return uVar1;
}

