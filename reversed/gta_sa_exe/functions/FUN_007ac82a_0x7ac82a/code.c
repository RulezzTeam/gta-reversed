/*
 * Decompiled function
 * Entry address: 0x7ac82a
 * Signature: undefined FUN_007ac82a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ac746 @ 0x7ac746 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void FUN_007ac82a(undefined4 *param_1)

{
  byte bVar1;
  byte extraout_AH;
  
  bVar1 = FUN_007ac746();
  if (((bVar1 & 0x20) != 0) && ((char)bVar1 < '\0')) {
    *param_1 = FUN_007c203b;
    param_1[1] = FUN_007c0e87;
    param_1[2] = &LAB_007c22fc;
    param_1[3] = &LAB_007bccf9;
    param_1[5] = FUN_007c2090;
    param_1[6] = FUN_007c0ef8;
    param_1[7] = FUN_007c0f5f;
    param_1[8] = &LAB_007c237e;
    param_1[9] = FUN_007c20c9;
    param_1[10] = thunk_FUN_007c15ea;
    param_1[0xb] = &LAB_007bcf2b;
    param_1[0xc] = &LAB_007c2726;
    param_1[0xd] = &LAB_007c2769;
    param_1[0xe] = FUN_007c1841;
    param_1[0xf] = FUN_007c19c9;
    param_1[0x10] = &LAB_007c23dd;
    param_1[0x11] = &LAB_007c212d;
    param_1[0x12] = &LAB_007c0e6b;
    param_1[0x13] = &LAB_007bb77c;
    param_1[0x14] = &LAB_007bb815;
    param_1[0x15] = FUN_007c290b;
    param_1[0x16] = &LAB_007c284d;
    param_1[0x17] = FUN_007bb872;
    param_1[0x18] = &LAB_007bb8b6;
    param_1[0x19] = &LAB_007bbce7;
    param_1[0x1a] = &LAB_007bcffa;
    param_1[0x1b] = &LAB_007bd04a;
    param_1[0x1c] = &LAB_007bd135;
    param_1[0x1d] = FUN_007bbdac;
    param_1[0x1e] = &LAB_007bd211;
    param_1[0x1f] = &LAB_007bd274;
    param_1[0x20] = &LAB_007bd2d2;
    param_1[0x21] = &LAB_007bd32b;
    param_1[0x22] = &LAB_007c296f;
    param_1[0x23] = FUN_007bbe18;
    param_1[0x24] = FUN_007bbf4f;
    param_1[0x25] = &LAB_007bd372;
    param_1[0x26] = &LAB_007bd41a;
    param_1[0x27] = FUN_007bd5a1;
    param_1[0x28] = FUN_007be739;
    param_1[0x29] = &LAB_007be8de;
    param_1[0x2a] = FUN_007bee12;
    param_1[0x2b] = FUN_007bbfdc;
    param_1[0x2c] = &LAB_007bc06e;
    param_1[0x36] = &LAB_007c250f;
    param_1[0x33] = &LAB_007c0fbe;
    param_1[0x30] = &LAB_007c21c5;
    param_1[0x2e] = &LAB_007c220e;
    param_1[0x34] = &LAB_007c2580;
    param_1[0x31] = &LAB_007c102f;
    param_1[0x37] = FUN_007bc0d2;
    param_1[0x38] = &LAB_007bc179;
    param_1[0x35] = &LAB_007c2648;
    param_1[0x2f] = &LAB_007c2251;
    param_1[0x32] = &LAB_007c1103;
    param_1[4] = &LAB_007c073f;
    param_1[0x2d] = FUN_007bc2c0;
    param_1[0x3a] = FUN_007c1d80;
    param_1[0x39] = &LAB_007c1ec0;
    if (((extraout_AH & 1) != 0) && ((extraout_AH & 2) != 0)) {
      param_1[0xf] = FUN_007c1bef;
      param_1[0x12] = FUN_007c045d;
      param_1[0x26] = &LAB_007bd4ec;
      param_1[0x27] = FUN_007bf309;
      param_1[0x18] = &LAB_007bbad2;
    }
  }
  if ((bVar1 & 0x40) != 0) {
    param_1[0x3e] = FUN_007bb140;
    param_1[0x3f] = &LAB_007bb1e0;
    param_1[0x40] = &LAB_007bb500;
    param_1[0x3b] = &LAB_007baac0;
    param_1[0x3c] = &LAB_007bad20;
    param_1[0x3d] = &LAB_007baf80;
    param_1[0x41] = FUN_007baa00;
    param_1[0x44] = FUN_007ba940;
  }
  return;
}

