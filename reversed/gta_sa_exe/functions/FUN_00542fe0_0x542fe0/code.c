/*
 * Decompiled function
 * Entry address: 0x542fe0
 * Signature: undefined FUN_00542fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542b50 @ 0x542b50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 */

void FUN_00542fe0(void)

{
  uint uVar1;
  float fVar2;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = *(uint *)(in_ECX + 0x40);
  if (((uVar1 & 2) != 0) && ((uVar1 & 0x20) == 0)) {
    if ((uVar1 & 0x40) != 0) {
      fVar2 = DAT_00b7cb5c * *(float *)(in_ECX + 0x8c);
      FUN_0059c790(&uStack_c,*(undefined4 *)(in_ECX + 0x14),in_ECX + 0xa4);
      FUN_00542b50(0,0,fVar2 * -0.008,uStack_c,uStack_8,uStack_4,1);
      return;
    }
    if ((*(byte *)(in_ECX + 0x1c) & 1) != 0) {
      *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) - DAT_00b7cb5c * 0.008;
    }
  }
  return;
}

