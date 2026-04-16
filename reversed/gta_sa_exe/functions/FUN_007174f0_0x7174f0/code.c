/*
 * Decompiled function
 * Entry address: 0x7174f0
 * Signature: undefined FUN_007174f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_007172d0 @ 0x7172d0 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: thunk_FUN_004038c2 @ 0x6fc4d0 | (global)
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: float[3] | float[3
 * TYPE: byte | byte
 */

/* WARNING: Removing unreachable block (ram,0x00717600) */
/* WARNING: Removing unreachable block (ram,0x0071750f) */
/* WARNING: Removing unreachable block (ram,0x007176f7) */

void FUN_007174f0(void)

{
  byte bVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  float afStack_3c [3];
  float fStack_30;
  float fStack_2c;
  
  uVar2 = DAT_00b7cb84;
  fVar3 = (float10)(DAT_00b7cb84 & 0x1ffff) * (float10)4.79369e-05;
  fVar4 = (float10)fsin(fVar3);
  afStack_3c[2] = (float)(fVar4 * (float10)2590.0);
  fVar3 = (float10)fcos(fVar3);
  fStack_30 = (float)(fVar3 * (float10)2200.0);
  fStack_2c = 550.0;
  afStack_3c[1] = 1.0419534e-38;
  FUN_007172d0();
  if ((0x16 < DAT_00b70153) || (DAT_00b70153 < 7)) {
    afStack_3c[1] = 0.0;
    if ((uVar2 & 0x200) == 0) {
      afStack_3c[0] = 2000.0;
      thunk_FUN_004038c2(0x65,&stack0xffffffdc);
      uVar2 = DAT_00b7cb84;
    }
    else {
      afStack_3c[0] = 0.0;
      FUN_006fc580(0x65,0,0xff,0,0,0xff,&stack0xffffffdc,0x40a00000,0x44fa0000,1,0,0,0,0,0,0,
                   0x3fc00000,0,0x41700000);
      uVar2 = DAT_00b7cb84;
    }
  }
  bVar1 = DAT_00b70153;
  fVar3 = (float10)(uVar2 & 0x1ffff) * (float10)4.79369e-05;
  fVar4 = (float10)fsin(fVar3);
  fVar3 = (float10)fcos(fVar3);
  afStack_3c[0] = (float)(fVar3 * (float10)-2600.0);
  afStack_3c[1] = 500.0;
  FUN_007172d0((float)(fVar4 * (float10)2000.0));
  if ((0x15 < bVar1) || (bVar1 < 7)) {
    if ((uVar2 + 0x15e & 0x200) == 0) {
      thunk_FUN_004038c2(0x66,&fStack_30,0x44fa0000,0);
      uVar2 = DAT_00b7cb84;
      bVar1 = DAT_00b70153;
    }
    else {
      FUN_006fc580(0x66,0,0xff,0xff,0x80,0xff,&fStack_30,0x40a00000,0x44fa0000,1,0,0,0,0,0,0,
                   0x3fc00000,0,0x41700000,0);
      uVar2 = DAT_00b7cb84;
      bVar1 = DAT_00b70153;
    }
  }
  afStack_3c[2] = (float)(uVar2 & 0x1ffff);
  fVar3 = (float10)fcos((float10)(int)afStack_3c[2] * (float10)4.79369e-05);
  fStack_30 = (float)(fVar3 * (float10)2100.0);
  fVar3 = (float10)fsin((float10)(int)afStack_3c[2] * (float10)4.79369e-05);
  fStack_2c = (float)(fVar3 * (float10)1300.0);
  FUN_007172d0(fStack_30,fStack_2c,0x44160000);
  if ((0x14 < bVar1) || (bVar1 < 6)) {
    if ((uVar2 + 200 & 0x200) != 0) {
      FUN_006fc580(0x67,0,0xff,0xff,0xff,0xff,afStack_3c,0x40a00000,0x44fa0000,1,0,0,0,0,0,0,
                   0x3fc00000,0,0x41700000,0);
      return;
    }
    thunk_FUN_004038c2(0x67,afStack_3c,0x44fa0000,0);
  }
  return;
}

