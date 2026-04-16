/*
 * Decompiled function
 * Entry address: 0x8026e0
 * Signature: undefined FUN_008026e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 * FUN_008026e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c9a65c + DAT_00c97b24),0x30018)
  ;
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  puVar1[3] = param_3;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *puVar1 = 0;
  FUN_008086e0(&DAT_008e2670,puVar1);
  return puVar1;
}

