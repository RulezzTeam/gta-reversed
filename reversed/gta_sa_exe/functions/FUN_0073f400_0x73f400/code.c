/*
 * Decompiled function
 * Entry address: 0x73f400
 * Signature: undefined FUN_0073f400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0053ff90 @ 0x53ff90 | (global)
 * CALLEE: FUN_0073df00 @ 0x73df00 | (global)
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_0073f400(void)

{
  short sVar1;
  int in_ECX;
  
  if (*(int *)(&DAT_00b6f1c4 + (uint)DAT_00b6f081 * 0x238) == 3) {
    FUN_0053fb70(0);
    if ((*(int *)(in_ECX + 0x460) != 0) && (*(int *)(*(int *)(in_ECX + 0x460) + 0x598) == 1)) {
      FUN_0053fb70(1);
    }
    sVar1 = FUN_0053ff90();
    if ((sVar1 != 0) && (-1 < *(char *)(in_ECX + 0x42a))) {
      FUN_0073df00();
      return;
    }
    if (*(int *)(in_ECX + 0x4d4) + 0x578U < DAT_00b7cb84) {
      *(undefined1 *)(in_ECX + 0x4ab) = 0x14;
    }
  }
  return;
}

