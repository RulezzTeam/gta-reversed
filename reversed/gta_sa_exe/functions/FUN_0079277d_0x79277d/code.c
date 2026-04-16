/*
 * Decompiled function
 * Entry address: 0x79277d
 * Signature: undefined FUN_0079277d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: bool | bool
 * TYPE: int | int
 */

bool FUN_0079277d(int param_1)

{
  bool bVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 8)) {
    bVar1 = false;
  }
  else {
    bVar1 = *(int *)(param_1 + 0x10) == 0;
  }
  return bVar1;
}

