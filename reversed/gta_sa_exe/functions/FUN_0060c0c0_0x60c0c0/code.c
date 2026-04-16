/*
 * Decompiled function
 * Entry address: 0x60c0c0
 * Signature: undefined FUN_0060c0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073b380 @ 0x73b380 | (global)
 * CALLEE: FUN_005e3b60 @ 0x5e3b60 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0049cce0 @ 0x49cce0 | (global)
 * CALLEE: FUN_0049cf90 @ 0x49cf90 | (global)
 * CALLEE: FUN_00609f80 @ 0x609f80 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

char FUN_0060c0c0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int in_ECX;
  float *pfVar12;
  float10 fVar13;
  
  if (*(char *)(param_1 + 0x1c) < '\0') {
    fVar13 = (float10)FUN_0073b380(param_1);
    pfVar12 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
    if (*(int *)(in_ECX + 0x14) == 0) {
      pfVar12 = (float *)(in_ECX + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar8 = (float *)(param_1 + 4);
    }
    else {
      pfVar8 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar1 = *pfVar8;
    fVar2 = *pfVar12;
    iVar10 = *param_2;
    fVar3 = pfVar8[1];
    fVar4 = pfVar12[1];
    fVar5 = pfVar8[2];
    fVar6 = pfVar12[2];
    uVar9 = FUN_005e3b60(iVar10);
    iVar10 = FUN_00743c60(iVar10,uVar9);
    if (SQRT((fVar1 - fVar2) * (fVar1 - fVar2) +
             (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar5 - fVar6) * (fVar5 - fVar6)) <=
        *(float *)(iVar10 + 4) * (float)fVar13) {
      if ((((*param_2 == 0x29) && ((*(byte *)(param_1 + 0x36) & 7) == 1)) &&
          (cVar7 = FUN_0049cce0(param_1), cVar7 != '\0')) &&
         (cVar7 = FUN_0049cf90(param_1), cVar7 == -1)) {
        return '\x01';
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        puVar11 = (undefined4 *)(param_1 + 4);
      }
      else {
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      cVar7 = FUN_00609f80(*puVar11,puVar11[1],puVar11[2],param_2,0);
      return '\x01' - (cVar7 != '\0');
    }
  }
  return '\x01';
}

