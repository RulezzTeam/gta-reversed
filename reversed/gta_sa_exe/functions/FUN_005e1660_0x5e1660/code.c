/*
 * Decompiled function
 * Entry address: 0x5e1660
 * Signature: undefined FUN_005e1660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_005e1660(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int in_ECX;
  float *pfVar9;
  int iVar10;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined1 auStack_2c [44];
  
  iVar1 = *(int *)(param_1 + 0x14);
  pfVar9 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar9 = (float *)(param_1 + 4);
  }
  iVar2 = *(int *)(in_ECX + 0x14);
  pfVar6 = (float *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    pfVar6 = (float *)(in_ECX + 4);
  }
  fVar3 = *pfVar9 - *pfVar6;
  iVar10 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar10 = param_1 + 4;
  }
  iVar7 = iVar2 + 0x30;
  if (iVar2 == 0) {
    iVar7 = in_ECX + 4;
  }
  fVar4 = *(float *)(iVar10 + 4) - *(float *)(iVar7 + 4);
  if (param_2 == '\0') {
    if (fVar3 * *(float *)(iVar2 + 0x10) + fVar4 * *(float *)(iVar2 + 0x14) < 0.0) {
      return 0;
    }
    if (40.0 <= SQRT(fVar3 * fVar3 + fVar4 * fVar4)) {
      return 0;
    }
  }
  puVar8 = (undefined4 *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    puVar8 = (undefined4 *)(in_ECX + 4);
  }
  uStack_38 = *puVar8;
  uStack_34 = puVar8[1];
  fStack_30 = (float)puVar8[2] + 1.0;
  puVar8 = (undefined4 *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    puVar8 = (undefined4 *)(param_1 + 4);
  }
  uStack_44 = *puVar8;
  uStack_40 = puVar8[1];
  fStack_3c = (float)puVar8[2];
  if ((*(byte *)(param_1 + 0x36) & 7) == 3) {
    fStack_3c = fStack_3c + 1.0;
  }
  if (param_2 == '\0') {
    cVar5 = FUN_0056ba00(&uStack_38,&uStack_44,auStack_2c,&param_2,1,0,0,0,0,0,0,0);
  }
  else {
    cVar5 = FUN_0056ba00(&uStack_38,&uStack_44,auStack_2c,&param_2,1,0,0,1,0,0,0,1);
  }
  if (cVar5 != '\0') {
    return 0;
  }
  return 1;
}

