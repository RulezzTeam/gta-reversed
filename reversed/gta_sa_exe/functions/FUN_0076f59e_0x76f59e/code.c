/*
 * Decompiled function
 * Entry address: 0x76f59e
 * Signature: undefined FUN_0076f59e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eef1 @ 0x76eef1 | (global)
 * CALLEE: FUN_0076e748 @ 0x76e748 | (global)
 * CALLEE: FUN_0076ea4f @ 0x76ea4f | (global)
 * CALLEE: FUN_0076f47c @ 0x76f47c | (global)
 * CALLEE: FUN_0076f021 @ 0x76f021 | (global)
 * CALLEE: FUN_0076f0c6 @ 0x76f0c6 | (global)
 * CALLEE: FUN_0076f142 @ 0x76f142 | (global)
 * CALLEE: FUN_0076f4bb @ 0x76f4bb | (global)
 * CALLEE: FUN_0076f379 @ 0x76f379 | (global)
 * CALLEE: FUN_0076e8c4 @ 0x76e8c4 | (global)
 * CALLEE: FUN_0076e943 @ 0x76e943 | (global)
 * CALLEE: FUN_0076ea95 @ 0x76ea95 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 */

undefined4 FUN_0076f59e(uint param_1,int *param_2)

{
  int iVar1;
  uint *in_ECX;
  int iVar2;
  
  in_ECX[10] = param_1;
  param_2[4] = in_ECX[6];
  iVar2 = 0;
  param_2[5] = in_ECX[7];
  iVar1 = FUN_0076eef1();
  if (iVar1 == 0) {
    param_2[4] = in_ECX[6];
    param_2[5] = in_ECX[7];
    if (*in_ECX < in_ECX[1]) {
      iVar2 = FUN_0076e748(*in_ECX,param_2 + 2);
      if (iVar2 == 0) {
        iVar2 = FUN_0076f47c(*in_ECX,param_2 + 2);
        if (iVar2 != 0) {
          *param_2 = 2;
          goto LAB_0076f6f8;
        }
        iVar2 = FUN_0076f021(*in_ECX,param_2 + 2);
        if (iVar2 == 0) {
          iVar2 = FUN_0076f0c6(*in_ECX,param_2 + 2);
          if (iVar2 == 0) {
            iVar2 = FUN_0076f142(*in_ECX,param_2 + 2);
            if (iVar2 == 0) {
              iVar2 = FUN_0076f4bb(*in_ECX,param_2 + 2);
              if (iVar2 == 0) {
                iVar2 = FUN_0076f379(*in_ECX,param_2 + 2);
                if (iVar2 == 0) {
                  iVar2 = FUN_0076e8c4(*in_ECX,param_2 + 2);
                  if (iVar2 == 0) {
                    iVar2 = FUN_0076e943(*in_ECX,param_2 + 2);
                    *param_2 = 1;
                  }
                  else {
                    *param_2 = 9;
                  }
                }
                else {
                  *param_2 = 0;
                }
              }
              else {
                *param_2 = (*(char *)*in_ECX != '\"') + 10;
              }
              goto LAB_0076f6f8;
            }
          }
        }
        *param_2 = 2;
        iVar1 = FUN_0076ea95(*in_ECX + iVar2,param_2);
      }
      else {
        *param_2 = 5;
        iVar1 = FUN_0076ea4f(*in_ECX + iVar2,param_2);
      }
      iVar2 = iVar2 + iVar1;
    }
    else {
      *param_2 = 0xd;
    }
  }
  else {
    *param_2 = 0xc;
  }
LAB_0076f6f8:
  param_2[6] = *in_ECX;
  param_2[7] = iVar2;
  *in_ECX = *in_ECX + iVar2;
  return 0;
}

