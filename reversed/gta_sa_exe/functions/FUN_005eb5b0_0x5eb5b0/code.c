/*
 * Decompiled function
 * Entry address: 0x5eb5b0
 * Signature: undefined FUN_005eb5b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

undefined4 FUN_005eb5b0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x20) != 0) &&
     (*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 2 != 0)) {
    if (*(int *)(in_ECX + 0x20) == 0) {
      return uRamfffffffc;
    }
    return *(undefined4 *)
            (*(int *)(in_ECX + 0x20) + -4 +
            (*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 2) * 4);
  }
  return 0;
}

