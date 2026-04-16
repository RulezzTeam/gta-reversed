/*
 * Decompiled function
 * Entry address: 0x7743fa
 * Signature: undefined FUN_007743fa(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: FUN_00775d82 @ 0x775d82 | (global)
 * CALLEE: FUN_00784ecf @ 0x784ecf | (global)
 * CALLEE: FUN_007850b8 @ 0x7850b8 | (global)
 * CALLEE: FUN_0077307b @ 0x77307b | (global)
 * CALLEE: FUN_007743fa @ 0x7743fa | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_007743fa(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 param_6,undefined4 *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_c;
  int iStack_8;
  
  iVar2 = param_2;
  iVar1 = param_1;
  uVar4 = 0;
  iStack_8 = 0;
  uStack_c = 0;
  if (param_7 == (undefined4 *)0x0) {
    param_7 = &uStack_c;
  }
  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 1) {
      iVar3 = FUN_007743fa(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4,param_5,param_6,
                           param_7,&param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar1 = FUN_007743fa(*(undefined4 *)(iVar1 + 0xc),iVar2 + param_2 * 4,param_3,param_4,param_5,
                           param_6,param_7,&param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iStack_8 = param_1 + param_2;
    }
    else {
      if (iVar3 == 5) {
        iVar1 = FUN_007743fa(*(undefined4 *)(param_1 + 0x18),param_2,param_3,param_4,param_5,param_6
                             ,param_7,&iStack_8);
      }
      else {
        if (iVar3 == 7) {
          iVar2 = param_1;
          if (param_5 == 0) {
            do {
              if (*(int *)(iVar2 + 4) != 7) break;
              iVar2 = *(int *)(iVar2 + 0x10);
            } while (iVar2 != 0);
            if (((iVar2 != 0) && (*(int *)(iVar2 + 4) == 8)) && (*(int *)(iVar2 + 0x10) == 3)) {
              param_3 = FUN_00784ecf(&DAT_00879a5c,0x169,0xffffffff,4);
              param_5 = 1;
            }
          }
          if (*(int *)(iVar1 + 0x14) != 0) {
            do {
              iVar2 = FUN_007743fa(*(undefined4 *)(iVar1 + 0x10),param_2 + iStack_8 * 4,param_3,
                                   param_4,param_5,param_6,param_7,&param_1);
              if (iVar2 < 0) {
                return iVar2;
              }
              iStack_8 = iStack_8 + param_1;
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(iVar1 + 0x14));
          }
          goto LAB_007745ed;
        }
        if (iVar3 == 8) {
          if (*(int *)(param_1 + 0x10) == 3) {
            if (param_5 == 0) {
              param_3 = FUN_00784ecf(&DAT_00879a5c,0x169,0xffffffff,4);
            }
            else {
              iVar2 = FUN_007850b8(param_3);
              *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x40;
            }
          }
          iVar1 = FUN_0077307b(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x18),
                               *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),param_2,
                               param_3,param_7,param_6,&iStack_8);
        }
        else {
          if (iVar3 != 10) {
            FUN_00773c7b();
            goto LAB_007745ed;
          }
          iVar1 = FUN_00775d82(*(undefined4 *)(param_1 + 0x20),param_2,param_3,param_4,param_5,
                               param_6,param_7,*(undefined4 *)(param_1 + 0x2c),
                               *(undefined4 *)(param_1 + 0x30),&iStack_8);
        }
      }
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
LAB_007745ed:
  if (param_8 != (int *)0x0) {
    *param_8 = iStack_8;
  }
  return 0;
}

