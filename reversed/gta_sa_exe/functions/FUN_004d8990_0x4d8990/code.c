/*
 * Decompiled function
 * Entry address: 0x4d8990
 * Signature: undefined FUN_004d8990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_004d9e50 @ 0x4d9e50 | (global)
 * CALLEE: FUN_004d7c60 @ 0x4d7c60 | (global)
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: ushort * | ushort
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_004d8990(void)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  byte bStack_22;
  byte bStack_21;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  ushort *puStack_14;
  float fStack_10;
  int iStack_c;
  
  iVar5 = 0;
  bStack_21 = 0;
  bStack_22 = 0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  fStack_18 = 0.0;
  fStack_10 = 0.0;
  if (*(short *)(in_ECX + 0x8e) != 0) {
    pfVar6 = (float *)(in_ECX + 0x110);
    puVar4 = (ushort *)(in_ECX + 6);
    do {
      if (((int *)pfVar6[0x355] == (int *)0x0) ||
         (iVar3 = (**(code **)(*(int *)pfVar6[0x355] + 0xc))(), iVar3 == -1)) {
        *pfVar6 = -100.0;
      }
      else {
        if (fStack_1c < *pfVar6) {
          fStack_1c = *pfVar6;
          bStack_21 = (byte)*puVar4 >> 7;
        }
        if (((*puVar4 & 1) != 0) && (fStack_20 < *pfVar6)) {
          fStack_20 = *pfVar6;
          bStack_22 = (byte)(*puVar4 >> 7) & 1;
        }
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(in_ECX + 0x8e));
  }
  fVar8 = fStack_1c;
  if (fStack_1c < *(float *)(in_ECX + 0x42c)) {
    if (*(char *)(in_ECX + 3) == '\0') {
      fVar8 = *(float *)(in_ECX + 0x42c) - 1.2;
      if (fVar8 <= fStack_1c) goto LAB_004d8aa4;
    }
    else {
      fVar8 = *(float *)(in_ECX + 0x42c) - 0.5;
      if (fVar8 <= fStack_1c) {
LAB_004d8aa4:
        fVar8 = fStack_1c;
      }
      else {
        bStack_21 = 1;
      }
    }
  }
  fStack_1c = fVar8;
  fVar8 = fStack_20;
  if (fStack_20 < *(float *)(in_ECX + 0x428)) {
    if (*(char *)(in_ECX + 2) == '\0') {
      fVar8 = *(float *)(in_ECX + 0x428) - 1.2;
      if (fStack_20 < fVar8) goto LAB_004d8af9;
    }
    else {
      fVar8 = *(float *)(in_ECX + 0x428) - 0.5;
      if (fStack_20 < fVar8) {
        bStack_22 = 1;
        goto LAB_004d8af9;
      }
    }
    fVar8 = fStack_20;
  }
LAB_004d8af9:
  fStack_20 = fVar8;
  iStack_c = 0;
  if (*(short *)(in_ECX + 0x8e) != 0) {
    puStack_14 = (ushort *)(in_ECX + 6);
    pfVar6 = (float *)(in_ECX + 0x110);
    do {
      fVar8 = *pfVar6;
      uVar1 = *puStack_14;
      if ((uVar1 & 4) == 0) {
        if ((uVar1 & 1) == 0) {
          fVar8 = fVar8 - fStack_1c;
        }
        else {
          fVar8 = fVar8 - fStack_20;
        }
      }
      else if (0.0 <= fVar8) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = *pfVar6;
      }
      *pfVar6 = fVar8;
      fVar7 = (float10)FUN_00822130();
      pfVar6[0x40] = (float)fVar7;
      if ((uVar1 & 2) == 0) {
        if ((((uVar1 & 0x40) == 0) || ((int *)pfVar6[0x355] == (int *)0x0)) ||
           (iVar5 = (**(code **)(*(int *)pfVar6[0x355] + 0xc))(), iVar5 < 0)) {
          fStack_18 = fStack_18 + pfVar6[0x40];
        }
        else {
          sVar2 = (**(code **)(*(int *)pfVar6[0x355] + 0x10))();
          iVar5 = (**(code **)(*(int *)pfVar6[0x355] + 0xc))();
          fVar8 = ((float)(sVar2 - iVar5) * pfVar6[0x40]) / (float)(int)sVar2;
          if (0.0 <= fVar8) {
            if (pfVar6[0x40] < fVar8) {
              fVar8 = pfVar6[0x40];
            }
            fStack_18 = fVar8 + fStack_18;
          }
          else {
            fStack_18 = fStack_18 + 0.0;
          }
        }
      }
      else {
        fStack_10 = (float)(fVar7 + (float10)fStack_10);
      }
      iStack_c = iStack_c + 1;
      puStack_14 = puStack_14 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iStack_c < (int)(uint)*(ushort *)(in_ECX + 0x8e));
  }
  *(float *)(in_ECX + 0x42c) = fStack_1c;
  *(float *)(in_ECX + 0x428) = fStack_20;
  *(byte *)(in_ECX + 2) = bStack_22;
  *(byte *)(in_ECX + 3) = bStack_21;
  if (fStack_18 == 0.0) {
    fStack_18 = 0.0;
  }
  else {
    fStack_18 = ((6.4 - fStack_10 * 0.8) * 16383.0) / fStack_18;
    if (16383.0 < fStack_18) {
      fStack_18 = 16383.0;
    }
  }
  iVar5 = 0;
  if (*(short *)(in_ECX + 0x8e) != 0) {
    pfVar6 = (float *)(in_ECX + 0x210);
    puVar4 = (ushort *)(in_ECX + 6);
    do {
      uVar1 = *puVar4;
      if ((uVar1 & 2) == 0) {
        fVar8 = fStack_18 * *pfVar6;
      }
      else {
        fVar8 = *pfVar6 * 16383.0;
      }
      *pfVar6 = fVar8;
      if ((uVar1 & 0x10) == 0) {
        fVar8 = *(float *)(in_ECX + 0x41c) * *(float *)(in_ECX + 0x414);
      }
      else {
        fVar8 = *(float *)(in_ECX + 0x418) * *(float *)(in_ECX + 0x410);
      }
      *pfVar6 = fVar8 * *pfVar6;
      if ((uVar1 & 0x20) == 0) {
        fVar8 = *(float *)(in_ECX + 0x424);
      }
      else {
        fVar8 = *(float *)(in_ECX + 0x420);
      }
      *pfVar6 = fVar8 * *pfVar6;
      if (*pfVar6 == 0.0) {
        if (pfVar6[0x315] != 0.0) {
          fVar8 = -100.0;
LAB_004d8d60:
          FUN_004d7c60(fVar8);
        }
      }
      else if (pfVar6[0x315] != 0.0) {
        fVar7 = (float10)FUN_004d9e50(*pfVar6 * 6.103888e-05);
        fVar8 = (float)(fVar7 * (float10)20.0);
        goto LAB_004d8d60;
      }
      if ((int *)pfVar6[0x315] != (int *)0x0) {
        (**(code **)(*(int *)pfVar6[0x315] + 0x20))(pfVar6[0x40]);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
      pfVar6 = pfVar6 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(in_ECX + 0x8e));
  }
  return;
}

