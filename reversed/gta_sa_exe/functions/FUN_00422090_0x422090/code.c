/*
 * Decompiled function
 * Entry address: 0x422090
 * Signature: undefined FUN_00422090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: undefined3 | undefined3
 * TYPE: uint | uint
 */

uint FUN_00422090(uint param_1,ushort param_2,ushort param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  undefined2 uVar10;
  uint uVar8;
  ushort uVar11;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  undefined3 uVar9;
  
  *param_4 = 0;
  if ((((short)param_1 != -1) && (param_2 != 0xffff)) && (param_3 != 0xffff)) {
    param_1 = param_1 & 0xffff;
    if (((*(int *)(&DAT_0096f854 + param_1 * 4) != 0) &&
        (param_1 = *(uint *)(&DAT_0096f854 + (uint)param_2 * 4), param_1 != 0)) &&
       (*(int *)(&DAT_0096f854 + (uint)param_3 * 4) != 0)) {
      pfVar6 = (float *)FUN_00420a10(auStack_3c);
      fVar1 = *pfVar6;
      pfVar6 = (float *)FUN_00420a10(auStack_30);
      fVar1 = fVar1 - *pfVar6;
      iVar7 = FUN_00420a10(auStack_30);
      fVar2 = *(float *)(iVar7 + 4);
      iVar7 = FUN_00420a10(auStack_24);
      fVar2 = fVar2 - *(float *)(iVar7 + 4);
      pfVar6 = (float *)FUN_00420a10(auStack_24);
      fVar3 = *pfVar6;
      pfVar6 = (float *)FUN_00420a10(auStack_18);
      fVar3 = fVar3 - *pfVar6;
      iVar7 = FUN_00420a10(auStack_18);
      fVar4 = *(float *)(iVar7 + 4);
      iVar7 = FUN_00420a10(auStack_c);
      fVar4 = fVar4 - *(float *)(iVar7 + 4);
      fVar5 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
      uVar11 = (ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 | (ushort)(fVar5 == 0.0) << 0xe
      ;
      uVar10 = (undefined2)((uint)iVar7 >> 0x10);
      if (fVar5 != 0.0) {
        fVar1 = fVar1 * (1.0 / fVar5);
        fVar2 = (1.0 / fVar5) * fVar2;
        fVar5 = SQRT(fVar3 * fVar3 + fVar4 * fVar4);
        uVar11 = (ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 |
                 (ushort)(fVar5 == 0.0) << 0xe;
        if (fVar5 != 0.0) {
          fVar3 = fVar3 * (1.0 / fVar5);
          fVar4 = (1.0 / fVar5) * fVar4;
          fVar5 = fVar1 * fVar4 - fVar3 * fVar2;
          fVar1 = fVar3 * fVar1 + fVar4 * fVar2;
          if (fVar1 < 0.4 != 0 || (fVar1 == 0.4) != 0) {
            if (fVar1 < -0.3) {
              *param_4 = 1;
            }
            uVar9 = (undefined3)
                    (CONCAT22(uVar10,(ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 |
                                     (ushort)(fVar5 == 0.0) << 0xe) >> 8);
            uVar8 = CONCAT31(uVar9,4);
            if ((uVar8 & 0x4100) != 0) {
              uVar8 = CONCAT31(uVar9,2);
            }
            return uVar8;
          }
          return CONCAT31((int3)(CONCAT22(uVar10,(ushort)(fVar1 < 0.4) << 8 |
                                                 (ushort)NAN(fVar1) << 10 |
                                                 (ushort)(fVar1 == 0.4) << 0xe) >> 8),1);
        }
      }
      param_1 = CONCAT22(uVar10,uVar11);
    }
    return param_1 & 0xffffff00;
  }
  return param_1 & 0xffffff00;
}

