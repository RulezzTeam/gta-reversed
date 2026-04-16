/*
 * Decompiled function
 * Entry address: 0x73a280
 * Signature: undefined FUN_0073a280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004039e1 @ 0x4039e1 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_0073a280(char param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 != '\0') {
    uVar1 = FUN_004039e1();
    return uVar1;
  }
  return CONCAT22(*(short *)(in_ECX + 0x6c) >> 0xf,(&DAT_00c8a8b8)[*(short *)(in_ECX + 0x6c) * 0xc])
  ;
}

