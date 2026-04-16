/*
 * Decompiled function
 * Entry address: 0x11628ae
 * Signature: undefined FUN_011628ae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___libm_error_support @ 0x11648a9 | (global)
 * TYPE: double | double
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_011628ae(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  undefined1 in_XMM0 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dStack_c;
  
  iVar4 = 0;
  while( true ) {
    uVar2 = (uint)(ushort)(in_XMM0._6_2_ >> 4);
    dVar7 = (double)(in_XMM0._0_8_ & (ulonglong)_DAT_01546660 | (ulonglong)DAT_015466c0);
    dVar8 = (double)(in_XMM0._0_8_ & uRam01546668 | (ulonglong)dRam015466c8);
    uVar1 = SUB82(_DAT_01546670 + dVar7,0) & 0x7f0;
    dVar11 = (double)(uRam01546688 & (ulonglong)dVar8);
    dVar10 = (double)(_DAT_01546680 & (ulonglong)dVar7) * *(double *)(&DAT_01546740 + uVar1) -
             DAT_015466c0;
    dVar7 = (dVar7 - (double)(_DAT_01546680 & (ulonglong)dVar7)) *
            *(double *)(&DAT_01546740 + uVar1);
    dVar9 = (dVar8 - dVar11) * *(double *)(uVar1 + 0x1546748);
    dVar8 = dVar7 + dVar10;
    in_XMM0._8_8_ = dVar9 + (dVar11 * *(double *)(uVar1 + 0x1546748) - dRam015466c8);
    uVar3 = uVar2 - 1;
    if (uVar3 < 0x7fe) {
      iVar4 = (uVar2 - 0x3ff) + iVar4;
      dVar11 = (double)iVar4;
      iVar5 = 0;
      if (uVar1 + iVar4 * 0x400 == 0) {
        iVar5 = 0x10;
      }
      return (float10)(((_DAT_01546710 * dVar8 + _DAT_01546720) * dVar8 + _DAT_01546730) *
                       dVar8 * dVar8 * dVar8 * dVar8 * dVar8 +
                       ((dRam01546718 * in_XMM0._8_8_ + dRam01546728) * in_XMM0._8_8_ + dRam01546738
                       ) * in_XMM0._8_8_ * in_XMM0._8_8_ +
                       *(double *)(uVar1 + 0x1546b58) + dVar11 * dRam01546698 +
                       (double)((ulonglong)dVar9 & *(ulonglong *)(iVar5 + 0x15466a8)) +
                      *(double *)(&DAT_01546b50 + uVar1) + dVar10 + dVar11 * _DAT_01546690 +
                      (double)((ulonglong)dVar7 & *(ulonglong *)(&DAT_015466a0 + iVar5)));
    }
    dStack_c = (double)-(ulonglong)(_DAT_015466d0 == param_1);
    if (SUB82(dStack_c,0) != 0) break;
    if (uVar3 != 0xffffffff) {
      if (uVar3 < 0x7ff) {
        if (DAT_015466c0 ==
            (double)((ulonglong)param_1 & (ulonglong)_DAT_01546660 | (ulonglong)DAT_015466c0)) {
          return (float10)_DAT_015466f8;
        }
        uVar6 = 1000;
        dStack_c = _DAT_01546660;
      }
      else if (((uVar2 & 0x7ff) < 0x7ff) ||
              (SUB84(param_1,0) == 0 && ((ulonglong)param_1 & 0xfffff00000000) == 0)) {
        dStack_c = -NAN;
        uVar6 = 3;
      }
      else {
        uVar6 = 1000;
      }
      goto LAB_01162aa2;
    }
    in_XMM0._0_8_ = param_1 * DAT_015466e0;
    iVar4 = -0x34;
  }
  uVar6 = 2;
  dStack_c = DAT_015466f0;
LAB_01162aa2:
  ___libm_error_support(&param_1,&param_1,&dStack_c,uVar6);
  return (float10)dStack_c;
}

