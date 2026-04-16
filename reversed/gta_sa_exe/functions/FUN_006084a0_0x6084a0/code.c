/*
 * Decompiled function
 * Entry address: 0x6084a0
 * Signature: undefined FUN_006084a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_006084a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + 3;
  if (in_ECX[3] != 0) {
    FUN_00571a00(puVar1);
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 3;
  *in_ECX = 0xffffffff;
  *puVar1 = param_1;
  FUN_00571b70(puVar1);
  *in_ECX = param_2;
  in_ECX[1] = 0;
  in_ECX[2] = param_3;
  in_ECX[4] = 4;
  return;
}

