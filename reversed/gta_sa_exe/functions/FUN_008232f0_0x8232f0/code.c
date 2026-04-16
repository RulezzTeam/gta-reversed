/*
 * Decompiled function
 * Entry address: 0x8232f0
 * Signature: undefined FUN_008232f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082872c @ 0x82872c | (global)
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * CALLEE: __sptype @ 0x82df5e | (global)
 * CALLEE: __handle_qnan1 @ 0x82e64d | (global)
 * CALLEE: __copysign @ 0x824a70 | (global)
 * CALLEE: FUN_0082e6ff @ 0x82e6ff | (global)
 * CALLEE: FUN_00833608 @ 0x833608 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: double * | double
 * TYPE: float10 | float10
 * TYPE: ulonglong | ulonglong
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_008232f0(double param_1,double *param_2)

{
  double *pdVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort in_FPUControlWord;
  float10 fVar6;
  ulonglong uVar7;
  double dVar8;
  undefined4 uVar9;
  undefined8 uStack_c;
  
  if ((DAT_00c9c400 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    uStack_c = (double)(((ulonglong)param_1._6_2_ & 0x8000) << 0x30);
    uVar3 = (uint)((ulonglong)((longlong)param_1 << 1) >> 0x35);
    dVar8 = (double)(((ulonglong)param_1 >> (ulonglong)(0x433 - uVar3)) <<
                    (ulonglong)(0x433 - uVar3));
    if (uVar3 < 0x3ff) {
      *param_2 = uStack_c;
      return (float10)param_1;
    }
    if (uVar3 < 0x433) {
      *param_2 = dVar8;
      return (float10)(double)((ulonglong)(param_1 - dVar8) | (ulonglong)uStack_c);
    }
    if (uVar3 != 0x7ff) {
      *param_2 = param_1;
      fVar6 = (float10)0;
      if (0x7ff < (uint)((ulonglong)param_1 >> 0x34)) {
        fVar6 = -fVar6;
      }
      return fVar6;
    }
    *param_2 = param_1 + param_1;
    uVar7 = -(ulonglong)((double)((ulonglong)(param_1 + param_1) & 0xfffffffffffff) != 0.0);
    uStack_c = (double)(uVar7 & (ulonglong)param_1 | (ulonglong)uStack_c);
    if ((short)uVar7 != 0) {
      FUN_0082872c(&param_1,&param_2,&uStack_c,0x3ef);
      return (float10)uStack_c;
    }
    return (float10)uStack_c;
  }
  uVar4 = __ctrlfp(0,0);
  __ctrlfp(DAT_008e3448,0xffff);
  uVar2 = param_1._6_2_;
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    pdVar1 = (double *)CONCAT22(param_2._2_2_,param_2._0_2_);
    *pdVar1 = _DAT_008e35a0;
    iVar5 = __sptype((int)param_1._0_6_,(int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20));
    uVar9 = (undefined4)param_1._0_6_;
    if (0 < iVar5) {
      if (iVar5 < 3) {
        *pdVar1 = (double)CONCAT26(param_1._6_2_,param_1._0_6_);
        uStack_c = __copysign(0.0,(double)CONCAT44((int)(CONCAT26(param_1._6_2_,param_1._0_6_) >>
                                                        0x20),uVar9));
        __ctrlfp(uVar4,0xffff);
        goto LAB_0082b442;
      }
      if (iVar5 == 3) {
        *pdVar1 = (double)CONCAT26(param_1._6_2_,param_1._0_6_);
        fVar6 = (float10)__handle_qnan1(0x1c,uVar9,
                                        (int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20),uVar4);
        return fVar6;
      }
    }
    uStack_c = (double)CONCAT26(param_1._6_2_,param_1._0_6_) + 1.0;
    *pdVar1 = uStack_c;
    fVar6 = (float10)FUN_0082e6ff(8,0x1c,uVar9,(int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20),
                                  uStack_c,uVar4);
  }
  else {
    fVar6 = (float10)FUN_00833608((int)param_1._0_6_,
                                  (int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20));
    *(double *)CONCAT22(param_2._2_2_,param_2._0_2_) = (double)fVar6;
    dVar8 = (double)CONCAT26(param_1._6_2_,param_1._0_6_) - (double)fVar6;
    uStack_c = dVar8;
    if (dVar8 == 0.0) {
      uStack_c._6_2_ = (ushort)((ulonglong)dVar8 >> 0x30);
      uStack_c = (double)CONCAT26(uStack_c._6_2_ | uVar2 & 0x8000,SUB86(dVar8,0));
    }
    __ctrlfp(uVar4,0xffff);
LAB_0082b442:
    fVar6 = (float10)uStack_c;
  }
  return fVar6;
}

