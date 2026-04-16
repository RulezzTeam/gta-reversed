/*
 * Decompiled function
 * Entry address: 0x823820
 * Signature: undefined FUN_00823820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082872c @ 0x82872c | (global)
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * CALLEE: __sptype @ 0x82df5e | (global)
 * CALLEE: __handle_qnan1 @ 0x82e64d | (global)
 * CALLEE: FUN_00833608 @ 0x833608 | (global)
 * CALLEE: FUN_0082e6ff @ 0x82e6ff | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: ulonglong | ulonglong
 * TYPE: double | double
 * TYPE: float10 | float10
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 */

float10 FUN_00823820(double param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort in_FPUControlWord;
  float10 fVar4;
  double dVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if ((DAT_00c9c400 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    uVar2 = (uint)((ulonglong)param_1 >> 0x20);
    uVar1 = uVar2 >> 0x14;
    uVar6 = (ulonglong)(0x433 - (uVar2 >> 0x14 & 0x7ff));
    if ((uVar1 & 0x800) == 0) {
      dVar5 = (double)(((ulonglong)param_1 >> uVar6) << uVar6);
      if (uVar1 < 0x3ff) {
        return (float10)(double)(-(ulonglong)(0.0 < param_1) & 0x3ff0000000000000);
      }
      if (uVar1 < 0x433) {
        return (float10)(dVar5 + (double)(-(ulonglong)(dVar5 < param_1) & 0x3ff0000000000000));
      }
    }
    else {
      if (uVar1 < 0xbff) {
        return (float10)-0.0;
      }
      if (uVar1 < 0xc33) {
        return (float10)(double)(((ulonglong)param_1 >> uVar6) << uVar6);
      }
    }
    if (NAN(param_1)) {
      FUN_0082872c(&param_1,&param_1,&param_1,0x3ec);
    }
    return (float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_);
  }
  uVar2 = __ctrlfp(DAT_008e344c,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype();
    if (0 < iVar3) {
      if (iVar3 < 3) {
        __ctrlfp(uVar2,0xffff);
        return (float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_);
      }
      if (iVar3 == 3) {
        fVar4 = (float10)__handle_qnan1();
        return fVar4;
      }
    }
    dVar5 = (double)CONCAT26(param_1._6_2_,param_1._0_6_) + 1.0;
    uVar8 = CONCAT26(param_1._6_2_,param_1._0_6_);
    uVar7 = 8;
  }
  else {
    fVar4 = (float10)FUN_00833608((int)param_1._0_6_,
                                  (int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20));
    dVar5 = (double)fVar4;
    if ((dVar5 == (double)CONCAT26(param_1._6_2_,param_1._0_6_)) || ((uVar2 & 0x20) != 0)) {
      __ctrlfp(uVar2,0xffff);
      return (float10)dVar5;
    }
    uVar8 = CONCAT26(param_1._6_2_,param_1._0_6_);
    uVar7 = 0x10;
  }
  fVar4 = (float10)FUN_0082e6ff(uVar7,0xc,uVar8,dVar5,uVar2);
  return fVar4;
}

