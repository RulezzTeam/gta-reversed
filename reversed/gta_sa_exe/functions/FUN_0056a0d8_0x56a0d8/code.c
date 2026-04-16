/*
 * Decompiled function
 * Entry address: 0x56a0d8
 * Signature: undefined FUN_0056a0d8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005df100 @ 0x5df100 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69e0 @ 0x5f69e0 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: FUN_006d1180 @ 0x6d1180 | (global)
 * CALLEE: FUN_00448900 @ 0x448900 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: FUN_00423ea0 @ 0x423ea0 | (global)
 * CALLEE: FUN_0044a3c0 @ 0x44a3c0 | (global)
 * CALLEE: thunk_FUN_01561040 @ 0x423ed0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * CALLEE: FUN_005a1980 @ 0x5a1980 | (global)
 * CALLEE: FUN_00539450 @ 0x539450 | (global)
 * CALLEE: FUN_00566950 @ 0x566950 | (global)
 * CALLEE: FUN_007369e0 @ 0x7369e0 | (global)
 * CALLEE: FUN_007399b0 @ 0x7399b0 | (global)
 * CALLEE: FUN_00707770 @ 0x707770 | (global)
 * CALLEE: FUN_004563a0 @ 0x4563a0 | (global)
 * TYPE: byte | byte
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0056a0d8(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int *in_EAX;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piStack00000004;
  int iStack00000008;
  float *in_stack_00000020;
  float in_stack_00000024;
  char in_stack_00000028;
  
  piVar9 = DAT_00b74490;
  iVar1 = DAT_00b74490[2];
  iVar10 = 0;
  piStack00000004 = in_EAX;
  if (0 < iVar1) {
    iVar11 = 0;
    do {
      if ((((-1 < *(char *)(iVar10 + piVar9[1])) && (iVar8 = *piVar9 + iVar11, iVar8 != 0)) &&
          (cVar2 = FUN_005df8f0(), cVar2 == '\0')) && (cVar2 = FUN_005df100(), cVar2 != '\0')) {
        if (*(int *)(iVar8 + 0x14) == 0) {
          pfVar4 = (float *)(iVar8 + 4);
        }
        else {
          pfVar4 = (float *)(*(int *)(iVar8 + 0x14) + 0x30);
        }
        if ((pfVar4[1] - in_stack_00000020[1]) * (pfVar4[1] - in_stack_00000020[1]) +
            (*pfVar4 - *in_stack_00000020) * (*pfVar4 - *in_stack_00000020) <
            in_stack_00000024 * in_stack_00000024) {
          uVar5 = FUN_0056e210(0xffffffff);
          iVar6 = FUN_005f7e80(uVar5);
          if ((iVar6 == 0) || (cVar2 = FUN_005f69e0(iVar8), cVar2 == '\0')) {
            FUN_00610f20(iVar8);
          }
        }
      }
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0x7c4;
    } while (iVar10 < iVar1);
  }
  iVar1 = piStack00000004[2];
  iStack00000008 = 0;
  if (0 < iVar1) {
    iVar10 = 0;
    do {
      if ((-1 < *(char *)(iStack00000008 + piStack00000004[1])) &&
         (piVar9 = (int *)(*piStack00000004 + iVar10), piVar9 != (int *)0x0)) {
        uVar5 = FUN_0056e210(0xffffffff);
        iVar11 = FUN_005f7e80(uVar5);
        iVar8 = 0;
        if ((char)piVar9[0x122] != '\0') {
          piVar7 = piVar9 + 0x119;
          do {
            if (((*piVar7 != 0) && (iVar11 != 0)) && (cVar2 = FUN_005f69e0(*piVar7), cVar2 != '\0'))
            goto LAB_0056a3b9;
            iVar8 = iVar8 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar8 < (int)(uint)*(byte *)(piVar9 + 0x122));
        }
        iVar11 = FUN_0056e210(0xffffffff);
        if ((piVar9 != *(int **)(iVar11 + 0x584)) || (piVar9[0x164] != 5)) {
          if (piVar9[5] == 0) {
            pfVar4 = (float *)(piVar9 + 1);
          }
          else {
            pfVar4 = (float *)(piVar9[5] + 0x30);
          }
          if ((((pfVar4[1] - in_stack_00000020[1]) * (pfVar4[1] - in_stack_00000020[1]) +
                (*pfVar4 - *in_stack_00000020) * (*pfVar4 - *in_stack_00000020) <
                in_stack_00000024 * in_stack_00000024) && ((*(byte *)(piVar9 + 0x10a) & 8) == 0)) &&
             (cVar2 = FUN_006d1180(), cVar2 != '\0')) {
            if (piVar9[5] == 0) {
              piVar7 = piVar9 + 1;
            }
            else {
              piVar7 = (int *)(piVar9[5] + 0x30);
            }
            cVar2 = FUN_00448900(piVar7);
            if (cVar2 == '\0') {
              piVar7 = piVar9 + 0x118;
              if (piVar9[0x118] != 0) {
                FUN_00610f20(piVar9[0x118]);
                if (*piVar7 != 0) {
                  FUN_00571a00(piVar7);
                }
                *piVar7 = 0;
              }
              iVar11 = 0;
              if ((char)piVar9[0x122] != '\0') {
                piVar7 = piVar9 + 0x119;
                do {
                  iVar8 = *piVar7;
                  if (iVar8 != 0) {
                    FUN_006d1610(iVar8);
                    FUN_00610f20(iVar8);
                  }
                  iVar11 = iVar11 + 1;
                  piVar7 = piVar7 + 1;
                } while (iVar11 < (int)(uint)*(byte *)(piVar9 + 0x122));
              }
              cVar2 = FUN_00423ea0(piVar9);
              if (cVar2 != '\0') {
                FUN_0044a3c0(piVar9);
              }
              thunk_FUN_01561040(piVar9);
              (**(code **)(*piVar9 + 0xc))();
              bVar3 = *(byte *)((int)piVar9 + 0x36) & 7;
              if ((1 < bVar3) && (bVar3 < 5)) {
                FUN_00542860();
              }
              (**(code **)*piVar9)(1);
            }
          }
        }
      }
LAB_0056a3b9:
      iStack00000008 = iStack00000008 + 1;
      iVar10 = iVar10 + 0xa18;
    } while (iStack00000008 < iVar1);
  }
  FUN_005a1980(*in_stack_00000020,in_stack_00000020[1],in_stack_00000020[2],in_stack_00000024);
  FUN_00539450(*in_stack_00000020,in_stack_00000020[1],in_stack_00000020[2],in_stack_00000024);
  FUN_00566950(*in_stack_00000020,in_stack_00000020[1],in_stack_00000020[2],in_stack_00000024);
  FUN_007369e0(*in_stack_00000020,in_stack_00000020[1],in_stack_00000020[2],in_stack_00000024);
  if (in_stack_00000028 != '\0') {
    FUN_007399b0();
    FUN_00707770();
  }
  FUN_004563a0(in_stack_00000020,in_stack_00000024);
  return;
}

