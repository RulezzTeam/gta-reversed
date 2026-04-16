/*
 * Decompiled function
 * Entry address: 0x74e600
 * Signature: undefined FUN_0074e600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ed540 @ 0x7ed540 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: FUN_0074da20 @ 0x74da20 | (global)
 * CALLEE: FUN_0074dd30 @ 0x74dd30 | (global)
 * CALLEE: FUN_0074e350 @ 0x74e350 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int * FUN_0074e600(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_14;
  uint uStack_10;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = FUN_007ed2d0(param_1,1,auStack_c,&uStack_10);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  if ((uStack_10 < 0x34000) || (0x36003 < uStack_10)) {
    uStack_8 = 2;
    uStack_4 = FUN_008088d0(0x80000004);
    FUN_00808820(&uStack_8);
    return (int *)0x0;
  }
  iVar2 = FUN_007ed540(param_1,&iStack_14,4);
  iVar1 = iStack_14;
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  iVar2 = 0;
  param_2[2] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  if (iStack_14 == 0) {
    return param_2;
  }
  if (iStack_14 < 1) {
LAB_0074e70a:
    iVar1 = (**(code **)(DAT_00c97b24 + 0x134))(iStack_14 * 4,0x10501);
    iVar4 = FUN_007ed540(param_1,iVar1,iStack_14 * 4);
    if (iVar4 != 0) {
      iVar2 = 0;
      if (0 < iStack_14) {
        do {
          iVar4 = *(int *)(iVar1 + iVar2 * 4);
          if (iVar4 < 0) {
            iVar4 = FUN_007ed2d0(param_1,7,0,&uStack_10);
            if (iVar4 == 0) {
              (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
              iVar1 = *param_2;
              if (iVar1 == 0) goto LAB_0074e929;
              iVar2 = param_2[1];
              iVar4 = 0;
              if (0 < iVar2) {
                do {
                  FUN_0074da20(*(undefined4 *)(iVar1 + iVar4 * 4));
                  *(undefined4 *)(iVar1 + iVar4 * 4) = 0;
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iVar2);
              }
              goto LAB_0074e911;
            }
            if ((uStack_10 < 0x34000) || (0x36003 < uStack_10)) {
              uStack_8 = 2;
              uStack_4 = FUN_008088d0(0x80000004);
              FUN_00808820(&uStack_8);
              (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
              iVar1 = *param_2;
              if (iVar1 == 0) goto LAB_0074e929;
              iVar2 = param_2[1];
              iVar4 = 0;
              if (0 < iVar2) {
                do {
                  FUN_0074da20(*(undefined4 *)(iVar1 + iVar4 * 4));
                  *(undefined4 *)(iVar1 + iVar4 * 4) = 0;
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iVar2);
              }
              goto LAB_0074e911;
            }
            iVar4 = FUN_0074dd30(param_1);
            if (iVar4 == 0) {
              (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
              iVar1 = *param_2;
              if (iVar1 != 0) {
                iVar2 = param_2[1];
                iVar4 = 0;
                if (0 < iVar2) {
                  do {
                    FUN_0074da20(*(undefined4 *)(iVar1 + iVar4 * 4));
                    *(undefined4 *)(iVar1 + iVar4 * 4) = 0;
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < iVar2);
                }
                (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
                *param_2 = 0;
              }
              param_2[1] = 0;
              param_2[2] = 0;
              return (int *)0x0;
            }
          }
          else {
            iVar4 = *(int *)(*param_2 + iVar4 * 4);
            *(short *)(iVar4 + 0x18) = *(short *)(iVar4 + 0x18) + 1;
          }
          FUN_0074e350(param_2,iVar4);
          FUN_0074da20(iVar4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iStack_14);
      }
      (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
      return param_2;
    }
    (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
    iVar1 = *param_2;
    if (iVar1 == 0) goto LAB_0074e929;
    iVar4 = param_2[1];
    if (0 < iVar4) {
      do {
        FUN_0074da20(*(undefined4 *)(iVar1 + iVar2 * 4));
        *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
LAB_0074e911:
    (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
  }
  else {
    iVar4 = iStack_14 * 4;
    iVar3 = (**(code **)(DAT_00c97b24 + 0x134))(iVar4,&DAT_01030008);
    if (iVar3 != 0) {
      *param_2 = iVar3;
      param_2[2] = iVar1;
      goto LAB_0074e70a;
    }
    uStack_8 = 2;
    uStack_4 = FUN_008088d0(0x80000013,iVar4);
    FUN_00808820(&uStack_8);
    iVar1 = *param_2;
    if (iVar1 == 0) goto LAB_0074e929;
    iVar4 = param_2[1];
    if (0 < iVar4) {
      do {
        FUN_0074da20(*(undefined4 *)(iVar1 + iVar2 * 4));
        *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
    (**(code **)(DAT_00c97b24 + 0x138))(iVar1);
  }
  *param_2 = 0;
LAB_0074e929:
  param_2[1] = 0;
  param_2[2] = 0;
  return (int *)0x0;
}

