/*
 * Decompiled function
 * Entry address: 0x781efd
 * Signature: undefined FUN_00781efd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: bool | bool
 */

bool FUN_00781efd(int param_1)

{
  int in_ECX;
  bool bVar1;
  
  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 4) == *(int *)(in_ECX + 4);
  }
  return bVar1;
}

