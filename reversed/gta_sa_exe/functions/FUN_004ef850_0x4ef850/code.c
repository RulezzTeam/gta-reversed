/*
 * Decompiled function
 * Entry address: 0x4ef850
 * Signature: undefined FUN_004ef850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 */

void FUN_004ef850(void)

{
  int *piVar1;
  int in_ECX;
  
  *(byte *)(in_ECX + 0x56) = *(byte *)(in_ECX + 0x56) & 0xfb;
  piVar1 = (int *)(in_ECX + 8);
  *(undefined2 *)(in_ECX + 0x68) = 1;
  *(undefined4 *)(in_ECX + 4) = 0;
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
    *piVar1 = 0;
  }
  return;
}

