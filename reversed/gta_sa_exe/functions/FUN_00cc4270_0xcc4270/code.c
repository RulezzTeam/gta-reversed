/*
 * Decompiled function
 * Entry address: 0xcc4270
 * Signature: undefined FUN_00cc4270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: thunk_FUN_01139598 @ 0x1139580 | (global)
 * CALLEE: thunk_FUN_01139668 @ 0x1139650 | (global)
 * CALLEE: FUN_00cc4110 @ 0xcc4110 | (global)
 * CALLEE: FUN_00cc41b0 @ 0xcc41b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

undefined4 FUN_00cc4270(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_0155762a)(param_1);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    iVar3 = thunk_FUN_01139598(iVar1,param_2);
    if (iVar3 == 0) {
      thunk_FUN_01139668(iVar1);
      uVar2 = 2;
    }
    else {
      thunk_FUN_01139668(iVar1);
      uVar2 = FUN_00cc4110(param_2);
      iVar1 = FUN_00cc41b0(iVar3,uVar2);
      if (iVar1 < 0) {
        if (param_4 != (int *)0x0) {
          *param_4 = 0;
        }
        uVar2 = 1;
      }
      else {
        if ((*(int *)(&DAT_013903e0 + iVar1 * 8) == 0) && (*(int *)(&DAT_013903e4 + iVar1 * 8) == 0)
           ) {
          *(undefined4 *)(&DAT_013903e0 + iVar1 * 8) = param_3;
          *(int *)(&DAT_013903e4 + iVar1 * 8) = iVar3;
          if (param_4 != (int *)0x0) {
            *param_4 = iVar3;
          }
        }
        else {
          if (*(int *)(&DAT_013903e4 + iVar1 * 8) != iVar3) {
            if (param_4 != (int *)0x0) {
              *param_4 = 0;
            }
            return 4;
          }
          *(undefined4 *)(&DAT_013903e0 + iVar1 * 8) = param_3;
          if (param_4 != (int *)0x0) {
            *param_4 = *(int *)(&DAT_013903e4 + iVar1 * 8);
          }
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

