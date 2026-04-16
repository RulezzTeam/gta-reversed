/*
 * Decompiled function
 * Entry address: 0x4a9ca0
 * Signature: undefined FUN_004a9ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_004a9ca0(int param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  
  uVar2 = (uint)in_ECX[2] % param_2;
  if (0 < (int)uVar2) {
    in_ECX[2] = (in_ECX[2] - uVar2) + param_2;
  }
  iVar1 = in_ECX[2];
  in_ECX[2] = iVar1 + param_1;
  return *in_ECX + iVar1;
}

