/*
 * Decompiled function
 * Entry address: 0x5def20
 * Signature: undefined FUN_005def20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_005def20(void)

{
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x46c) & 0x10) != 0) {
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xffffffef | 0x20;
    *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffffb;
    *(undefined4 *)(in_ECX + 0x748) = 0;
  }
  if (*(int *)(in_ECX + 0x480) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x54) = 0;
  }
  return;
}

