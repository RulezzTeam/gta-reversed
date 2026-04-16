/*
 * Decompiled function
 * Entry address: 0x451b70
 * Signature: undefined FUN_00451b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: float * | float
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_00451b70(uint param_1,float param_2,float param_3,float param_4,uint *param_5,uint *param_6
                 ,uint param_7,undefined1 *param_8)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  float *pfVar7;
  uint *puVar8;
  uint *puVar9;
  int in_ECX;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uStack_1c;
  undefined1 auStack_c [12];
  
  puVar9 = param_5;
  uStack_1c = CONCAT22(uStack_1c._2_2_,0xffff);
  if ((param_5 == (uint *)0x0) || (uStack_1c = *param_5, (short)uStack_1c == -1)) {
LAB_00451c6e:
    puVar8 = (uint *)FUN_0044f460(&param_2,param_2,param_3,param_4,param_1,0x497423fe,0,0,0,0,0);
    uVar2 = *puVar8;
  }
  else {
    if (*(int *)(in_ECX + 0x804 + (uStack_1c & 0xffff) * 4) == 0) {
      *(short *)param_6 = -1;
      *param_8 = 0;
      return;
    }
    pfVar7 = (float *)FUN_00420a10(auStack_c);
    fVar3 = (float)*(byte *)(*(int *)(in_ECX + 0x804 + (uStack_1c & 0xffff) * 4) + 0x16 +
                            (uStack_1c >> 0x10) * 0x1c) * 0.125;
    if (fVar3 < 7.0) {
      fVar3 = 7.0;
    }
    uVar2 = uStack_1c;
    if (fVar3 < SQRT((param_2 - *pfVar7) * (param_2 - *pfVar7) +
                     (param_3 - pfVar7[1]) * (param_3 - pfVar7[1]) +
                     (param_4 - pfVar7[2]) * (param_4 - pfVar7[2]))) goto LAB_00451c6e;
  }
  param_1 = uVar2;
  if (((short)param_1 == -1) || (*(int *)(in_ECX + 0x804 + (param_1 & 0xffff) * 4) == 0)) {
    *(short *)param_6 = -1;
    param_1 = CONCAT22(param_1._2_2_,0xffff);
  }
  else {
    iVar10 = (param_1 >> 0x10) * 0x1c + *(int *)(in_ECX + 0x804 + (param_1 & 0xffff) * 4);
    *(short *)param_6 = -1;
    bVar1 = *(byte *)(iVar10 + 0x18);
    fVar12 = (float10)(param_7 & 0xff) * (float10)0.7853982;
    param_2 = -999999.0;
    sVar6 = 0;
    fVar13 = (float10)fsin(fVar12);
    fVar12 = (float10)fcos(fVar12);
    if ((bVar1 & 0xf) != 0) {
      iVar11 = 0;
      do {
        uVar2 = *(uint *)(*(int *)(in_ECX + 0xa44 + (uint)*(ushort *)(iVar10 + 0x12) * 4) +
                         (*(short *)(iVar10 + 0x10) + iVar11) * 4);
        iVar11 = *(int *)(in_ECX + 0x804 + (uVar2 & 0xffff) * 4);
        if (((iVar11 != 0) &&
            ((iVar11 = (uVar2 >> 0x10) * 0x1c + iVar11, (bVar1 & 0x20) != 0 ||
             ((*(byte *)(iVar11 + 0x18) & 0x20) == 0)))) &&
           (((*(byte *)(iVar10 + 0x19) & 4) != 0 || ((*(byte *)(iVar11 + 0x19) & 4) == 0)))) {
          fVar3 = (float)(int)*(short *)(iVar11 + 8) * 0.125 -
                  (float)(int)*(short *)(iVar10 + 8) * 0.125;
          fVar5 = (float)(int)*(short *)(iVar11 + 10) * 0.125 -
                  (float)(int)*(short *)(iVar10 + 10) * 0.125;
          fVar4 = 1.0 / SQRT(fVar3 * fVar3 + fVar5 * fVar5);
          fVar3 = fVar4 * fVar3;
          fVar4 = fVar4 * fVar5;
          fVar5 = fVar3 * (float)fVar13 + fVar4 * (float)fVar12;
          if (param_2 <= fVar5) {
            *param_6 = uVar2;
            param_2 = fVar5;
            if (fVar3 < 0.0) {
              if (-fVar3 <= ABS(fVar4) + ABS(fVar4)) {
                if (fVar4 <= fVar3 * -2.0) {
                  if (fVar3 + fVar3 <= fVar4) {
                    if (fVar4 <= 0.0) {
                      *param_8 = 5;
                    }
                    else {
                      *param_8 = 7;
                    }
                  }
                  else {
                    *param_8 = 4;
                  }
                }
                else {
                  *param_8 = 0;
                }
              }
              else {
                *param_8 = 6;
              }
            }
            else if (fVar3 <= ABS(fVar4) + ABS(fVar4)) {
              if (fVar4 <= fVar3 + fVar3) {
                if (fVar3 * -2.0 <= fVar4) {
                  if (fVar4 <= 0.0) {
                    *param_8 = 3;
                  }
                  else {
                    *param_8 = 1;
                  }
                }
                else {
                  *param_8 = 4;
                }
              }
              else {
                *param_8 = 0;
              }
            }
            else {
              *param_8 = 2;
            }
          }
        }
        bVar1 = *(byte *)(iVar10 + 0x18);
        sVar6 = sVar6 + 1;
        iVar11 = (int)sVar6;
        puVar9 = param_5;
      } while (iVar11 < (int)(bVar1 & 0xf));
    }
    *puVar9 = param_1;
    if ((short)*param_6 != -1) goto code_r0x00451f4f;
  }
  *param_8 = 0;
  *param_6 = param_1;
code_r0x00451f4f:
  if (((((short)*param_6 == (short)uStack_1c) && (*(ushort *)((int)param_6 + 2) == uStack_1c._2_2_))
      && ((short)uStack_1c != -1)) &&
     (iVar10 = *(int *)(in_ECX + 0x804 + (uStack_1c & 0xffff) * 4), iVar10 != 0)) {
    iVar10 = (uint)uStack_1c._2_2_ * 0x1c + iVar10;
    iVar11 = 0;
    if ((*(byte *)(iVar10 + 0x18) & 0xf) != 0) {
      puVar9 = (uint *)(*(int *)(in_ECX + 0xa44 + (uint)*(ushort *)(iVar10 + 0x12) * 4) +
                       *(short *)(iVar10 + 0x10) * 4);
      while (*(int *)(in_ECX + 0x804 + (*puVar9 & 0xffff) * 4) == 0) {
        iVar11 = iVar11 + 1;
        puVar9 = puVar9 + 1;
        if ((int)(*(byte *)(iVar10 + 0x18) & 0xf) <= iVar11) {
          return;
        }
      }
      *param_6 = *puVar9;
    }
  }
  return;
}

