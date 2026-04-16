/*
 * Decompiled function
 * Entry address: 0x8084a0
 * Signature: undefined FUN_008084a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2b90 @ 0x7f2b90 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

int FUN_008084a0(int *param_1,int param_2,int param_3,undefined1 *param_4,undefined1 *param_5,
                undefined1 *param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00c9a6e4 != 0) {
    iVar1 = FUN_007f2b90();
    if (iVar1 == 0) {
      if (*(undefined1 **)(DAT_00c97b24 + 0x144) != &LAB_00801c30) {
        uVar2 = 0;
        if (DAT_00c9a6ec != 0) {
          do {
            if (param_1 == *(int **)(DAT_00c9a6e8 + uVar2 * 4)) break;
            uVar2 = uVar2 + 1;
          } while (uVar2 < DAT_00c9a6ec);
        }
        if (DAT_00c9a6ec == uVar2) {
          iVar1 = (**(code **)(DAT_00c97b24 + 0x134))(DAT_00c9a6ec * 4 + 4,0x40000);
          uVar2 = 0;
          if (DAT_00c9a6e8 != 0) {
            if (DAT_00c9a6ec != 0) {
              do {
                uVar2 = uVar2 + 1;
                *(undefined4 *)(iVar1 + -4 + uVar2 * 4) =
                     *(undefined4 *)(DAT_00c9a6e8 + -4 + uVar2 * 4);
              } while (uVar2 < DAT_00c9a6ec);
            }
            (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c9a6e8);
          }
          *(int **)(iVar1 + uVar2 * 4) = param_1;
          DAT_00c9a6ec = DAT_00c9a6ec + 1;
          DAT_00c9a6e8 = iVar1;
        }
      }
      for (piVar3 = (int *)param_1[4]; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xc]) {
        if (piVar3[2] == param_3) {
          uStack_8 = 1;
          uStack_4 = FUN_008088d0(0x80000017);
          FUN_00808820(&uStack_8);
          return *piVar3;
        }
      }
      iVar1 = (param_2 + 3U & 0xfffffffc) + *param_1;
      if (((param_1[2] == 0) || (iVar1 <= param_1[2])) &&
         (piVar3 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c9a6e4,0x40000),
         piVar3 != (int *)0x0)) {
        *piVar3 = *param_1;
        *param_1 = iVar1;
        piVar3[1] = param_2;
        piVar3[2] = param_3;
        piVar3[3] = 0;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
        piVar3[7] = 0;
        if (param_4 == (undefined1 *)0x0) {
          param_4 = &LAB_008086b0;
        }
        piVar3[8] = (int)param_4;
        if (param_5 == (undefined1 *)0x0) {
          param_5 = &LAB_008086c0;
        }
        piVar3[9] = (int)param_5;
        if (param_6 == (undefined1 *)0x0) {
          param_6 = &LAB_008086d0;
        }
        piVar3[10] = (int)param_6;
        piVar3[0xb] = 0;
        piVar3[0xc] = 0;
        piVar3[0xd] = 0;
        piVar3[0xe] = (int)param_1;
        if (param_1[4] == 0) {
          param_1[4] = (int)piVar3;
          param_1[5] = (int)piVar3;
          return *piVar3;
        }
        *(int **)(param_1[5] + 0x30) = piVar3;
        piVar3[0xd] = param_1[5];
        param_1[5] = (int)piVar3;
        return *piVar3;
      }
    }
    else {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000017);
      FUN_00808820(&uStack_8);
    }
  }
  return -1;
}

