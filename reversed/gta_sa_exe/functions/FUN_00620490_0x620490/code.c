/*
 * Decompiled function
 * Entry address: 0x620490
 * Signature: undefined FUN_00620490(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00620490(int param_1)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int in_ECX;
  float *pfVar9;
  float10 fVar10;
  
  if (*(char *)(in_ECX + 0x19) == '\0') {
    if (((*(int *)(in_ECX + 8) != 0) && (cVar3 = FUN_005df8f0(), cVar3 == '\0')) &&
       (*(char *)(in_ECX + 0x18) == '\0')) {
      iVar7 = *(int *)(param_1 + 0x14);
      pfVar9 = (float *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        pfVar9 = (float *)(param_1 + 4);
      }
      iVar2 = *(int *)(*(int *)(in_ECX + 8) + 0x14);
      if (iVar2 == 0) {
        pfVar4 = (float *)(*(int *)(in_ECX + 8) + 4);
      }
      else {
        pfVar4 = (float *)(iVar2 + 0x30);
      }
      if ((float10)0.0 <
          ((float10)*pfVar4 - (float10)*pfVar9) * (float10)*(float *)(iVar7 + 0x10) +
          ((float10)pfVar4[1] - (float10)pfVar9[1]) * (float10)*(float *)(iVar7 + 0x14) +
          ((float10)pfVar4[2] - (float10)pfVar9[2]) * (float10)*(float *)(iVar7 + 0x18)) {
        fVar10 = (float10)fpatan(-((float10)*pfVar4 - (float10)*pfVar9),
                                 (float10)pfVar4[1] - (float10)pfVar9[1]);
        *(float *)(param_1 + 0x55c) = (float)fVar10;
      }
    }
    uVar5 = FUN_00821b40();
    if (uVar5 < *(uint *)(in_ECX + 0x10)) {
      *(uint *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x10) - uVar5;
    }
    else {
      *(undefined4 *)(in_ECX + 0x10) = 0;
    }
    iVar7 = *(int *)(in_ECX + 0xc);
    if (iVar7 == 0) {
      uVar6 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x15,0x40800000);
      *(undefined4 *)(in_ECX + 0xc) = uVar6;
      FUN_004cebe0(&LAB_00620480,in_ECX);
      iVar7 = _rand();
      *(float *)(*(int *)(in_ECX + 0xc) + 0x24) = (float)iVar7 * 3.051851e-05 * 0.25 + 0.75;
    }
    else if (*(int *)(in_ECX + 0x10) == 0) {
      if (*(short *)(iVar7 + 0x2c) == 0x15) {
        FUN_004cebe0(&LAB_004d1390,0);
        uVar6 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,10,0x40800000);
        *(undefined4 *)(in_ECX + 0xc) = uVar6;
        FUN_004cebe0(&LAB_00620480,in_ECX);
        uVar5 = DAT_00b7cb84 - *(int *)(in_ECX + 0x14);
        *(uint *)(in_ECX + 0x10) = uVar5;
        uVar8 = FUN_00407180(8000,12000);
        if (uVar5 < uVar8) {
          *(uint *)(in_ECX + 0x10) = uVar5;
        }
        else {
          uVar6 = FUN_00407180(8000,12000);
          *(undefined4 *)(in_ECX + 0x10) = uVar6;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x1c) = 0xc0800000;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0xc) + 0x2e);
        *pbVar1 = *pbVar1 | 4;
      }
    }
    FUN_005effe0(0x154,0,0x3f800000,0,0,0);
    return 0;
  }
  return 1;
}

