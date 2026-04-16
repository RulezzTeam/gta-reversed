/*
 * Decompiled function
 * Entry address: 0x69f7e0
 * Signature: undefined FUN_0069f7e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004012bb @ 0x4012bb | (global)
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 * TYPE: int | int
 */

undefined * FUN_0069f7e0(int param_1,byte param_2)

{
  undefined *puVar1;
  
  if (param_2 != 0) {
    param_1 = (uint)param_2 + param_1;
  }
  if (param_1 != 0) {
    puVar1 = (undefined *)FUN_004012bb();
    return puVar1;
  }
  DAT_00c1bdd0 = 0;
  return &DAT_00c1bdd0;
}

