/*
 * Decompiled function
 * Entry address: 0x61e3f0
 * Signature: undefined FUN_0061e3f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_006924b0 @ 0x6924b0 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0061e3f0(int param_1)

{
  float fVar1;
  char cVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  iVar4 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x31);
  iVar5 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x32);
  iVar6 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x33);
  iVar7 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x34);
  iVar8 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0x35);
  if ((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0) {
    iVar7 = FUN_006010a0(1);
    if ((iVar7 != 0) &&
       (((cVar2 = *(char *)(in_ECX + 0x10), cVar2 == '\x02' || (cVar2 == '\x03')) ||
        (cVar2 == '\x04')))) {
      FUN_006924b0();
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined1 *)(in_ECX + 10) = 0;
    return;
  }
  if ((*(char *)(in_ECX + 10) == '\0') ||
     ((*(char *)(in_ECX + 0x10) == '\x02' &&
      ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 5 & 1) == 0)))) {
    fVar1 = 0.0;
    uStack_c = 0.0;
  }
  else {
    fVar1 = ABS(*(float *)(in_ECX + 0x14)) + ABS(*(float *)(in_ECX + 0x18));
    uStack_c = SQRT(*(float *)(in_ECX + 0x18) * *(float *)(in_ECX + 0x18) +
                    *(float *)(in_ECX + 0x14) * *(float *)(in_ECX + 0x14));
  }
  uStack_4 = 1.0;
  if (0.1 <= fVar1) {
    if ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 1 & 1) == 0) {
      if (iVar4 != 0) {
        if (0.0 <= *(float *)(iVar4 + 0x1c)) {
          *(undefined4 *)(iVar4 + 0x1c) = 0;
          fVar3 = *(float *)(iVar4 + 0x18) - DAT_00b7cb5c * 0.16;
          if (fVar3 < 0.0) {
            fVar3 = 0.0;
          }
          *(float *)(iVar4 + 0x18) = fVar3;
        }
        uStack_4 = DAT_00b7cb5c * *(float *)(iVar4 + 0x1c) * 0.02 + *(float *)(iVar4 + 0x18);
        if ((1.0 < uStack_4) || (0.0 <= uStack_4)) {
          if (1.0 < uStack_4) {
            uStack_4 = 1.0;
          }
        }
        else {
          uStack_4 = 0.0;
        }
        uStack_4 = 1.0 - uStack_4;
      }
      fVar3 = (1.0 / fVar1) * *(float *)(in_ECX + 0x14) * uStack_4;
      uStack_4 = (1.0 / fVar1) * *(float *)(in_ECX + 0x18) * uStack_4;
      if (fVar3 <= 0.0) {
        if (fVar3 < 0.0) {
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0x18) = 0;
            *(undefined4 *)(iVar8 + 0x1c) = 0;
          }
          if (iVar6 == 0) {
            iVar6 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),0,0x33);
          }
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          *(float *)(iVar6 + 0x18) = -fVar3;
          fVar1 = *(float *)(*(int *)(in_ECX + 0x30) + 0x3c);
          *(byte *)(iVar6 + 0x2e) = *(byte *)(iVar6 + 0x2e) | 1;
          *(float *)(iVar6 + 0x24) = fVar1 * uStack_c;
        }
      }
      else {
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0x18) = 0;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
        }
        if (iVar8 == 0) {
          iVar8 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),0,0x35);
        }
        *(float *)(iVar8 + 0x18) = fVar3;
        *(undefined4 *)(iVar8 + 0x1c) = 0;
        fVar1 = *(float *)(*(int *)(in_ECX + 0x30) + 0x3c);
        *(byte *)(iVar8 + 0x2e) = *(byte *)(iVar8 + 0x2e) | 1;
        *(float *)(iVar8 + 0x24) = fVar1 * uStack_c;
      }
      if (0.0 <= uStack_4) {
        if (uStack_4 <= 0.0) goto LAB_0061e88b;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0x18) = 0;
          *(undefined4 *)(iVar5 + 0x1c) = 0;
        }
        if (iVar7 == 0) {
          iVar7 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),0,0x34);
        }
        *(float *)(iVar7 + 0x18) = uStack_4;
      }
      else {
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0x18) = 0;
          *(undefined4 *)(iVar7 + 0x1c) = 0;
        }
        iVar7 = iVar5;
        if (iVar5 == 0) {
          iVar7 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),0,0x32);
        }
        *(float *)(iVar7 + 0x18) = -uStack_4;
      }
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(float *)(iVar7 + 0x24) = *(float *)(*(int *)(in_ECX + 0x30) + 0x3c) * uStack_c;
      *(byte *)(iVar7 + 0x2e) = *(byte *)(iVar7 + 0x2e) | 1;
LAB_0061e88b:
      if ((((*(char *)(in_ECX + 0x10) == '\x01') && (iVar7 = *(int *)(in_ECX + 0x2c), iVar7 != 0))
          && (0.0 < *(float *)(iVar7 + 0x18))) &&
         ((0.0 <= *(float *)(iVar7 + 0x1c) &&
          ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 4 & 1) == 0)))) {
        *(undefined4 *)(iVar7 + 0x1c) = 0xc0800000;
      }
      *(undefined1 *)(in_ECX + 10) = 0;
      return;
    }
    if (*(float *)(in_ECX + 0x14) <= 0.75) {
      if (*(float *)(in_ECX + 0x14) < -0.75) {
        uVar12 = *(undefined4 *)(param_1 + 0x18);
        uVar11 = 0x33;
        goto LAB_0061e659;
      }
      if (0.0 < *(float *)(in_ECX + 0x18)) {
        uVar12 = *(undefined4 *)(param_1 + 0x18);
        uVar11 = 0x34;
        goto LAB_0061e659;
      }
      uVar11 = 0x32;
    }
    else {
      uVar11 = 0x35;
    }
    uVar12 = *(undefined4 *)(param_1 + 0x18);
LAB_0061e659:
    iVar7 = FUN_004d4610(uVar12,0,uVar11,0x41000000);
    *(byte *)(iVar7 + 0x2e) = *(byte *)(iVar7 + 0x2e) | 1;
    FUN_005dec00(0);
    return;
  }
  if ((*(uint *)(*(int *)(in_ECX + 0x30) + 0x18) >> 1 & 1) == 0) {
    uVar12 = 0x41000000;
    uVar11 = 0x31;
  }
  else {
    FUN_005dec00(1);
    iVar4 = *(int *)(param_1 + 0x598);
    if (((iVar4 < 7) || (0xf < iVar4)) && (iVar4 != 6)) {
      uVar10 = *(undefined4 *)(param_1 + 0x4d4);
      uVar9 = *(undefined4 *)(param_1 + 0x18);
      uVar12 = 0x41000000;
      uVar11 = 3;
      goto LAB_0061e565;
    }
    uVar12 = 0x40800000;
    uVar11 = 0xbe;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x18);
  uVar10 = 0;
LAB_0061e565:
  iVar4 = FUN_004d4610(uVar9,uVar10,uVar11,uVar12);
  if (iVar5 != 0) {
    *(ushort *)(iVar5 + 0x2e) = *(ushort *)(iVar5 + 0x2e) & 0xfffe;
  }
  if (iVar6 != 0) {
    *(ushort *)(iVar6 + 0x2e) = *(ushort *)(iVar6 + 0x2e) & 0xfffe;
  }
  if (iVar7 != 0) {
    *(ushort *)(iVar7 + 0x2e) = *(ushort *)(iVar7 + 0x2e) & 0xfffe;
  }
  if (iVar8 != 0) {
    *(ushort *)(iVar8 + 0x2e) = *(ushort *)(iVar8 + 0x2e) & 0xfffe;
  }
  if ((iVar4 != 0) && (0.95 < *(float *)(iVar4 + 0x18))) {
    if (iVar5 != 0) {
      FUN_004cea80(0);
    }
    if (iVar6 != 0) {
      FUN_004cea80(0);
    }
    if (iVar7 != 0) {
      FUN_004cea80(0);
    }
    if (iVar8 != 0) {
      FUN_004cea80(0);
    }
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}

