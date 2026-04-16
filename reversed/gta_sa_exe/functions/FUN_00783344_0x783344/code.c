/*
 * Decompiled function
 * Entry address: 0x783344
 * Signature: undefined FUN_00783344(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00783344(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  in_ECX[6] = param_2;
  in_ECX[7] = param_3;
  in_ECX[1] = 0xd;
  *in_ECX = &PTR_FUN_0087af40;
  puVar2 = in_ECX + 8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}

