/*
 * Decompiled function
 * Entry address: 0x4d2100
 * Signature: undefined FUN_004d2100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cfc50 @ 0x4cfc50 | (global)
 * CALLEE: FUN_004d06c0 @ 0x4d06c0 | (global)
 * CALLEE: FUN_004cfd90 @ 0x4cfd90 | (global)
 * CALLEE: FUN_004d1610 @ 0x4d1610 | (global)
 * CALLEE: FUN_0059c080 @ 0x59c080 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

void FUN_004d2100(byte *param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  int *in_EAX;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  byte bStack_65;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  puVar6 = (undefined4 *)(iVar3 + 0x10);
  fStack_64 = 0.0;
  fStack_38 = 0.0;
  fStack_34 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  fStack_5c = 0.0;
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  fStack_2c = 0.0;
  fStack_28 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  bStack_65 = 0;
  if (*in_EAX != 0) {
    iVar5 = in_EAX[1];
    piVar8 = in_EAX;
    while (iVar5 != 0) {
      if ((*(int *)(iVar5 + 0x10) != 0) &&
         ((*(byte *)(*(int *)(iVar5 + 0x14) + 0x2e) >> 4 & 1) != 0)) {
        fStack_64 = *(float *)(*(int *)(iVar5 + 0x14) + 0x18) + fStack_64;
      }
      iVar5 = piVar8[2];
      piVar8 = piVar8 + 1;
    }
  }
  piVar7 = in_EAX + 1;
  iVar5 = *piVar7;
  piVar8 = piVar7;
  while (iVar5 != 0) {
    if ((((*(int *)(iVar5 + 0x10) != 0) && ((*(byte *)(*(int *)(iVar5 + 0x10) + 4) >> 1 & 1) != 0))
        && (uVar2 = *(ushort *)(*(int *)(iVar5 + 0x14) + 0x2e), (uVar2 >> 0xd & 1) == 0)) &&
       (((byte)uVar2 >> 6 & 1) != 0)) {
      FUN_004cfc50(&fStack_50,1.0 - fStack_64);
      fStack_34 = fStack_34 + fStack_4c;
      if (*(char *)(*(int *)(*piVar8 + 0x14) + 0x2e) < '\0') {
        fStack_38 = fStack_38 + fStack_50;
      }
    }
    piVar1 = piVar8 + 1;
    piVar8 = piVar8 + 1;
    iVar5 = *piVar1;
  }
  iVar5 = *piVar7;
  while (iVar5 != 0) {
    iVar5 = *piVar7;
    if (*(int *)(iVar5 + 0x10) != 0) {
      bVar4 = FUN_004d06c0(&fStack_50,&fStack_10,1.0 - fStack_64);
      fStack_20 = fStack_10 + fStack_20;
      iVar5 = *piVar7;
      fStack_1c = fStack_c + fStack_1c;
      fStack_18 = fStack_8 + fStack_18;
      fStack_14 = fStack_4 + fStack_14;
      if (((*(byte *)(*(int *)(iVar5 + 0x10) + 4) >> 1 & 1) != 0) &&
         (uVar2 = *(ushort *)(*(int *)(iVar5 + 0x14) + 0x2e), (uVar2 >> 0xd & 1) == 0)) {
        fStack_5c = fStack_5c + fStack_50;
        fStack_58 = fStack_58 + fStack_4c;
        fStack_54 = fStack_48 + fStack_54;
        if ((uVar2 >> 6 & 1) != 0) {
          fStack_40 = fStack_40 + fStack_4c;
          if ((char)uVar2 < '\0') {
            fStack_44 = fStack_44 + fStack_50;
          }
          bStack_65 = bStack_65 | bVar4;
          if (bVar4 != 0) {
            FUN_004cfd90(&fStack_50,1.0 - fStack_64);
            iVar5 = *piVar7;
            fStack_28 = fStack_28 + fStack_4c;
            if (*(char *)(*(int *)(iVar5 + 0x14) + 0x2e) < '\0') {
              fStack_2c = fStack_2c + fStack_50;
            }
          }
        }
      }
    }
    *piVar7 = iVar5 + 0x18;
    piVar8 = piVar7 + 1;
    piVar7 = piVar7 + 1;
    iVar5 = *piVar8;
  }
  if ((*param_1 & 2) == 0) {
    *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) | 0x20003;
    *(undefined4 *)(iVar3 + 0x38) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x24) = 0x3f800000;
    *puVar6 = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined4 *)(iVar3 + 0x40) = 0;
    FUN_004d1610();
    FUN_0059c080(puVar6);
  }
  iVar5 = DAT_00b4ea0c;
  if ((*param_1 & 4) == 0) {
    **(float **)(DAT_00b4ea0c + 0xc) = fStack_44 - fStack_38;
    *(float *)(*(int *)(iVar5 + 0xc) + 4) = fStack_40 - fStack_34;
    if (bStack_65 != 0) {
      **(float **)(iVar5 + 0xc) = fStack_2c + **(float **)(iVar5 + 0xc);
      *(float *)(*(int *)(iVar5 + 0xc) + 4) = fStack_28 + *(float *)(*(int *)(iVar5 + 0xc) + 4);
    }
    *(float *)(iVar3 + 0x40) = fStack_5c - fStack_44;
    *(float *)(iVar3 + 0x44) = fStack_58 - fStack_40;
    *(float *)(iVar3 + 0x48) = fStack_54;
  }
  FUN_007f18a0(puVar6);
  return;
}

