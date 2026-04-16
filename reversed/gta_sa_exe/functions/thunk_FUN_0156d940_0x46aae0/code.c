/*
 * Decompiled function
 * Entry address: 0x46aae0
 * Signature: undefined thunk_FUN_0156d940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01569100 @ 0x46aa30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void thunk_FUN_0156d940(undefined4 param_1)

{
  short sVar1;
  int in_ECX;
  int iVar2;
  
  sVar1 = thunk_FUN_01569100(param_1,5);
  if (-1 < sVar1) {
    iVar2 = *(short *)(in_ECX + sVar1 * 0x14) * 0x20;
    if ((&DAT_00a47b64)[iVar2] != '\0') {
      (&DAT_00a47b64)[iVar2] = (&DAT_00a47b64)[iVar2] + -1;
    }
  }
  return;
}

