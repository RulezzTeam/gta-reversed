/*
 * Decompiled function
 * Entry address: 0x82a941
 * Signature: undefined __powhlp(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082a8d7 @ 0x82a8d7 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: double | double
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __powhlp
   
   Library: Visual Studio 2003 Release */

undefined4 __powhlp(int param_1,int param_2,double param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  uVar4 = 0;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  dVar2 = _DAT_008e3598;
  if (param_3._4_4_ == 0x7ff00000) {
    if (param_3._0_4_ != 0) goto LAB_0082a9ec;
    if (1.0 < dVar1) goto LAB_0082aa9c;
    if (1.0 <= dVar1) goto LAB_0082a99f;
  }
  else {
    if ((param_3._4_4_ == -0x100000) && (param_3._0_4_ == 0)) {
      if (1.0 < dVar1) {
        dVar2 = 0.0;
        goto LAB_0082aa9c;
      }
      if (dVar1 < 1.0) goto LAB_0082aa9c;
LAB_0082a99f:
      uVar4 = 1;
      dVar2 = _DAT_008e35a0;
      goto LAB_0082aa9c;
    }
LAB_0082a9ec:
    if (param_2 != 0x7ff00000) {
      if (param_2 != -0x100000) {
        return 0;
      }
      if (param_1 != 0) {
        return 0;
      }
      iVar3 = FUN_0082a8d7(param_3);
      if (param_3 <= 0.0) {
        if (0.0 <= param_3) {
          dVar2 = 1.0;
        }
        else {
          dVar2 = _DAT_008e35b8;
          if (iVar3 != 1) {
            dVar2 = 0.0;
          }
        }
      }
      else {
        dVar2 = _DAT_008e3598;
        if (iVar3 == 1) {
          dVar2 = -_DAT_008e3598;
        }
      }
      goto LAB_0082aa9c;
    }
    if (param_1 != 0) {
      return 0;
    }
    if (0.0 < param_3) goto LAB_0082aa9c;
    if (0.0 <= param_3) {
      dVar2 = 1.0;
      goto LAB_0082aa9c;
    }
  }
  dVar2 = 0.0;
LAB_0082aa9c:
  *param_4 = dVar2;
  return uVar4;
}

