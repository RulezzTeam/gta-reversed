/*
 * Decompiled function
 * Entry address: 0x82218d
 * Signature: undefined FUN_0082218d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00828f05 @ 0x828f05 | (global)
 * CALLEE: __fload_withFB @ 0x828f35 | (global)
 * CALLEE: FUN_00828ef0 @ 0x828ef0 | (global)
 * CALLEE: FUN_00828f8e @ 0x828f8e | (global)
 * CALLEE: FUN_00828fd9 @ 0x828fd9 | (global)
 * CALLEE: FUN_00828e90 @ 0x828e90 | (global)
 * CALLEE: __powhlp @ 0x82a941 | (global)
 * CALLEE: FUN_00822352 @ 0x822352 | (global)
 * TYPE: short | short
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: bool | bool
 */

void FUN_0082218d(int param_1,uint param_2,int param_3,uint param_4)

{
  uint in_EAX;
  uint uVar1;
  byte extraout_CL;
  char extraout_CL_00;
  uint extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int extraout_ECX_01;
  bool bVar3;
  short in_FPUControlWord;
  float10 extraout_ST0;
  float10 fVar4;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 fVar5;
  unkbyte10 in_ST7;
  undefined1 auStack_78 [20];
  undefined4 uStack_64;
  undefined1 auStack_e [10];
  short sStack_4;
  undefined2 uStack_2;
  
  _sStack_4 = CONCAT22((short)(in_EAX >> 0x10),in_FPUControlWord);
  uVar1 = in_EAX;
  if (in_FPUControlWord != 0x27f) {
    auStack_e._6_4_ = 0x8221a1;
    in_EAX = FUN_00828f05();
    uVar1 = extraout_ECX;
  }
  bVar3 = (uVar1 & 0x7ff00000) == 0x7ff00000;
  if (bVar3) {
    if ((in_EAX & 0xfffff) == 0 && param_3 == 0) {
      auStack_e._6_4_ = 0x82226a;
      fVar4 = (float10)__fload_withFB();
      iVar2 = extraout_ECX_01;
      fVar5 = extraout_ST1_01;
    }
    else {
      auStack_e._6_4_ = 0x82222d;
      fVar4 = (float10)__fload_withFB();
      if ((param_4 & 0x80000) != 0) goto LAB_00822205;
      iVar2 = extraout_ECX_00 + 1;
      fVar5 = extraout_ST1_00;
    }
  }
  else {
    auStack_e._6_4_ = 0x8221bc;
    uVar1 = __fload_withFB();
    if (!bVar3) {
      if (((uVar1 & 0x7ff00000) != 0) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) {
        if ((param_2 & 0x80000000) != 0) {
          auStack_e._6_4_ = 0x822334;
          FUN_00822352();
          if (extraout_CL_00 == '\0') goto LAB_00822205;
        }
        auStack_e._6_4_ = 0x8221e1;
        FUN_00828ef0();
        if (DAT_00c9abfc == 0) {
          FUN_00828fd9();
          return;
        }
        FUN_00828f8e();
        return;
      }
      if ((param_4 & 0x7fffffff) == 0 && param_3 == 0) {
        FUN_00828f8e();
        return;
      }
      auStack_e._6_4_ = 0x8222ec;
      FUN_00822352();
      if ((param_4 & 0x80000000) == 0) {
        if ((param_2._3_1_ >> 7 & extraout_CL) != 0) {
          FUN_00828f8e();
          return;
        }
        FUN_00828f8e();
        return;
      }
      goto LAB_00822205;
    }
    iVar2 = 0;
    fVar4 = extraout_ST0;
    fVar5 = extraout_ST1;
  }
  if ((((param_2 & 0x7ff00000) != 0x7ff00000) || ((param_2 & 0xfffff) == 0 && param_1 == 0)) &&
     (iVar2 == 0)) {
    uStack_64 = 0x822298;
    auStack_e = (undefined1  [10])in_ST7;
    iVar2 = __powhlp((double)fVar4,(double)fVar5,auStack_78);
    if (iVar2 == 0) {
      FUN_00828f8e();
      return;
    }
  }
LAB_00822205:
  if (DAT_00c9abfc == 0) {
    auStack_e._6_4_ = 0x822222;
    FUN_00828e90();
    return;
  }
  FUN_00828f8e();
  return;
}

