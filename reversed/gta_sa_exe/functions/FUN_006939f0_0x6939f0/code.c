/*
 * Decompiled function
 * Entry address: 0x6939f0
 * Signature: undefined FUN_006939f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_006939f0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if (*(float *)(in_ECX + 0x1c) != 0.0) {
    iVar2 = *(int *)(in_ECX + 0x14);
    if (iVar2 != 0) {
      if ((*(short *)(iVar2 + 0x2c) != 0x38) && (*(short *)(iVar2 + 0x2c) != 0x3a)) {
        return;
      }
      if (iVar2 != 0) {
        FUN_004cebe0(&LAB_004d1390,0);
      }
    }
    if (*(float *)(in_ECX + 0x1c) <= 0.0) {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = 0x39;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x18);
      uVar4 = 0x3b;
    }
    uVar3 = FUN_004d4610(uVar3,0,uVar4,0x41000000);
    *(undefined4 *)(in_ECX + 0x14) = uVar3;
    FUN_004cebe0(&LAB_00692550,in_ECX);
    return;
  }
  if (*(float *)(in_ECX + 0x20) <= 0.0) {
    if (0.0 <= *(float *)(in_ECX + 0x20)) {
      iVar2 = *(int *)(in_ECX + 0x14);
      if (iVar2 == 0) {
        return;
      }
      if ((*(short *)(iVar2 + 0x2c) != 0x38) && (*(short *)(iVar2 + 0x2c) != 0x3a)) {
        return;
      }
      *(byte *)(iVar2 + 0x2e) = *(byte *)(iVar2 + 0x2e) & 0xfe;
      *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x1c) = 0xc0800000;
      return;
    }
    iVar2 = *(int *)(in_ECX + 0x14);
    if (iVar2 == 0) {
LAB_00693b22:
      uVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x38,0x41000000);
      *(undefined4 *)(in_ECX + 0x14) = uVar3;
      FUN_004cebc0(&LAB_00692550,in_ECX);
    }
    else if (*(short *)(iVar2 + 0x2c) == 0x3a) {
      if (iVar2 != 0) {
        FUN_004cebe0(&LAB_004d1390,0);
      }
      goto LAB_00693b22;
    }
    fVar1 = -*(float *)(in_ECX + 0x20);
    goto LAB_00693ad3;
  }
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 == 0) {
LAB_00693aa7:
    uVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x3a,0x41000000);
    *(undefined4 *)(in_ECX + 0x14) = uVar3;
    FUN_004cebc0(&LAB_00692550,in_ECX);
  }
  else if (*(short *)(iVar2 + 0x2c) == 0x38) {
    if (iVar2 != 0) {
      FUN_004cebe0(&LAB_004d1390,0);
    }
    goto LAB_00693aa7;
  }
  fVar1 = *(float *)(in_ECX + 0x20);
LAB_00693ad3:
  if (fVar1 < 0.6) {
    fVar1 = 0.6;
  }
  *(float *)(*(int *)(in_ECX + 0x14) + 0x24) = fVar1;
  return;
}

