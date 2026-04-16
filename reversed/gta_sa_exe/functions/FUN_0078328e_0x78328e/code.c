/*
 * Decompiled function
 * Entry address: 0x78328e
 * Signature: undefined FUN_0078328e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 */

void FUN_0078328e(undefined4 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined8 *)(in_ECX + 6) = param_2;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = param_1;
  in_ECX[1] = 0xd;
  *in_ECX = &PTR_FUN_0087af40;
  puVar2 = in_ECX + 8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}

