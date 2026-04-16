/*
 * Decompiled function
 * Entry address: 0x533670
 * Signature: undefined FUN_00533670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005523c0 @ 0x5523c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_00533670(undefined4 param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)FUN_005523c0(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = param_1;
  }
  puVar1[2] = 0;
  puVar1[1] = *in_ECX;
  if (*in_ECX != 0) {
    *(undefined4 **)(*in_ECX + 8) = puVar1;
  }
  *in_ECX = (int)puVar1;
  return;
}

