/*
 * Decompiled function
 * Entry address: 0x783021
 * Signature: undefined FUN_00783021(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00783021(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = param_2;
  in_ECX[8] = param_3;
  in_ECX[9] = param_4;
  in_ECX[10] = param_5;
  in_ECX[1] = 0xc;
  *in_ECX = &PTR_FUN_0087af30;
  in_ECX[4] = param_1;
  puVar2 = in_ECX + 0xc;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_6;
    param_6 = param_6 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}

