/*
 * Decompiled function
 * Entry address: 0x4a8df0
 * Signature: undefined FUN_004a8df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 */

void FUN_004a8df0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  *in_ECX = param_1;
  *param_1 = 0;
  param_1[1] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    in_ECX[2] = in_ECX[2] + 1;
    return;
  }
  in_ECX[1] = param_1;
  in_ECX[2] = in_ECX[2] + 1;
  return;
}

