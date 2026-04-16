/*
 * Decompiled function
 * Entry address: 0x824acd
 * Signature: undefined FUN_00824acd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __ctrlfp @ 0x82e8a7 | (global)
 * CALLEE: __sptype @ 0x82df5e | (global)
 * CALLEE: __handle_qnan1 @ 0x82e64d | (global)
 * CALLEE: FUN_0082e6ff @ 0x82e6ff | (global)
 * CALLEE: FUN_0082dfb9 @ 0x82dfb9 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: double | double
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00824acd(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  int iStack_8;
  
  uVar2 = __ctrlfp(0x133f,0xffff);
  dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype(param_1,(int)((ulonglong)dVar1 >> 0x20));
    if (0 < iVar3) {
      if (iVar3 < 3) {
        __ctrlfp(uVar2,0xffff);
        goto LAB_00824bac;
      }
      if (iVar3 == 3) {
        fVar4 = (float10)__handle_qnan1();
        return fVar4;
      }
    }
    dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) + 1.0;
    uVar5 = 8;
  }
  else {
    if (dVar1 != 0.0) {
      FUN_0082dfb9(param_1,(int)(CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) >>
                                0x20),&iStack_8);
      dVar1 = (double)(iStack_8 + -1);
      param_1 = SUB84(dVar1,0);
      param_2._0_2_ = (undefined2)((ulonglong)dVar1 >> 0x20);
      param_2._2_2_ = (ushort)((ulonglong)dVar1 >> 0x30);
      __ctrlfp(uVar2,0xffff);
LAB_00824bac:
      return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    }
    dVar1 = -_DAT_008e3598;
    uVar5 = 4;
  }
  fVar4 = (float10)FUN_0082e6ff(uVar5,0x25,
                                CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)),dVar1,
                                uVar2);
  return fVar4;
}

