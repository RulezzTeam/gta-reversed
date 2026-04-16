/*
 * Decompiled function
 * Entry address: 0x4a21d0
 * Signature: undefined FUN_004a21d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a4a10 @ 0x4a4a10 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

undefined4 FUN_004a21d0(float param_1,float param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  char cVar9;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  undefined2 uStack_4;
  
  iVar8 = (int)param_2;
  iVar6 = *(int *)((int)param_2 + 0x28);
  uVar5 = *(ushort *)(iVar6 + 0x60);
  param_1 = (float)uVar5 * 0.001 * param_1;
  fVar7 = param_1 + *(float *)((int)param_2 + 0xc);
  *(float *)((int)param_2 + 0xc) = fVar7;
  if (*(float *)((int)param_2 + 8) <= fVar7) {
    return 1;
  }
  puVar1 = (undefined4 *)((int)param_2 + 0x1c);
  pfVar2 = (float *)((int)param_2 + 0x10);
  *pfVar2 = param_1 * *(float *)((int)param_2 + 0x1c) + *(float *)((int)param_2 + 0x10);
  *(float *)((int)param_2 + 0x14) =
       param_1 * *(float *)((int)param_2 + 0x20) + *(float *)((int)param_2 + 0x14);
  *(float *)((int)param_2 + 0x18) =
       param_1 * *(float *)((int)param_2 + 0x24) + *(float *)((int)param_2 + 0x18);
  fStack_2c = *pfVar2;
  pfVar3 = (float *)((int)param_2 + 8);
  uStack_28 = *(undefined4 *)((int)param_2 + 0x14);
  uStack_24 = *(undefined4 *)((int)param_2 + 0x18);
  uStack_20 = *puVar1;
  uStack_1c = *(undefined4 *)((int)param_2 + 0x20);
  uStack_18 = *(undefined4 *)((int)param_2 + 0x24);
  param_2 = (float)(uint)uVar5;
  FUN_004a4a10(*(undefined4 *)(iVar6 + 0x54),fVar7 / *pfVar3,param_1,
               *(undefined4 *)(*(int *)(iVar6 + 8) + 0xc),0,&fStack_2c);
  *pfVar2 = fStack_2c;
  *(undefined4 *)(iVar8 + 0x14) = uStack_28;
  *(undefined4 *)(iVar8 + 0x18) = uStack_24;
  *puVar1 = uStack_20;
  *(undefined4 *)(iVar8 + 0x20) = uStack_1c;
  *(undefined4 *)(iVar8 + 0x24) = uStack_18;
  if (((char)uStack_4 != '\0') || ((char)((ushort)uStack_4 >> 8) != '\0')) {
    cVar9 = FUN_006eb690(*pfVar2,*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 0x18),
                         &param_2,1,0);
    if (((char)uStack_4 != '\0') && ((cVar9 != '\0' && (*(float *)(iVar8 + 0x18) < param_2)))) {
      *(float *)(iVar8 + 0x18) = param_2;
    }
    if ((char)((ushort)uStack_4 >> 8) != '\0') {
      if (cVar9 == '\0') {
        return 1;
      }
      if (param_2 < *(float *)(iVar8 + 0x18)) {
        return 1;
      }
    }
  }
  if (((fStack_14 <= 0.0) && (fStack_10 <= 0.0)) || ((fStack_c <= 0.0 && (fStack_8 <= 0.0)))) {
    if ((0.0 < fStack_14) || (0.0 < fStack_10)) {
      *(float *)(iVar8 + 0x38) =
           ((fStack_10 - fStack_14) * (float)*(byte *)(iVar8 + 0x32) * 0.003921569 + fStack_14) *
           (float)*(byte *)(iVar8 + 0x31) * param_1 * 0.003921569 + *(float *)(iVar8 + 0x38);
      return 0;
    }
    if ((fStack_c <= 0.0) && (fStack_8 <= 0.0)) {
      return 0;
    }
    fVar7 = ((fStack_8 - fStack_c) * (float)*(byte *)(iVar8 + 0x32) * 0.003921569 + fStack_c) *
            (float)*(byte *)(iVar8 + 0x31);
  }
  else {
    bVar4 = *(byte *)(iVar8 + 0x32);
    if (bVar4 < 0x80) {
      *(float *)(iVar8 + 0x38) =
           ((fStack_10 - fStack_14) * (float)bVar4 * 0.0078125 + fStack_14) *
           (float)*(byte *)(iVar8 + 0x31) * param_1 * 0.003921569 + *(float *)(iVar8 + 0x38);
      return 0;
    }
    fVar7 = ((fStack_8 - fStack_c) * ((float)bVar4 - 128.0) * 0.0078125 + fStack_c) *
            (float)*(byte *)(iVar8 + 0x31);
  }
  *(float *)(iVar8 + 0x38) = *(float *)(iVar8 + 0x38) - fVar7 * param_1 * 0.003921569;
  return 0;
}

