/*
 * Decompiled function
 * Entry address: 0x65ed40
 * Signature: undefined FUN_0065ed40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c6d0 @ 0x59c6d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

void FUN_0065ed40(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  byte bVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(iVar1 + 0x534);
  if (((iVar2 == 4) || (iVar2 == 6)) || (iVar2 == 7)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar9 = (float *)(iVar1 + 4);
  }
  else {
    pfVar9 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  fVar4 = *pfVar9 - *(float *)(in_ECX + 0x14);
  fVar6 = pfVar9[1] - *(float *)(in_ECX + 0x18);
  fVar5 = pfVar9[2] - *(float *)(in_ECX + 0x1c);
  if (bVar7) {
    uStack_c = *(undefined4 *)(&DAT_00c19728 + (uint)*(byte *)(in_ECX + 0x3c) * 8);
    uStack_8 = *(undefined4 *)(&DAT_00c1972c + (uint)*(byte *)(in_ECX + 0x3c) * 8);
    uStack_4 = 0;
    FUN_0059c6d0(*(undefined4 *)(iVar1 + 0x14),&uStack_c);
    bVar8 = *(byte *)(in_ECX + 0x3d) & 0xef;
  }
  else {
    if ((fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5 <= 9.0) &&
       ((*(byte *)(in_ECX + 0x3d) & 0x10) != 0)) goto LAB_0065ee6b;
    if (*(int *)(iVar1 + 0x14) == 0) {
      puVar10 = (undefined4 *)(iVar1 + 4);
    }
    else {
      puVar10 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    *(undefined4 *)(in_ECX + 0x14) = *puVar10;
    *(undefined4 *)(in_ECX + 0x18) = puVar10[1];
    *(undefined4 *)(in_ECX + 0x1c) = puVar10[2];
    uVar3 = (&DAT_00c196ec)[(uint)*(byte *)(in_ECX + 0x3c) * 2];
    *(undefined4 *)(in_ECX + 0x20) = (&DAT_00c196e8)[(uint)*(byte *)(in_ECX + 0x3c) * 2];
    *(undefined4 *)(in_ECX + 0x24) = uVar3;
    *(undefined4 *)(in_ECX + 0x28) = 0;
    bVar8 = *(byte *)(in_ECX + 0x3d) | 0x10;
  }
  *(byte *)(in_ECX + 0x3d) = bVar8;
LAB_0065ee6b:
  *param_1 = *(undefined4 *)(in_ECX + 0x20);
  param_1[1] = *(undefined4 *)(in_ECX + 0x24);
  param_1[2] = *(undefined4 *)(in_ECX + 0x28);
  return;
}

