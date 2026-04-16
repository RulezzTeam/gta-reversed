/*
 * Decompiled function
 * Entry address: 0x7f72e0
 * Signature: undefined FUN_007f72e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined *[55] | undefined *[55
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_007f72e0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *apcStack_dc [55];
  
  iVar2 = 0x1b;
  apcStack_dc[1] = (code *)&LAB_007f8f20;
  apcStack_dc[2] = (code *)0xa;
  apcStack_dc[3] = (code *)&LAB_007f98d0;
  apcStack_dc[4] = (code *)0x15;
  apcStack_dc[5] = (code *)&LAB_007f7730;
  apcStack_dc[6] = (code *)0x14;
  apcStack_dc[7] = (code *)&LAB_007f99b0;
  apcStack_dc[8] = (code *)0x2;
  apcStack_dc[9] = FUN_007fee20;
  apcStack_dc[10] = (code *)0x3;
  apcStack_dc[0xb] = FUN_007ff070;
  apcStack_dc[0xc] = (code *)0x7;
  apcStack_dc[0xd] = FUN_008001e0;
  apcStack_dc[0xe] = (code *)0x6;
  apcStack_dc[0xf] = FUN_007ff270;
  apcStack_dc[0x10] = (code *)0x5;
  apcStack_dc[0x11] = FUN_004cbb00;
  apcStack_dc[0x12] = (code *)0x4;
  apcStack_dc[0x13] = FUN_004cce60;
  apcStack_dc[0x14] = (code *)0x9;
  apcStack_dc[0x15] = (code *)0x7fff00;
  apcStack_dc[0x16] = (code *)0x8;
  apcStack_dc[0x17] = (code *)&LAB_004cbd40;
  apcStack_dc[0x18] = (code *)0xf;
  apcStack_dc[0x19] = FUN_004c9f90;
  apcStack_dc[0x1a] = (code *)0x10;
  apcStack_dc[0x1b] = FUN_004ca290;
  apcStack_dc[0x1c] = (code *)0x17;
  apcStack_dc[0x1d] = (code *)&LAB_004ca4e0;
  apcStack_dc[0x1e] = (code *)0x18;
  apcStack_dc[0x1f] = FUN_004ca540;
  apcStack_dc[0x20] = (code *)0xe;
  apcStack_dc[0x21] = (code *)&LAB_004cb4e0;
  apcStack_dc[0x22] = (code *)0xd;
  apcStack_dc[0x23] = (code *)&LAB_004cb4c0;
  apcStack_dc[0x24] = (code *)0x11;
  apcStack_dc[0x25] = (code *)&LAB_004cae40;
  apcStack_dc[0x26] = (code *)0x12;
  apcStack_dc[0x27] = (code *)&LAB_004cae80;
  apcStack_dc[0x28] = (code *)0x13;
  apcStack_dc[0x29] = (code *)&LAB_004cae60;
  apcStack_dc[0x2a] = (code *)0xb;
  apcStack_dc[0x2b] = (code *)&LAB_004cb520;
  apcStack_dc[0x2c] = (code *)0xc;
  apcStack_dc[0x2d] = (code *)&LAB_004cbd50;
  apcStack_dc[0x2e] = (code *)0x19;
  apcStack_dc[0x2f] = FUN_004cd360;
  apcStack_dc[0x30] = (code *)0x1b;
  apcStack_dc[0x31] = (code *)&LAB_004cd4d0;
  apcStack_dc[0x32] = (code *)0x1a;
  apcStack_dc[0x33] = (code *)&LAB_004cd820;
  apcStack_dc[0x34] = (code *)0x1c;
  apcStack_dc[0x35] = (code *)&LAB_004cbcb0;
  iVar1 = param_3;
  puVar3 = param_1;
  if (0 < param_3) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = &LAB_007f7530;
      puVar3 = puVar3 + 1;
    }
  }
  do {
    iVar2 = iVar2 + -1;
    if (1 < param_3) {
      param_1[(int)apcStack_dc[iVar2 * 2]] = apcStack_dc[iVar2 * 2U + 1];
    }
  } while (iVar2 != 0);
  return 1;
}

