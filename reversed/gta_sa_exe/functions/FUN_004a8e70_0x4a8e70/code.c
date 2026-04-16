/*
 * Decompiled function
 * Entry address: 0x4a8e70
 * Signature: undefined FUN_004a8e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_004a8e70(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == in_ECX[1]) {
    in_ECX[1] = 0;
    *in_ECX = 0;
    in_ECX[2] = in_ECX[2] + -1;
    return iVar1;
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *in_ECX = (int)puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
  }
  in_ECX[2] = in_ECX[2] + -1;
  return iVar1;
}

