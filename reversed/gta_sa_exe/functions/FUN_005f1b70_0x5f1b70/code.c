/*
 * Decompiled function
 * Entry address: 0x5f1b70
 * Signature: undefined FUN_005f1b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char | char
 */

undefined4 FUN_005f1b70(int param_1,float *param_2,char param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  pfVar6 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar6 = (float *)(param_1 + 4);
  }
  fVar2 = *param_2 - *pfVar6;
  fVar5 = param_2[1] - pfVar6[1];
  fVar4 = param_2[2] - pfVar6[2];
  uVar8 = CONCAT31((int3)((uint)pfVar6 >> 8),param_3);
  if (param_3 != '\0') {
    fVar3 = fVar2 * *(float *)(iVar1 + 0x10) +
            fVar5 * *(float *)(iVar1 + 0x14) + fVar4 * *(float *)(iVar1 + 0x18);
    uVar8 = CONCAT22((short)((uint)pfVar6 >> 0x10),
                     (ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                     (ushort)(fVar3 == 0.0) << 0xe);
    if (fVar3 < 0.0) {
      return uVar8;
    }
  }
  fVar2 = fVar5 * fVar5 + fVar2 * fVar2 + fVar4 * fVar4;
  if (1600.0 < fVar2) {
    return CONCAT22((short)((uint)uVar8 >> 0x10),
                    (ushort)(1600.0 < fVar2) << 8 | (ushort)NAN(fVar2) << 10 |
                    (ushort)(fVar2 == 1600.0) << 0xe);
  }
  puVar7 = (undefined4 *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    puVar7 = (undefined4 *)(param_1 + 4);
  }
  fStack_4 = (float)puVar7[2] + 0.75;
  uStack_8 = puVar7[1];
  uStack_c = *puVar7;
  uVar8 = FUN_0056a490(&uStack_c,param_2,1,0,0,1,0,1,0);
  return uVar8;
}

