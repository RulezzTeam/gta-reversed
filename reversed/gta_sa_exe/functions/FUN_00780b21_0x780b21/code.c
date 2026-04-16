/*
 * Decompiled function
 * Entry address: 0x780b21
 * Signature: undefined FUN_00780b21(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00780b21(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  *in_ECX = &PTR_FUN_0087ad58;
  in_ECX[1] = 1;
  puVar2 = in_ECX + 4;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

