/*
 * Decompiled function
 * Entry address: 0x82dcea
 * Signature: undefined FUN_0082dcea(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * CALLEE: __sptype @ 0x82df5e | (global)
 * CALLEE: __handle_qnan2 @ 0x82e6a0 | (global)
 * CALLEE: FUN_0082dfb9 @ 0x82dfb9 | (global)
 * CALLEE: __copysign @ 0x824a70 | (global)
 * CALLEE: __set_exp @ 0x82ded0 | (global)
 * CALLEE: FUN_0082e7bd @ 0x82e7bd | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0082dcea(double param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  double dVar4;
  undefined4 uVar5;
  int iStack_8;
  
  uVar1 = __ctrlfp(0x133f,0xffff);
  uVar5 = (undefined4)((ulonglong)param_1 >> 0x20);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar2 = __sptype(SUB84(param_1,0),uVar5);
    if (0 < iVar2) {
      if (iVar2 < 3) goto LAB_0082dd90;
      if (iVar2 == 3) {
        fVar3 = (float10)__handle_qnan2();
        return fVar3;
      }
    }
    dVar4 = param_1 + 1.0;
    uVar5 = 8;
  }
  else {
    if (param_1 == 0.0) {
LAB_0082dd90:
      __ctrlfp(uVar1,0xffff);
      return (float10)param_1;
    }
    fVar3 = (float10)FUN_0082dfb9(SUB84(param_1,0),uVar5,&iStack_8);
    dVar4 = (double)fVar3;
    iStack_8 = param_2 + iStack_8;
    if (iStack_8 < 0xa01) {
      if (iStack_8 < 0x401) {
        if (iStack_8 < -0x9fd) {
          dVar4 = dVar4 * 0.0;
        }
        else {
          if (-0x3fe < iStack_8) {
            fVar3 = (float10)__set_exp(dVar4,iStack_8);
            __ctrlfp(uVar1,0xffff);
            return (float10)(double)fVar3;
          }
          fVar3 = (float10)__set_exp(dVar4,iStack_8 + 0x600);
          dVar4 = (double)fVar3;
        }
        uVar5 = 0x12;
        goto LAB_0082dea7;
      }
      fVar3 = (float10)__set_exp(dVar4,iStack_8 + -0x600);
      dVar4 = (double)fVar3;
    }
    else {
      dVar4 = __copysign(_DAT_008e3598,dVar4);
    }
    uVar5 = 0x11;
  }
LAB_0082dea7:
  fVar3 = (float10)FUN_0082e7bd(uVar5,0x19,param_1,(double)param_2,dVar4,uVar1);
  return fVar3;
}

