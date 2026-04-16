/*
 * Decompiled function
 * Entry address: 0x50b5e1
 * Signature: undefined FUN_0050b5e1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_0050b5e1(void)

{
  short in_AX;
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (in_AX == 1) {
    if (*(float *)(in_ECX + 0xc04) == 0.0) {
      *(undefined4 *)(in_ECX + 0xbfc) = 0;
    }
    else {
      *(float *)(in_ECX + 0xbfc) =
           *(float *)(in_ECX + 0xbfc) - ((DAT_00b7cb5c * 0.02) / *(float *)(in_ECX + 0xc04)) * 255.0
      ;
    }
    if (*(float *)(in_ECX + 0xbfc) < 0.0 == (*(float *)(in_ECX + 0xbfc) == 0.0)) goto LAB_0050b6b8;
    *(undefined1 *)(in_ECX + 0x51) = 0;
  }
  else {
    if (in_AX != 0) goto LAB_0050b6b8;
    if (255.0 <= *(float *)(in_ECX + 0xbfc)) {
      *(undefined1 *)(in_ECX + 0x51) = 0;
    }
    uVar1 = 0x437f0000;
    if (*(float *)(in_ECX + 0xc04) == 0.0) {
      *(undefined4 *)(in_ECX + 0xbfc) = 0x437f0000;
    }
    else {
      *(float *)(in_ECX + 0xbfc) =
           ((DAT_00b7cb5c * 0.02) / *(float *)(in_ECX + 0xc04)) * 255.0 + *(float *)(in_ECX + 0xbfc)
      ;
    }
    if (*(float *)(in_ECX + 0xbfc) < 255.0) goto LAB_0050b6b8;
  }
  *(undefined4 *)(in_ECX + 0xbfc) = uVar1;
LAB_0050b6b8:
  DAT_00c3efab = FUN_00821b40();
  return;
}

