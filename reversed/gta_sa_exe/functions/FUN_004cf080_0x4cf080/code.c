/*
 * Decompiled function
 * Entry address: 0x4cf080
 * Signature: undefined FUN_004cf080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ceec0 @ 0x4ceec0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_004cf080(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  in_ECX[6] = 0x3f800000;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  *in_ECX = &PTR_FUN_0085c6d0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  FUN_004ceec0(param_1);
  if ((*(ushort *)((int)in_ECX + 0x2e) & 0x4000) == 0) {
    FUN_004d3fb0(*(undefined4 *)(in_ECX[5] + 0xc));
    *(byte *)((int)in_ECX + 0x2f) = *(byte *)((int)in_ECX + 0x2f) | 0x40;
  }
  return;
}

