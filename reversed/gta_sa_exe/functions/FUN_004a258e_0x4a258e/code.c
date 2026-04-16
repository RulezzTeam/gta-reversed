/*
 * Decompiled function
 * Entry address: 0x4a258e
 * Signature: undefined FUN_004a258e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a93c0 @ 0x4a93c0 | (global)
 * CALLEE: FUN_004a9400 @ 0x4a9400 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004a9dc0 @ 0x4a9dc0 | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * CALLEE: FUN_007eddf0 @ 0x7eddf0 | (global)
 * CALLEE: FUN_004a1660 @ 0x4a1660 | (global)
 * CALLEE: FUN_004a21d0 @ 0x4a21d0 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_004a258e(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_EBP;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  float in_stack_0000001c;
  undefined4 in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000044;
  float *in_stack_00000048;
  undefined4 *in_stack_0000004c;
  undefined4 in_stack_00000050;
  float in_stack_00000054;
  int in_stack_00000058;
  undefined1 uStack0000005c;
  
  iVar8 = FUN_004a93c0();
  if (iVar8 == 0) {
    if ((*(byte *)(*(int *)(unaff_EBP + 8) + 0x62) & 0x20) == 0) {
      return 0;
    }
    FUN_004a9400();
    iVar8 = FUN_004a93c0();
    if (iVar8 == 0) {
      return 0;
    }
  }
  iVar9 = _rand();
  iVar5 = (int)in_stack_00000044;
  fVar1 = *(float *)((int)in_stack_00000044 + 0x40);
  fVar2 = *(float *)((int)in_stack_00000044 + 0x3c);
  fVar3 = *(float *)((int)in_stack_00000054 + 0x18);
  *(undefined4 *)(iVar8 + 0xc) = 0;
  *(float *)(iVar8 + 8) = (((float)(iVar9 % 10000) * 0.0002 - 1.0) * fVar1 + fVar2) * fVar3;
  *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(unaff_EBP + 8);
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x2c) = uVar7;
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x2d) = uVar7;
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x2e) = uVar7;
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x2f) = uVar7;
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x30) = uVar7;
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x31) = uVar7;
  *(undefined1 *)(iVar8 + 0x37) = uStack0000005c;
  iVar9 = _rand();
  _uStack0000005c = (float)(iVar9 % 10000);
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x32) = uVar7;
  iVar9 = _rand();
  _uStack0000005c = (float)(iVar9 % 10000);
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x33) = uVar7;
  iVar9 = _rand();
  _uStack0000005c = (float)(iVar9 % 10000);
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x34) = uVar7;
  uVar7 = FUN_00821b40();
  *(undefined1 *)(iVar8 + 0x35) = uVar7;
  iVar9 = _rand();
  pfVar6 = in_stack_00000048;
  _uStack0000005c = (float)(iVar9 % 10000);
  fVar1 = *(float *)(iVar5 + 0x54);
  fVar2 = *(float *)(iVar5 + 0x50);
  fVar3 = *(float *)(iVar5 + 0x50);
  *(undefined1 *)(iVar8 + 0x36) = 0xff;
  *(float *)(iVar8 + 0x38) = (fVar1 - fVar2) * (float)(int)_uStack0000005c * 0.0001 + fVar3;
  if (*(char *)(iVar8 + 0x37) != '\0') {
    FUN_004a9dc0(in_stack_00000048);
  }
  if (ABS(*(float *)(iVar5 + 4)) < 0.001) {
    iVar9 = _rand();
    _uStack0000005c =
         (*(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 8)) * (float)(iVar9 % 10000) * 0.0001 +
         *(float *)(iVar5 + 8);
    iVar9 = _rand();
    in_stack_00000044 =
         (*(float *)(iVar5 + 0x18) - *(float *)(iVar5 + 0xc)) * (float)(iVar9 % 10000) * 0.0001 +
         *(float *)(iVar5 + 0xc);
    iVar9 = _rand();
    in_stack_00000054 = (float)(iVar9 % 10000);
    fVar1 = (*(float *)(iVar5 + 0x1c) - *(float *)(iVar5 + 0x10)) *
            (float)(int)in_stack_00000054 * 0.0001 + *(float *)(iVar5 + 0x10);
  }
  else {
    iVar9 = _rand();
    _uStack0000005c = (float)(iVar9 % 10000) * 0.0002 - 1.0;
    iVar9 = _rand();
    in_stack_00000044 = (float)(iVar9 % 10000) * 0.0002 - 1.0;
    iVar9 = _rand();
    in_stack_00000054 = (float)(iVar9 % 10000) * 0.0002 - 1.0;
    pfVar4 = (float *)(1.0 / SQRT(_uStack0000005c * _uStack0000005c +
                                  in_stack_00000044 * in_stack_00000044 +
                                  in_stack_00000054 * in_stack_00000054));
    if (0.0 <= *(float *)(iVar5 + 4)) {
      in_stack_00000048 = pfVar4;
      in_stack_00000058 = _rand();
      in_stack_00000058 = in_stack_00000058 % 10000;
      pfVar4 = (float *)((float)in_stack_00000058 * 0.0001 * (float)in_stack_00000048);
    }
    fVar1 = (float)pfVar4 * *(float *)(iVar5 + 4);
    _uStack0000005c = _uStack0000005c * fVar1;
    in_stack_00000044 = in_stack_00000044 * fVar1;
    fVar1 = fVar1 * in_stack_00000054;
  }
  fVar2 = _uStack0000005c + *(float *)(iVar5 + 0x44);
  fVar3 = in_stack_00000044 + *(float *)(iVar5 + 0x48);
  fVar1 = fVar1 + *(float *)(iVar5 + 0x4c);
  *(float *)(iVar8 + 0x10) = fVar2 * *pfVar6 + fVar3 * pfVar6[4] + fVar1 * pfVar6[8] + pfVar6[0xc];
  *(float *)(iVar8 + 0x14) = fVar2 * pfVar6[1] + fVar3 * pfVar6[5] + fVar1 * pfVar6[9] + pfVar6[0xd]
  ;
  *(float *)(iVar8 + 0x18) =
       fVar2 * pfVar6[2] + fVar3 * pfVar6[6] + fVar1 * pfVar6[10] + pfVar6[0xe];
  if (in_stack_0000004c == (undefined4 *)0x0) {
    iVar9 = _rand();
    in_stack_00000054 = (float)(iVar9 % 10000) * 0.0001 * 6.28318;
    _uStack0000005c = *(float *)(iVar5 + 0x34) * 0.01745328;
    iVar9 = _rand();
    in_stack_00000044 = (float)(iVar9 % 10000);
    uVar10 = FUN_00821b40();
    in_stack_00000044 = (float)(&DAT_00bb3e00)[uVar10 & 0xff];
    _uStack0000005c = in_stack_00000054 * 40.743664;
    uVar10 = FUN_00821b40();
    in_stack_0000001c = (float)(&DAT_00bb3e00)[uVar10 & 0xff] * in_stack_00000044;
    uVar10 = FUN_00821b40();
    in_stack_00000020 = (&DAT_00bb3e00)[uVar10 & 0xff];
    uVar10 = FUN_00821b40();
    in_stack_00000024 = (float)(&DAT_00bb3e00)[uVar10 & 0xff] * in_stack_00000044;
    if (*(float *)(iVar5 + 0x28) <= 10.0) {
      in_stack_00000010 = *(undefined4 *)(iVar5 + 0x28);
      in_stack_00000014 = *(undefined4 *)(iVar5 + 0x2c);
      in_stack_00000018 = *(undefined4 *)(iVar5 + 0x30);
      FUN_007ed9b0(&stack0x00000010,&stack0x00000010);
    }
    else {
      in_stack_00000010 = *(undefined4 *)(iVar8 + 0x10);
      in_stack_00000014 = *(undefined4 *)(iVar8 + 0x14);
      in_stack_00000018 = *(undefined4 *)(iVar8 + 0x18);
    }
    FUN_007eddf0(&stack0x00000034,&stack0x00000010,1,pfVar6);
    FUN_004a1660(&stack0x00000028,&stack0x0000001c,&stack0x00000034);
    iVar9 = _rand();
    _uStack0000005c = (float)(iVar9 % 10000);
    fVar1 = ((float)(int)_uStack0000005c * 0.0002 - 1.0) * *(float *)(iVar5 + 0x24) +
            *(float *)(iVar5 + 0x20);
    *(float *)(iVar8 + 0x1c) = in_stack_00000028 * fVar1;
    *(float *)(iVar8 + 0x20) = in_stack_0000002c * fVar1;
    *(float *)(iVar8 + 0x24) = in_stack_00000030 * fVar1;
  }
  else {
    *(undefined4 *)(iVar8 + 0x1c) = *in_stack_0000004c;
    *(undefined4 *)(iVar8 + 0x20) = in_stack_0000004c[1];
    *(undefined4 *)(iVar8 + 0x24) = in_stack_0000004c[2];
  }
  *(float *)(iVar8 + 0x1c) = *(float *)(*(int *)(unaff_EBP + 8) + 0x68) + *(float *)(iVar8 + 0x1c);
  *(float *)(iVar8 + 0x20) = *(float *)(*(int *)(unaff_EBP + 8) + 0x6c) + *(float *)(iVar8 + 0x20);
  *(float *)(iVar8 + 0x24) = *(float *)(*(int *)(unaff_EBP + 8) + 0x70) + *(float *)(iVar8 + 0x24);
  FUN_004a21d0(in_stack_00000050,iVar8);
  FUN_004a8df0(iVar8);
  return iVar8;
}

