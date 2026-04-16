/*
 * Decompiled function
 * Entry address: 0x55d090
 * Signature: undefined FUN_0055d090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00559fa0 @ 0x559fa0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0055d090(undefined4 param_1,float param_2)

{
  if (0.0 <= param_2) {
    FUN_0055c180();
    return;
  }
  FUN_00559fa0(param_1,-param_2);
  return;
}

