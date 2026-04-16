/*
 * Decompiled function
 * Entry address: 0x824bb3
 * Signature: undefined FUN_00824bb3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * CALLEE: FUN_0082dfb9 @ 0x82dfb9 | (global)
 * CALLEE: __set_exp @ 0x82ded0 | (global)
 * CALLEE: FUN_0082e7bd @ 0x82e7bd | (global)
 * CALLEE: __handle_qnan2 @ 0x82e6a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: double | double
 */

float10 FUN_00824bb3(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uStack_20;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = __ctrlfp();
  if (((param_2._2_2_ & 0x7ff0) == 0x7ff0) || ((param_4._2_2_ & 0x7ff0) == 0x7ff0)) {
    if ((((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) ||
       (((param_4._2_2_ & 0x7ff8) == 0x7ff0 && (((param_4 & 0x7ffff) != 0 || (param_3 != 0)))))) {
      dVar6 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) +
              (double)CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3));
      uVar5 = CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3));
      uVar4 = CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
      uVar3 = 8;
      goto LAB_00824e18;
    }
    if (((param_2._2_2_ & 0x7ff8) == 0x7ff8) || ((param_4._2_2_ & 0x7ff8) == 0x7ff8)) {
      fVar2 = (float10)__handle_qnan2();
      return fVar2;
    }
  }
  dVar6 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  if ((double)CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3)) == dVar6) {
    __ctrlfp();
    return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  if (dVar6 == 0.0) {
    if ((double)CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3)) <= dVar6) {
      uStack_20 = -4.94065645841247e-324;
    }
    else {
      uStack_20 = 4.94065645841247e-324;
    }
  }
  if (((0.0 < dVar6) &&
      ((double)CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3)) < dVar6)) ||
     ((dVar6 < 0.0 &&
      (dVar6 < (double)CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3)))))) {
    uStack_20 = (double)CONCAT44(param_2,param_1 + -1);
    if (param_1 == 0) {
      iVar1 = param_2 - 1;
      goto LAB_00824d3a;
    }
  }
  else if ((((0.0 < dVar6) &&
            (dVar6 < (double)CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3)))) ||
           ((dVar6 < 0.0 &&
            ((double)CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3)) < dVar6)))) &&
          (uStack_20 = (double)CONCAT44(param_2,param_1 + 1), param_1 + 1 == 0)) {
    iVar1 = param_2 + 1;
LAB_00824d3a:
    uStack_20 = (double)CONCAT44(iVar1,(int)uStack_20);
  }
  if ((((ulonglong)uStack_20 & 0x7ff0000000000000) == 0) &&
     ((((ulonglong)uStack_20 & 0xfffff00000000) != 0 || ((int)uStack_20 != 0)))) {
    fVar2 = (float10)FUN_0082dfb9(uStack_20,&iStack_c);
    fVar2 = (float10)__set_exp((double)fVar2,iStack_c + 0x600);
    dVar6 = (double)fVar2;
    uVar5 = CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3));
    uVar4 = CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    uVar3 = 0x12;
  }
  else {
    if (((uStack_20._4_4_ != 0x7ff00000) || ((int)uStack_20 != 0)) &&
       ((uStack_20._4_4_ != -0x100000 || ((int)uStack_20 != 0)))) {
      __ctrlfp();
      return (float10)uStack_20;
    }
    fVar2 = (float10)FUN_0082dfb9(uStack_20,&iStack_c);
    fVar2 = (float10)__set_exp((double)fVar2,iStack_c + -0x600);
    dVar6 = (double)fVar2;
    uVar5 = CONCAT26(param_4._2_2_,CONCAT24((undefined2)param_4,param_3));
    uVar4 = CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    uVar3 = 0x11;
  }
LAB_00824e18:
  fVar2 = (float10)FUN_0082e7bd(uVar3,0x26,uVar4,uVar5,dVar6,uStack_8);
  return fVar2;
}

