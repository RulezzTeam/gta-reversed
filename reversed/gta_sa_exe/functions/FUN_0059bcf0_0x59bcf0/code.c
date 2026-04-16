/*
 * Decompiled function
 * Entry address: 0x59bcf0
 * Signature: undefined FUN_0059bcf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0059bcf0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
    in_ECX = in_ECX + 1;
  }
  return;
}

