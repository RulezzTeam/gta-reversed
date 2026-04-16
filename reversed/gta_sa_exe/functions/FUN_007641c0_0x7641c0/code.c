/*
 * Decompiled function
 * Entry address: 0x7641c0
 * Signature: undefined FUN_007641c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074f4e0 @ 0x74f4e0 | (global)
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007faa30 @ 0x7faa30 | (global)
 * CALLEE: FUN_004c9970 @ 0x4c9970 | (global)
 * CALLEE: FUN_004c9990 @ 0x4c9990 | (global)
 * CALLEE: FUN_007f5500 @ 0x7f5500 | (global)
 * CALLEE: FUN_0074e2b0 @ 0x74e2b0 | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_007641c0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iStack_d0;
  int iStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  int *piStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined1 auStack_ac [4];
  uint uStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [144];
  undefined4 uStack_10;
  
  iStack_b8 = FUN_0074f4e0(param_2);
  iVar2 = FUN_007ed2d0(param_1,1,&iStack_d0,&uStack_a8);
  if (iVar2 != 0) {
    if ((uStack_a8 < 0x34000) || (0x36003 < uStack_a8)) {
      iStack_b8 = 2;
      uStack_b4 = FUN_008088d0(0x80000004);
      FUN_00808820(&iStack_b8);
    }
    else {
      iVar2 = FUN_007ec9d0(param_1,&iStack_b0,4);
      if (((iVar2 == 4) && (iStack_d0 = iStack_d0 + -4, iStack_b0 == 9)) &&
         (iVar2 = FUN_007ec9d0(param_1,&iStack_c0,4), iVar2 == 4)) {
        iStack_d0 = iStack_d0 + -4;
        puVar3 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x134))(iStack_c0 + 0x18,0x3050d);
        piVar6 = (int *)(param_2 + 0x34);
        *piVar6 = (int)puVar3;
        *puVar3 = 0;
        *(undefined4 *)(*piVar6 + 4) = 0;
        *(int *)(*piVar6 + 0xc) = param_2;
        *(int *)(*piVar6 + 8) = iStack_c0;
        *(int **)(*piVar6 + 0x10) = piVar6;
        *(code **)(*piVar6 + 0x14) = FUN_004c9990;
        piStack_bc = piVar6;
        iVar2 = FUN_007ec9d0(param_1,*piVar6 + 0x18,iStack_c0);
        if (iVar2 == iStack_c0) {
          iVar2 = *piVar6;
          iStack_d0 = iStack_d0 - iStack_c0;
          iVar5 = 2;
          piVar7 = (int *)(iVar2 + 0x20);
          puVar3 = (undefined4 *)(iVar2 + 0x28);
          *piVar7 = 0;
          do {
            *puVar3 = 0;
            puVar3 = puVar3 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          *(undefined4 *)(iVar2 + 0x4c) = 0;
          iVar5 = FUN_007ec9d0(param_1,&iStack_a4,4);
          if (iVar5 == 4) {
            iStack_d0 = iStack_d0 + -4;
            uStack_c4 = iStack_a4 * 8;
            iVar5 = FUN_007ec9d0(param_1,auStack_a0,iStack_a4 * 8);
            if (iVar5 == uStack_c4) {
              iStack_d0 = iStack_d0 - uStack_c4;
              FUN_007faa30(auStack_a0,iVar2 + 0x4c);
              if ((*(int *)(iVar2 + 0x50) != 0) &&
                 (iVar5 = FUN_004c9970(*(int *)(iVar2 + 0x50),piVar7), iVar5 == 0)) {
LAB_00764393:
                FUN_004c9990(*piVar6);
                return 0;
              }
              piVar1 = (int *)*piVar7;
              if (piVar1 != (int *)0x0) {
                uStack_c8 = 0;
                iStack_cc = 0;
                (**(code **)(*piVar1 + 0x2c))(piVar1,0,0,&uStack_c8,0);
                iVar5 = *(int *)(iVar2 + 0x50) * 2;
                if (uStack_c8 != 0) {
                  iStack_cc = FUN_007ec9d0(param_1,uStack_c8,iVar5);
                  (**(code **)(*(int *)*piVar7 + 0x30))((int *)*piVar7);
                }
                if (iStack_cc != iVar5) goto LAB_00764393;
                iStack_d0 = iStack_d0 - iStack_cc;
              }
              uStack_c8 = 0;
              uStack_c4 = 0;
              iStack_cc = 1;
              piVar7 = (int *)(iVar2 + 0x28);
              do {
                iVar5 = FUN_007ec9d0(param_1,piVar7,0x10);
                if (iVar5 != 0x10) goto LAB_007644e5;
                if (*piVar7 != 0) {
                  uStack_c8 = uStack_c8 + 1;
                  iVar8 = *(int *)(iVar2 + 0x54) * piVar7[2];
                  *(undefined1 *)((int)piVar7 + 0xe) = 1;
                  iVar5 = FUN_007f5500(piVar7[2],iVar8,piVar7,piVar7 + 1);
                  if ((iVar5 != 0) || (iStack_cc == 0)) {
                    iStack_cc = 1;
                    (**(code **)(*(int *)*piVar7 + 0x2c))
                              ((int *)*piVar7,piVar7[1],iVar8,auStack_ac,0x800);
                    iVar5 = FUN_007ec9d0(uStack_10,iStack_c0,iVar8);
                    (**(code **)(*(int *)*piVar7 + 0x30))((int *)*piVar7);
                    piVar6 = piStack_bc;
                    if (iVar5 == iVar8) {
                      iStack_cc = 0;
                      iStack_d0 = iStack_d0 - iVar5;
                    }
                  }
                }
                piVar7 = piVar7 + 4;
                uStack_c4 = uStack_c4 + 1;
              } while (uStack_c4 < 2);
              if (iStack_cc == 0) {
                if (uStack_c8 < 2) {
                  iVar5 = *(int *)(iVar2 + 0x1c);
                  *(undefined4 *)(iVar2 + 0x48) = 0;
                  piVar6 = (int *)(iVar2 + 0x6c);
                  do {
                    iVar5 = iVar5 + -1;
                    *piVar6 = *(uint *)(iVar2 + 0x2c) / *(uint *)(iVar2 + 0x30) + piVar6[-4];
                    piVar6 = piVar6 + 9;
                  } while (iVar5 != 0);
                }
                else {
                  if ((DAT_00c9bfd4 & 1) != 0) {
                    *(undefined4 *)(iVar2 + 0x48) = 1;
                  }
                  iVar5 = *(int *)(iVar2 + 0x1c);
                  puVar3 = (undefined4 *)(iVar2 + 0x6c);
                  do {
                    *puVar3 = puVar3[-4];
                    puVar3 = puVar3 + 9;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                }
                iVar5 = *(int *)(iVar2 + 0x1c);
                if (iVar5 != 0) {
                  puVar3 = (undefined4 *)(iVar2 + 0x60);
                  iVar2 = iStack_b8 + 0x10;
                  do {
                    uVar4 = FUN_0074e2b0(iVar2,*puVar3);
                    *puVar3 = uVar4;
                    puVar3 = puVar3 + 9;
                    iVar5 = iVar5 + -1;
                  } while (iVar5 != 0);
                }
                return param_2;
              }
LAB_007644e5:
              FUN_004c9990(*piVar6);
              return 0;
            }
          }
        }
      }
    }
  }
  return 0;
}

