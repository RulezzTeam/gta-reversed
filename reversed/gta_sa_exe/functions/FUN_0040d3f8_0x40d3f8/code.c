/*
 * Decompiled function
 * Entry address: 0x40d3f8
 * Signature: undefined FUN_0040d3f8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: thunk_FUN_00408258 @ 0x563470 | (global)
 * CALLEE: FUN_0040c450 @ 0x40c450 | (global)
 * CALLEE: FUN_0040c270 @ 0x40c270 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0040d3f8(void)

{
  float fVar1;
  float *pfVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  int iStack00000014;
  uint uStack00000018;
  int iStack0000001c;
  int iStack00000020;
  float *in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  pfVar2 = in_stack_00000048;
  uVar12 = 0;
  fVar13 = 80.0;
  if (in_EAX != 0) {
    fVar13 = 40.0;
  }
  fStack00000010 = *in_stack_00000048 - fVar13;
  fStack00000008 = fVar13 + *in_stack_00000048;
  fStack0000000c = in_stack_00000048[1] - fVar13;
  fStack00000004 = fVar13 + in_stack_00000048[1];
  iVar3 = FUN_00821b40();
  FUN_008219f0((double)(*in_stack_00000048 * 0.02 + 60.0));
  iVar4 = FUN_00821b40();
  FUN_008219f0((double)(in_stack_00000048[1] * 0.02 + 60.0));
  iVar5 = FUN_00821b40();
  fVar1 = fStack00000010 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar6 = FUN_00821b40();
  if (iVar6 < 1) {
    in_stack_00000048 = (float *)0x0;
  }
  else {
    FUN_008219f0((double)fVar1);
    in_stack_00000048 = (float *)FUN_00821b40();
  }
  fVar1 = fStack0000000c * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar6 = FUN_00821b40();
  if (0 < iVar6) {
    FUN_008219f0((double)fVar1);
    uVar12 = FUN_00821b40();
  }
  fVar1 = fStack00000008 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar6 = FUN_00821b40();
  if (iVar6 < 0x77) {
    FUN_008219f0((double)fVar1);
    iStack0000001c = FUN_00821b40();
  }
  else {
    iStack0000001c = 0x77;
  }
  fVar1 = fStack00000004 * 0.02 + 60.0;
  FUN_008219f0((double)fVar1);
  iVar6 = FUN_00821b40();
  if (iVar6 < 0x77) {
    FUN_008219f0((double)fVar1);
    iStack00000020 = FUN_00821b40();
  }
  else {
    iStack00000020 = 0x77;
  }
  if (DAT_00b7cd78 == -1) {
    thunk_FUN_00408258();
    DAT_00b7cd78 = 1;
  }
  else {
    DAT_00b7cd78 = DAT_00b7cd78 + 1;
  }
  iVar5 = uVar12 - iVar5;
  if ((int)uVar12 <= iStack00000020) {
    do {
      uStack00000018 = (uint)in_stack_00000048;
      if ((int)in_stack_00000048 <= iStack0000001c) {
        uVar10 = ((int)uVar12 < 1) - 1 & uVar12;
        iStack00000014 = (int)in_stack_00000048 - iVar4;
        do {
          uVar11 = ((int)uStack00000018 < 1) - 1 & uStack00000018;
          if (0x76 < (int)uVar11) {
            uVar11 = 0x77;
          }
          uVar7 = uVar10;
          if (0x76 < (int)uVar10) {
            uVar7 = 0x77;
          }
          iVar6 = uVar7 * 0x78 + uVar11;
          iVar8 = (uStack00000018 & 0xf) + (uVar12 & 0xf) * 0x10;
          iVar9 = iStack00000014 * iStack00000014 + iVar5 * iVar5;
          if ((iVar3 + -1) * (iVar3 + -1) < iVar9) {
            if (iVar9 <= (iVar3 + 2) * (iVar3 + 2)) {
              FUN_0040c270(&DAT_00b7d0b8 + iVar6 * 2,*pfVar2,pfVar2[1],fStack00000010,fStack0000000c
                           ,fStack00000008,fStack00000004,fVar13,in_stack_0000004c);
              FUN_0040c270(&DAT_00b992c0 + iVar8 * 3,*pfVar2,pfVar2[1],fStack00000010,fStack0000000c
                           ,fStack00000008,fStack00000004,fVar13,in_stack_0000004c);
              FUN_0040c270(&DAT_00b7d0bc + iVar6 * 2,*pfVar2,pfVar2[1],fStack00000010,fStack0000000c
                           ,fStack00000008,fStack00000004);
            }
          }
          else {
            FUN_0040c450();
            FUN_0040c450(&DAT_00b992c0 + iVar8 * 3,in_stack_0000004c);
            FUN_0040c450(&DAT_00b7d0bc + iVar6 * 2,in_stack_0000004c);
          }
          iStack00000014 = iStack00000014 + 1;
          uStack00000018 = uStack00000018 + 1;
        } while ((int)uStack00000018 <= iStack0000001c);
      }
      iVar5 = iVar5 + 1;
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 <= iStack00000020);
  }
  return;
}

