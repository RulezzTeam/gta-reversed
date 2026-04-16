/*
 * Decompiled function
 * Entry address: 0x4cecf0
 * Signature: undefined FUN_004cecf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f4f0 @ 0x72f4f0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004cecf0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_0085c6d0;
  if (in_ECX[4] != 0) {
    FUN_0072f4f0(in_ECX[4]);
  }
  if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
    *(undefined4 *)in_ECX[2] = in_ECX[1];
  }
  if (in_ECX[1] != 0) {
    *(undefined4 *)(in_ECX[1] + 4) = in_ECX[2];
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if ((*(ushort *)((int)in_ECX + 0x2e) & 0x4000) != 0) {
    FUN_004d3fd0(*(undefined4 *)(in_ECX[5] + 0xc));
  }
  return;
}

