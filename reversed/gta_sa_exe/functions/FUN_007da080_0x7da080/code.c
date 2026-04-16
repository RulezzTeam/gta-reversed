/*
 * Decompiled function
 * Entry address: 0x7da080
 * Signature: undefined FUN_007da080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: _pow @ 0x8220f0 | (global)
 * TYPE: double | double
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_007da080(int param_1)

{
  float fVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  uint uStack_44;
  uint uStack_40;
  undefined1 uStack_30;
  undefined2 uStack_24;
  ushort uStack_20;
  undefined2 uStack_1e;
  double dStack_18;
  
  if (*(float *)(param_1 + 0x15c) != 0.0) {
    if (*(byte *)(param_1 + 0x127) < 9) {
      if (*(float *)(param_1 + 0x160) <= 1e-06) {
        dStack_18 = 1.0;
      }
      else {
        dStack_18 = (double)(1.0 / (*(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x15c)));
      }
      uVar3 = FUN_007debd0(param_1,0x100);
      *(undefined4 *)(param_1 + 0x164) = uVar3;
      uStack_40 = 0;
      do {
        dVar14 = _pow((double)(int)uStack_40 * 0.00392156862745098,dStack_18);
        uStack_30 = (undefined1)(int)ROUND((float)((float10)dVar14 * (float10)255.0 + (float10)0.5))
        ;
        *(undefined1 *)(uStack_40 + *(int *)(param_1 + 0x164)) = uStack_30;
        uStack_40 = uStack_40 + 1;
      } while ((int)uStack_40 < 0x100);
      if ((*(uint *)(param_1 + 0x70) & 0x600080) != 0) {
        fVar1 = *(float *)(param_1 + 0x15c);
        uVar3 = FUN_007debd0(param_1,0x100);
        *(undefined4 *)(param_1 + 0x16c) = uVar3;
        uStack_40 = 0;
        do {
          dVar14 = _pow((double)(int)uStack_40 * 0.00392156862745098,(double)(1.0 / fVar1));
          uStack_30 = (undefined1)
                      (int)ROUND((float)((float10)dVar14 * (float10)255.0 + (float10)0.5));
          *(undefined1 *)(uStack_40 + *(int *)(param_1 + 0x16c)) = uStack_30;
          uStack_40 = uStack_40 + 1;
        } while ((int)uStack_40 < 0x100);
        uVar3 = FUN_007debd0(param_1,0x100);
        *(undefined4 *)(param_1 + 0x168) = uVar3;
        if (*(float *)(param_1 + 0x160) <= 1e-06) {
          fVar1 = *(float *)(param_1 + 0x15c);
        }
        else {
          fVar1 = 1.0 / *(float *)(param_1 + 0x160);
        }
        uStack_40 = 0;
        do {
          dVar14 = _pow((double)(int)uStack_40 * 0.00392156862745098,(double)fVar1);
          uStack_30 = (undefined1)
                      (int)ROUND((float)((float10)dVar14 * (float10)255.0 + (float10)0.5));
          *(undefined1 *)(uStack_40 + *(int *)(param_1 + 0x168)) = uStack_30;
          uStack_40 = uStack_40 + 1;
        } while ((int)uStack_40 < 0x100);
        return;
      }
    }
    else {
      if ((*(byte *)(param_1 + 0x126) & 2) == 0) {
        uStack_40 = (uint)*(byte *)(param_1 + 0x17f);
      }
      else {
        uStack_40 = (uint)*(byte *)(param_1 + 0x17c);
        if ((uint)*(byte *)(param_1 + 0x17c) < (uint)*(byte *)(param_1 + 0x17d)) {
          uStack_40 = (uint)*(byte *)(param_1 + 0x17d);
        }
        if (uStack_40 < *(byte *)(param_1 + 0x17e)) {
          uStack_40 = (uint)*(byte *)(param_1 + 0x17e);
        }
      }
      if (uStack_40 == 0) {
        uStack_40 = 0;
      }
      else {
        uStack_40 = 0x10 - uStack_40;
      }
      if (((*(uint *)(param_1 + 0x70) & 0x400) == 0) || (4 < (int)uStack_40)) {
        if ((int)uStack_40 < 9) {
          if ((int)uStack_40 < 0) {
            uStack_40 = 0;
          }
        }
        else {
          uStack_40 = 8;
        }
      }
      else {
        uStack_40 = 5;
      }
      bVar2 = (byte)uStack_40;
      bVar7 = 8 - bVar2;
      *(uint *)(param_1 + 0x158) = uStack_40 & 0xff;
      iVar10 = 1 << (bVar7 & 0x1f);
      if (*(float *)(param_1 + 0x160) <= 1e-06) {
        dStack_18 = 1.0;
      }
      else {
        dStack_18 = (double)(1.0 / (*(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x15c)));
      }
      uVar3 = FUN_007debd0(param_1,iVar10 * 4);
      *(undefined4 *)(param_1 + 0x170) = uVar3;
      uStack_44 = 0;
      if ((*(uint *)(param_1 + 0x70) & 0x480) == 0) {
        if (0 < iVar10) {
          do {
            uVar3 = FUN_007debd0(param_1,0x200);
            *(undefined4 *)(*(int *)(param_1 + 0x170) + uStack_44 * 4) = uVar3;
            uVar6 = *(int *)(&DAT_008dfaa4 + uStack_40 * 4) * uStack_44 >> 4;
            iVar13 = 0;
            do {
              dVar14 = _pow((double)uVar6 * 1.5259021896696422e-05,dStack_18);
              iVar12 = iVar13 + 2;
              uVar6 = uVar6 + 0x100;
              uStack_24 = (undefined2)
                          (int)ROUND((float)((float10)dVar14 * (float10)65535.0 + (float10)0.5));
              *(undefined2 *)(iVar13 + *(int *)(*(int *)(param_1 + 0x170) + uStack_44 * 4)) =
                   uStack_24;
              iVar13 = iVar12;
            } while (iVar12 < 0x200);
            uStack_44 = uStack_44 + 1;
          } while ((int)uStack_44 < iVar10);
        }
      }
      else {
        if (0 < iVar10) {
          do {
            uVar3 = FUN_007debd0(param_1,0x200);
            *(undefined4 *)(*(int *)(param_1 + 0x170) + uStack_44 * 4) = uVar3;
            uStack_44 = uStack_44 + 1;
          } while ((int)uStack_44 < iVar10);
        }
        uVar11 = 0;
        uVar4 = iVar10 << 8;
        uStack_20 = (ushort)uVar4;
        uStack_1e = (undefined2)((uint)iVar10 >> 8);
        uStack_44 = 0;
        uVar6 = CONCAT22(uStack_1e,uStack_20);
        do {
          dVar14 = _pow(((double)(int)uStack_44 + 0.5) * 0.00390625,1.0 / dStack_18);
          uVar9 = (uint)ROUND((float)((float10)dVar14 * (float10)uVar6));
          if (uVar11 <= uVar9) {
            uStack_20 = (ushort)((uStack_44 & 0xff) << 8) | (ushort)uStack_44;
            do {
              uVar5 = 0xff >> (bVar2 & 0x1f) & uVar11;
              uVar8 = uVar11 >> (bVar7 & 0x1f);
              uVar11 = uVar11 + 1;
              *(ushort *)(*(int *)(*(int *)(param_1 + 0x170) + uVar5 * 4) + uVar8 * 2) = uStack_20;
            } while (uVar11 <= uVar9);
          }
          uStack_44 = uStack_44 + 1;
        } while ((int)uStack_44 < 0x100);
        if (uVar11 < uVar4) {
          do {
            uVar6 = 0xff >> (bVar2 & 0x1f) & uVar11;
            uVar9 = uVar11 >> (bVar7 & 0x1f);
            uVar11 = uVar11 + 1;
            *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x170) + uVar6 * 4) + uVar9 * 2) = 0xffff;
          } while (uVar11 < uVar4);
        }
      }
      if ((*(uint *)(param_1 + 0x70) & 0x600080) != 0) {
        fVar1 = *(float *)(param_1 + 0x15c);
        uVar3 = FUN_007debd0(param_1,iVar10 * 4);
        *(undefined4 *)(param_1 + 0x178) = uVar3;
        uStack_44 = 0;
        if (0 < iVar10) {
          do {
            uVar3 = FUN_007debd0(param_1,0x200);
            *(undefined4 *)(*(int *)(param_1 + 0x178) + uStack_44 * 4) = uVar3;
            uVar6 = *(int *)(&DAT_008dfaa4 + uStack_40 * 4) * uStack_44 >> 4;
            iVar13 = 0;
            do {
              dVar14 = _pow((double)uVar6 * 1.5259021896696422e-05,(double)(1.0 / fVar1));
              iVar12 = iVar13 + 2;
              uVar6 = uVar6 + 0x100;
              uStack_24 = (undefined2)
                          (int)ROUND((float)((float10)dVar14 * (float10)65535.0 + (float10)0.5));
              *(undefined2 *)(iVar13 + *(int *)(*(int *)(param_1 + 0x178) + uStack_44 * 4)) =
                   uStack_24;
              iVar13 = iVar12;
            } while (iVar12 < 0x200);
            uStack_44 = uStack_44 + 1;
          } while ((int)uStack_44 < iVar10);
        }
        if (*(float *)(param_1 + 0x160) <= 1e-06) {
          fVar1 = *(float *)(param_1 + 0x15c);
        }
        else {
          fVar1 = 1.0 / *(float *)(param_1 + 0x160);
        }
        uVar3 = FUN_007debd0(param_1,iVar10 * 4);
        *(undefined4 *)(param_1 + 0x174) = uVar3;
        uStack_44 = 0;
        if (0 < iVar10) {
          do {
            uVar3 = FUN_007debd0(param_1,0x200);
            *(undefined4 *)(*(int *)(param_1 + 0x174) + uStack_44 * 4) = uVar3;
            uVar6 = *(int *)(&DAT_008dfaa4 + uStack_40 * 4) * uStack_44 >> 4;
            iVar13 = 0;
            do {
              dVar14 = _pow((double)uVar6 * 1.5259021896696422e-05,(double)fVar1);
              iVar12 = iVar13 + 2;
              uVar6 = uVar6 + 0x100;
              uStack_24 = (undefined2)
                          (int)ROUND((float)((float10)dVar14 * (float10)65535.0 + (float10)0.5));
              *(undefined2 *)(iVar13 + *(int *)(*(int *)(param_1 + 0x174) + uStack_44 * 4)) =
                   uStack_24;
              iVar13 = iVar12;
            } while (iVar12 < 0x200);
            uStack_44 = uStack_44 + 1;
          } while ((int)uStack_44 < iVar10);
        }
      }
    }
  }
  return;
}

