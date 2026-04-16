/*
 * Decompiled function
 * Entry address: 0x5335e0
 * Signature: undefined FUN_005335e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552380 @ 0x552380 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005335e0(undefined4 param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)FUN_00552380(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = *in_ECX;
    *in_ECX = (int)puVar1;
    return;
  }
  _DAT_00000004 = *in_ECX;
  *in_ECX = 0;
  return;
}

