/*
 * Decompiled function
 * Entry address: 0x69d0c0
 * Signature: undefined FUN_0069d0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069c3f0 @ 0x69c3f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0069d0c0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    if (*(char *)(in_ECX + 0x18) == '\0') {
      return;
    }
    if (*(char *)(in_ECX + 0x19) != '\0') {
      *(uint *)(in_ECX + 0x10) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x19) = 0;
    }
    if (DAT_00b7cb84 < (uint)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x10))) {
      return;
    }
  }
  FUN_0069c3f0(param_1);
  return;
}

