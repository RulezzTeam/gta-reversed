/*
 * Decompiled function
 * Entry address: 0x4dd3c0
 * Signature: undefined FUN_004dd3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dd0d0 @ 0x4dd0d0 | (global)
 * CALLEE: FUN_004dd270 @ 0x4dd270 | (global)
 * TYPE: int | int
 */

void FUN_004dd3c0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0x89) {
    if (((*(int *)(in_ECX + 0x84) != 0) && (*(int *)(in_ECX + 0x7c) == 0)) &&
       (*(int *)(in_ECX + 0x80) == 0)) {
      FUN_004dd270();
      return;
    }
  }
  else if (((param_1 < 0x8a) || (0x8c < param_1)) &&
          ((*(int *)(in_ECX + 0x84) != 0 && (*(int *)(in_ECX + 0x7c) == 0)))) {
    FUN_004dd0d0();
    return;
  }
  return;
}

