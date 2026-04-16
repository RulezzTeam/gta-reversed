/*
 * Decompiled function
 * Entry address: 0x11350d0
 * Signature: undefined FUN_011350d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1557922, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557926, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_011350d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (*DAT_01557922)(param_1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      (*DAT_01557926)(iVar2,0x7f00);
      iVar2 = (*DAT_01557922)(param_1);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        (*DAT_01557926)(iVar2,0x7f8a);
        iVar2 = (*DAT_01557922)(param_1);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          (*DAT_01557926)(iVar2,0x7f03);
          iVar2 = (*DAT_01557922)(param_1);
          if (iVar2 == 0) {
            uVar1 = 0;
          }
          else {
            (*DAT_01557926)(iVar2,0x7f01);
            iVar2 = (*DAT_01557922)(param_1);
            if (iVar2 == 0) {
              uVar1 = 0;
            }
            else {
              (*DAT_01557926)(iVar2,0x7f88);
              iVar2 = (*DAT_01557922)(param_1);
              if (iVar2 == 0) {
                uVar1 = 0;
              }
              else {
                (*DAT_01557926)(iVar2,0x7f86);
                iVar2 = (*DAT_01557922)(param_1);
                if (iVar2 == 0) {
                  uVar1 = 0;
                }
                else {
                  (*DAT_01557926)(iVar2,0x7f83);
                  iVar2 = (*DAT_01557922)(param_1);
                  if (iVar2 == 0) {
                    uVar1 = 0;
                  }
                  else {
                    (*DAT_01557926)(iVar2,0x7f82);
                    iVar2 = (*DAT_01557922)(param_1);
                    if (iVar2 == 0) {
                      uVar1 = 0;
                    }
                    else {
                      (*DAT_01557926)(iVar2,0x7f84);
                      iVar2 = (*DAT_01557922)(param_1);
                      if (iVar2 == 0) {
                        uVar1 = 0;
                      }
                      else {
                        (*DAT_01557926)(iVar2,0x7f04);
                        iVar2 = (*DAT_01557922)(param_1);
                        if (iVar2 == 0) {
                          uVar1 = 0;
                        }
                        else {
                          (*DAT_01557926)(iVar2,0x7f02);
                          uVar1 = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}

