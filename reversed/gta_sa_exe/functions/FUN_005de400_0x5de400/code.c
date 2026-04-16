/*
 * Decompiled function
 * Entry address: 0x5de400
 * Signature: undefined FUN_005de400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e8cd0 @ 0x5e8cd0 | (global)
 * CALLEE: FUN_0073db40 @ 0x73db40 | (global)
 * CALLEE: thunk_FUN_004012d0 @ 0x5e3960 | (global)
 * TYPE: int | int
 */

void FUN_005de400(void)

{
  int in_ECX;
  
  FUN_005e8cd0();
  if (((*(uint *)(in_ECX + 0x1c) >> 6 & 1) == 0) && (*(int *)(in_ECX + 0x530) != 0x37)) {
    FUN_0073db40(0);
    if (*(int *)(in_ECX + 0x530) != 0x36) {
      FUN_0073db40(0);
      if ((*(int *)(in_ECX + 0x598) != 0x12) && (*(int *)(in_ECX + 0x598) == 0x13)) {
        thunk_FUN_004012d0();
        return;
      }
    }
  }
  return;
}

