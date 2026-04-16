/*
 * Decompiled function
 * Entry address: 0x1161dd6
 * Signature: undefined __handle_exc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01162373 @ 0x1162373 | (global)
 * CALLEE: __decomp @ 0x116227c | (global)
 * TYPE: uint | uint
 * TYPE: double * | double
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: float10 | float10
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 2003 Release */

bool __handle_exc(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  undefined8 uStack_14;
  int iStack_c;
  uint uStack_8;
  
  uVar3 = param_1 & 0x1f;
  bVar2 = true;
  uStack_8 = uVar3;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    FUN_01162373(1);
    uVar3 = param_1 & 0x17;
    goto LAB_01161fd8;
  }
  if (((param_1 & 4) != 0) && ((param_3 & 4) != 0)) {
    FUN_01162373(4);
    uVar3 = param_1 & 0x1b;
    goto LAB_01161fd8;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      bVar4 = (param_1 & 0x10) != 0;
      if (*param_2 != _DAT_0153ce08) {
        fVar5 = (float10)__decomp(*param_2,&iStack_c);
        dVar1 = (double)fVar5;
        iStack_c = iStack_c + -0x600;
        if (iStack_c < -0x432) {
          uStack_14 = dVar1 * _DAT_0153ce08;
          bVar4 = bVar2;
        }
        else {
          uStack_14 = (double)((ulonglong)dVar1 & 0xfffffffffffff | 0x10000000000000);
          if (iStack_c < -0x3fd) {
            iStack_c = -0x3fd - iStack_c;
            do {
              if ((((ulonglong)uStack_14 & 1) != 0) && (!bVar4)) {
                bVar4 = bVar2;
              }
              uVar3 = (uint)uStack_14 >> 1;
              if (((ulonglong)uStack_14 & 0x100000000) != 0) {
                uStack_14._3_1_ = (byte)((ulonglong)uStack_14 >> 0x18) >> 1;
                uStack_14._0_3_ = (undefined3)uVar3;
                uStack_14._0_4_ = CONCAT13(uStack_14._3_1_,(undefined3)uStack_14) | 0x80000000;
                uVar3 = (uint)uStack_14;
              }
              uStack_14._0_4_ = uVar3;
              uStack_14 = (double)CONCAT44(uStack_14._4_4_ >> 1,(uint)uStack_14);
              iStack_c = iStack_c + -1;
            } while (iStack_c != 0);
          }
          if (dVar1 < _DAT_0153ce08) {
            uStack_14 = -uStack_14;
          }
        }
        *param_2 = uStack_14;
        bVar2 = bVar4;
      }
      if (bVar2) {
        FUN_01162373(0x10);
      }
      uVar3 = uStack_8 & 0xfffffffd;
      uStack_8 = uVar3;
    }
    goto LAB_01161fd8;
  }
  FUN_01162373(8);
  uVar3 = param_3 & 0xc00;
  dVar1 = _DAT_014cb1f8;
  if (uVar3 == 0) {
    if (*param_2 <= _DAT_0153ce08) {
      dVar1 = -_DAT_014cb1f8;
    }
LAB_01161ef4:
    *param_2 = dVar1;
  }
  else {
    if (uVar3 == 0x400) {
      dVar1 = _DAT_014cb208;
      if (*param_2 <= _DAT_0153ce08) {
        dVar1 = -_DAT_014cb1f8;
      }
      goto LAB_01161ef4;
    }
    if (uVar3 == 0x800) {
      if (*param_2 <= _DAT_0153ce08) {
        dVar1 = -_DAT_014cb208;
      }
      goto LAB_01161ef4;
    }
    if (uVar3 == 0xc00) {
      dVar1 = _DAT_014cb208;
      if (*param_2 <= _DAT_0153ce08) {
        dVar1 = -_DAT_014cb208;
      }
      goto LAB_01161ef4;
    }
  }
  uVar3 = param_1 & 0x1e;
LAB_01161fd8:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_01162373(0x20);
    uVar3 = uVar3 & 0xffffffef;
  }
  return uVar3 == 0;
}

