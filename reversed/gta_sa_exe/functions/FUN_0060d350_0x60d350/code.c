/*
 * Decompiled function
 * Entry address: 0x60d350
 * Signature: undefined FUN_0060d350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00541190 @ 0x541190 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0060a0a0 @ 0x60a0a0 | (global)
 * CALLEE: FUN_00609380 @ 0x609380 | (global)
 * CALLEE: FUN_0060c840 @ 0x60c840 | (global)
 * CALLEE: FUN_0060a1d0 @ 0x60a1d0 | (global)
 * CALLEE: FUN_005411b0 @ 0x5411b0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_00608da0 @ 0x608da0 | (global)
 * CALLEE: FUN_00608980 @ 0x608980 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0060d350(void)

{
  short *psVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  
  iVar9 = *(int *)(in_ECX + 0x71c);
  if ((DAT_00b6ec2e != '\0') && (iVar9 == 0)) {
    iVar9 = *(int *)(in_ECX + 0x79c);
  }
  iVar6 = FUN_0056e0d0(0xffffffff,0);
  if (iVar6 != 0) goto LAB_0060d434;
  cVar4 = FUN_00541190();
  iVar6 = *(int *)(in_ECX + 0x480);
  if (cVar4 != '\0') {
    sVar5 = FUN_00821b40();
    *(short *)(iVar6 + 0x8a) = *(short *)(iVar6 + 0x8a) + sVar5;
    if ((*(short *)(*(int *)(in_ECX + 0x480) + 0x8a) == 0x4b0) &&
       ((*(uint *)(*(int *)(in_ECX + 0x480) + 0x34) & 0x100) == 0)) {
      FUN_0060a0a0();
    }
    goto LAB_0060d434;
  }
  if ((*(ushort *)(iVar6 + 0x8a) != 0) && (*(ushort *)(iVar6 + 0x8a) < 0x4b0)) {
    if ((iVar9 == 0) || ((*(byte *)(iVar9 + 0x36) & 7) != 3)) {
LAB_0060d418:
      FUN_0060a1d0(1,1,0);
    }
    else {
      if (*(int *)(iVar9 + 0x598) != 8) {
        cVar4 = FUN_00609380();
        if (cVar4 == '\0') goto LAB_0060d418;
      }
      if ((*(uint *)(iVar6 + 0x34) & 0x100) == 0) {
        FUN_0060c840(iVar9);
      }
    }
  }
  *(undefined2 *)(*(int *)(in_ECX + 0x480) + 0x8a) = 0;
LAB_0060d434:
  if ((*(uint *)(*(int *)(in_ECX + 0x480) + 0x34) & 0x100) == 0) {
    iVar6 = FUN_0056e0d0(0xffffffff,0);
    if (iVar6 == 0) {
      cVar4 = FUN_005411b0();
      if (cVar4 == '\0') {
        uVar2 = *(ushort *)(*(int *)(in_ECX + 0x480) + 0x88);
        if ((uVar2 != 0) && (uVar2 < 0x4b0)) {
          if ((iVar9 == 0) ||
             (((*(byte *)(iVar9 + 0x36) & 7) != 3 || (*(int *)(iVar9 + 0x598) != 8)))) {
            FUN_0060a1d0(0,1,0);
          }
          else {
            FUN_0060c840(iVar9);
          }
        }
        *(undefined2 *)(*(int *)(in_ECX + 0x480) + 0x88) = 0;
      }
      else {
        iVar9 = *(int *)(in_ECX + 0x480);
        sVar5 = FUN_00821b40();
        psVar1 = (short *)(iVar9 + 0x88);
        *psVar1 = *psVar1 + sVar5;
        if (0x4af < *(ushort *)(*(int *)(in_ECX + 0x480) + 0x88)) {
          FUN_0060a0a0();
        }
      }
    }
    piVar3 = DAT_00b74490;
    if (((byte)DAT_00b7cb4c & 0x1f) == 6) {
      iVar9 = DAT_00b74490[2];
      if (iVar9 != 0) {
        iVar6 = iVar9 * 0x7c4;
        do {
          iVar8 = iVar9 + -1;
          iVar9 = iVar9 + -1;
          iVar6 = iVar6 + -0x7c4;
          if (((-1 < *(char *)(iVar8 + piVar3[1])) && (iVar8 = *piVar3 + iVar6, iVar8 != 0)) &&
             (*(int *)(iVar8 + 0x598) == 8)) {
            iVar8 = FUN_0056e210(0xffffffff);
            if (*(int **)(iVar8 + 0x480) == (int *)0x0) {
              iVar8 = 0;
            }
            else {
              iVar8 = **(int **)(iVar8 + 0x480);
            }
            if (*(int *)(iVar8 + 0x2c) < 1) {
              uVar7 = FUN_00608830(6);
              FUN_00608980(4,uVar7);
            }
            else {
              uVar7 = FUN_00608830(6);
              FUN_00608da0(4,uVar7);
            }
          }
        } while (iVar9 != 0);
      }
    }
  }
  return;
}

