/*
 * Decompiled function
 * Entry address: 0x61bac0
 * Signature: undefined FUN_0061bac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_0061a950 @ 0x61a950 | (global)
 * TYPE: int | int
 */

byte FUN_0061bac0(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0xc) & 1) == 0) {
    if ((*(int *)(in_ECX + 8) == 0) &&
       (iVar1 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(in_ECX + 0x14)),
       iVar1 == 0)) {
      FUN_0061a950(param_1);
    }
    return *(byte *)(in_ECX + 0xc) & 1;
  }
  return 1;
}

