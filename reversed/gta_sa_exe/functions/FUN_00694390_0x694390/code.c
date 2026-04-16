/*
 * Decompiled function
 * Entry address: 0x694390
 * Signature: undefined FUN_00694390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_00692340 @ 0x692340 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_0061e190 @ 0x61e190 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_006939f0 @ 0x6939f0 | (global)
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint3 | uint3
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 */

uint FUN_00694390(int param_1)

{
  float fVar1;
  char cVar2;
  char extraout_AL;
  short sVar3;
  undefined4 in_EAX;
  uint3 uVar9;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint3 extraout_var;
  undefined4 uVar7;
  undefined2 uVar10;
  uint uVar8;
  uint3 extraout_var_00;
  uint3 extraout_var_01;
  int *in_ECX;
  undefined4 uVar11;
  
  uVar7 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_ECX[6]);
  if ((char)in_ECX[6] == '\0') {
    fVar1 = *(float *)(param_1 + 0x540);
    uVar7 = CONCAT22((short)((uint)in_EAX >> 0x10),
                     (ushort)(fVar1 < 1.0) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 1.0) << 0xe);
    if (fVar1 < 1.0) goto LAB_00694605;
    uVar9 = (uint3)((uint)uVar7 >> 8);
    if (*(char *)((int)in_ECX + 0x1a) == '\0') {
      if ((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0) {
        *(undefined1 *)(in_ECX + 6) = 1;
      }
    }
    else {
      piVar4 = (int *)FUN_006819d0();
      if (piVar4 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar4 + 0x10))();
        if (iVar5 != 0x19f) {
          piVar4 = (int *)0x0;
        }
      }
      piVar6 = (int *)FUN_00681810(1);
      if (piVar6 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar6 + 0x10))();
        if (iVar5 != 0x19f) {
          piVar6 = (int *)0x0;
        }
      }
      if ((piVar6 == in_ECX) && (piVar4 != (int *)0x0)) {
        FUN_00692340(param_1);
      }
      else if ((piVar4 == in_ECX) && (piVar6 != (int *)0x0)) {
        uVar8 = (**(code **)(*in_ECX + 0x18))(param_1,1,0);
        return uVar8 & 0xffffff00;
      }
      iVar5 = FUN_00600f70();
      uVar9 = 0;
      if (iVar5 != 0) {
        iVar5 = param_1;
        FUN_00600f70(param_1);
        FUN_0061e190(iVar5);
        uVar9 = extraout_var;
      }
      *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) | 0x4000000;
      *(undefined1 *)((int)in_ECX + 0x1a) = 0;
    }
    uVar8 = CONCAT31(uVar9,*(char *)((int)in_ECX + 0x19));
    if (*(char *)((int)in_ECX + 0x19) != '\0') {
LAB_006945d5:
      return uVar8 & 0xffffff00;
    }
    if (*(char *)((int)in_ECX + 0x1b) != '\0') {
      *(undefined1 *)((int)in_ECX + 0x25) = 4;
      if ((*(ushort *)(in_ECX + 3) != 0) &&
         ((uint)*(ushort *)(in_ECX + 3) + in_ECX[2] < DAT_00b7cb84)) {
        (**(code **)(*in_ECX + 0x18))(param_1,0,0);
      }
      if (0 < *(short *)((int)in_ECX + 0xe)) {
        sVar3 = FUN_00821b40();
        *(short *)((int)in_ECX + 0xe) = (short)in_ECX[3] - sVar3;
      }
      iVar5 = in_ECX[4];
      if (iVar5 == 0) {
        iVar5 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),10);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x1c) = 0xc0000000;
        }
        uVar7 = 0x37;
        uVar11 = 0x8d;
        if ((char)in_ECX[9] == '\0') {
          uVar7 = 0x8d;
          uVar11 = 0x37;
        }
        iVar5 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,uVar7,0x40800000);
        in_ECX[4] = iVar5;
        FUN_004cebc0(&LAB_00692550,in_ECX);
        iVar5 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),uVar11);
        uVar8 = 0;
        if (iVar5 != 0) {
          fVar1 = *(float *)(iVar5 + 0x18);
          uVar10 = (undefined2)((uint)iVar5 >> 0x10);
          uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                  (ushort)(fVar1 == 0.0) << 0xe);
          if (fVar1 >= 0.0 && (fVar1 == 0.0) == 0) {
            fVar1 = *(float *)(iVar5 + 0x1c);
            uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                    (ushort)(fVar1 == 0.0) << 0xe);
            if (fVar1 >= 0.0) {
              if ((*(byte *)(iVar5 + 0x2e) >> 4 & 1) == 0) {
                uVar8 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,3,0x40800000);
              }
              else {
                *(undefined4 *)(iVar5 + 0x1c) = 0xc0800000;
              }
            }
          }
        }
      }
      else {
        fVar1 = *(float *)(iVar5 + 0x18);
        uVar8 = CONCAT22((short)((uint)iVar5 >> 0x10),
                         (ushort)(fVar1 < 0.99) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.99) << 0xe);
        if (fVar1 >= 0.99 && (fVar1 == 0.99) == 0) {
          cVar2 = (char)in_ECX[9];
          uVar8 = CONCAT31((int3)(uVar8 >> 8),cVar2);
          if ((cVar2 == '\x02') || (cVar2 == '\x04')) {
            uVar8 = FUN_006939f0(param_1);
          }
        }
      }
      if ((char)in_ECX[9] == '\x02') {
        *(undefined1 *)((int)in_ECX + 0x1b) = 0;
      }
      goto LAB_006945d5;
    }
    cVar2 = *(char *)((int)in_ECX + 0x25);
    *(char *)((int)in_ECX + 0x25) = cVar2 + -1;
    if (cVar2 != '\0') {
LAB_006945fc:
      return (uint)uVar9 << 8;
    }
    (**(code **)(*in_ECX + 0x18))(param_1,1,0);
    uVar9 = extraout_var_00;
    if (extraout_AL == '\0') goto LAB_006945fc;
  }
  else {
LAB_00694605:
    uVar9 = (uint3)((uint)uVar7 >> 8);
    if (*(char *)((int)in_ECX + 0x19) == '\0') {
      (**(code **)(*in_ECX + 0x18))(param_1,1,0);
      uVar9 = extraout_var_01;
    }
    if (*(char *)((int)in_ECX + 0x1a) != '\0') goto LAB_00694629;
  }
  *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfbffffff;
LAB_00694629:
  return CONCAT31(uVar9,1);
}

