/*
 * Decompiled function
 * Entry address: 0x1164ba3
 * Signature: undefined __powhlp(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __d_inttype @ 0x1164b35 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: double | double
 * TYPE: int | int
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
  if (dVar1 < _DAT_0153ce08) {
    dVar1 = -dVar1;
  }
  dVar2 = _DAT_014cb1f8;
  if (param_3._4_4_ == 0x7ff00000) {
    if (param_3._0_4_ != 0) goto LAB_01164c4e;
    if (_DAT_01543280 < dVar1) goto LAB_01164cfe;
    if (_DAT_01543280 <= dVar1) goto LAB_01164c01;
  }
  else {
    if ((param_3._4_4_ == -0x100000) && (param_3._0_4_ == 0)) {
      if (_DAT_01543280 < dVar1) {
        dVar2 = 0.0;
        goto LAB_01164cfe;
      }
      if (dVar1 < _DAT_01543280) goto LAB_01164cfe;
LAB_01164c01:
      uVar4 = 1;
      dVar2 = _DAT_014cb200;
      goto LAB_01164cfe;
    }
LAB_01164c4e:
    if (param_2 != 0x7ff00000) {
      if (param_2 != -0x100000) {
        return 0;
      }
      if (param_1 != 0) {
        return 0;
      }
      iVar3 = __d_inttype(param_3);
      if (param_3 <= _DAT_0153ce08) {
        if (_DAT_0153ce08 <= param_3) {
          dVar2 = 1.0;
        }
        else {
          dVar2 = _DAT_014cb218;
          if (iVar3 != 1) {
            dVar2 = 0.0;
          }
        }
      }
      else {
        dVar2 = _DAT_014cb1f8;
        if (iVar3 == 1) {
          dVar2 = -_DAT_014cb1f8;
        }
      }
      goto LAB_01164cfe;
    }
    if (param_1 != 0) {
      return 0;
    }
    if (_DAT_0153ce08 < param_3) goto LAB_01164cfe;
    if (_DAT_0153ce08 <= param_3) {
      dVar2 = 1.0;
      goto LAB_01164cfe;
    }
  }
  dVar2 = 0.0;
LAB_01164cfe:
  *param_4 = dVar2;
  return uVar4;
}

