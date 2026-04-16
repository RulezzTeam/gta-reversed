/*
 * Decompiled function
 * Entry address: 0x1135ac0
 * Signature: undefined FUN_01135ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01135a20 @ 0x1135a20 | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int | int
 */

uint FUN_01135ac0(byte *param_1,int param_2,uint param_3)

{
  uint uStack_8;
  
  uStack_8 = param_3;
  if (DAT_0141c440 == '\0') {
    FUN_01135a20();
  }
  while (param_2 != 0) {
    uStack_8 = uStack_8 << 8 ^ *(uint *)(&DAT_0141c040 + (uStack_8 >> 0x18 ^ (uint)*param_1) * 4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  }
  return uStack_8;
}

