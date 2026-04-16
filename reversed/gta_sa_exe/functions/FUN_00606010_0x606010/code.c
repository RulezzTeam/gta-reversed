/*
 * Decompiled function
 * Entry address: 0x606010
 * Signature: undefined FUN_00606010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00606010(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  puVar2 = in_ECX + 3;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x13] = 0;
  in_ECX[2] = 0x10;
  *in_ECX = &PTR_FUN_0086cd8c;
  return;
}

