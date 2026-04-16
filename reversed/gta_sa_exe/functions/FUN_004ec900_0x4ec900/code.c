/*
 * Decompiled function
 * Entry address: 0x4ec900
 * Signature: undefined FUN_004ec900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004ec550 @ 0x4ec550 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 */

void FUN_004ec900(void)

{
  short sVar1;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0xc47a0000;
  uStack_8 = 0xc47a0000;
  uStack_4 = 0xc47a0000;
  if (*(int *)(in_ECX + 0x110) != 0) {
    sVar1 = FUN_004ef570(0x3fb,in_ECX);
    if (sVar1 == 0) {
      FUN_004ec550(0x28,0x2c,0,0x3fb,&uStack_c,*(undefined4 *)(in_ECX + 0x110),0,0x3f800000,0,
                   0x40200000);
    }
  }
  return;
}

