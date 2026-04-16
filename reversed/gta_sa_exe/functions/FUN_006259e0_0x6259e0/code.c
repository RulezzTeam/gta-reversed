/*
 * Decompiled function
 * Entry address: 0x6259e0
 * Signature: undefined FUN_006259e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

void FUN_006259e0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar6 = FUN_00743c60(*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),1);
  if (*(char *)(in_ECX + 9) == '\0') {
    uVar7 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar6 + 0x1c),0xe4,
                         0x41800000);
    goto LAB_00625b44;
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 == 0) {
LAB_00625a8b:
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    cVar5 = FUN_00509760((float *)(in_ECX + 0x14),&uStack_c);
    if (cVar5 != '\0') {
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar9 = (float *)(param_1 + 4);
      }
      else {
        pfVar9 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      fVar2 = *(float *)(in_ECX + 0x14) - *pfVar9;
      fVar4 = *(float *)(in_ECX + 0x18) - pfVar9[1];
      fVar3 = *(float *)(in_ECX + 0x1c) - pfVar9[2];
      if (100.0 < fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) goto LAB_00625b15;
    }
    if ((*(char *)(in_ECX + 10) == '\0') &&
       (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) != 0x27)) goto LAB_00625b15;
    uVar7 = *(undefined4 *)(iVar6 + 0x1c);
    uVar10 = *(undefined4 *)(param_1 + 0x18);
    uVar11 = 0xe5;
  }
  else {
    pfVar9 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar9 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar8 = (float *)(iVar1 + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    if ((*pfVar8 - *pfVar9) * (*pfVar8 - *pfVar9) +
        (pfVar8[1] - pfVar9[1]) * (pfVar8[1] - pfVar9[1]) +
        (pfVar8[2] - pfVar9[2]) * (pfVar8[2] - pfVar9[2]) <= 100.0) goto LAB_00625a8b;
LAB_00625b15:
    uVar7 = *(undefined4 *)(iVar6 + 0x1c);
    uVar10 = *(undefined4 *)(param_1 + 0x18);
    uVar11 = 0xe6;
  }
  uVar7 = FUN_004d4610(uVar10,uVar7,uVar11,0x447a0000);
LAB_00625b44:
  *(undefined4 *)(in_ECX + 0xc) = uVar7;
  FUN_004cebe0(&LAB_0061f890,in_ECX);
  return;
}

