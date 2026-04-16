/*
 * Decompiled function
 * Entry address: 0x4f29a0
 * Signature: undefined FUN_004f29a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004f29a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa0) != 0) {
    FUN_004ef880(param_1,param_2,param_3);
    if (*(char *)(in_ECX + 0x98) != '\0') {
      *(undefined4 *)(*(int *)(in_ECX + 0xa0) + 0x14) = param_4;
    }
    *(undefined4 *)(*(int *)(in_ECX + 0xa0) + 0x1c) = param_5;
  }
  if (*(int *)(in_ECX + 0xa4) != 0) {
    FUN_004ef880(param_1,param_2,param_3);
    if (*(char *)(in_ECX + 0x98) == '\0') {
      *(undefined4 *)(*(int *)(in_ECX + 0xa4) + 0x14) = param_4;
    }
    *(undefined4 *)(*(int *)(in_ECX + 0xa4) + 0x1c) = param_5;
  }
  return;
}

