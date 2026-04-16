/*
 * Decompiled function
 * Entry address: 0x4d8920
 * Signature: undefined FUN_004d8920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d7950 @ 0x4d7950 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

void FUN_004d8920(short param_1,ushort param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (-1 < param_1) {
    if ((param_2 < *(ushort *)(in_ECX + 0x90 + param_1 * 2)) &&
       (*(int *)(in_ECX + 0xe64 + ((uint)param_2 + (int)param_1) * 4) != 0)) {
      FUN_004d7950(param_3);
    }
  }
  return;
}

