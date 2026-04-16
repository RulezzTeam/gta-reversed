/*
 * Decompiled function
 * Entry address: 0x4ab340
 * Signature: undefined FUN_004ab340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004ab340(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_0085aab0;
  in_ECX[2] = 0;
  puVar2 = in_ECX + 3;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

