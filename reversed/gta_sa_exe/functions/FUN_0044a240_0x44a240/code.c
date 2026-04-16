/*
 * Decompiled function
 * Entry address: 0x44a240
 * Signature: undefined FUN_0044a240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

uint FUN_0044a240(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  float *extraout_ECX;
  int iVar9;
  int extraout_EDX;
  uint uVar10;
  float fStack_2c;
  uint uStack_28;
  
  uVar10 = 0;
  fStack_2c = 99999.9;
  uStack_28 = 0xffffffff;
  uVar8 = 0xffffffff;
  if (DAT_0096c024 != 0) {
    iVar9 = *(int *)(param_1 + 0x14);
    do {
      puVar6 = (undefined4 *)(iVar9 + 0x30);
      if (iVar9 == 0) {
        puVar6 = (undefined4 *)(param_1 + 4);
      }
      cVar5 = FUN_004487d0(*puVar6,puVar6[1],puVar6[2],0x40e00000);
      if (cVar5 != '\0') {
        pfVar7 = (float *)(extraout_EDX + 0x30);
        fVar1 = extraout_ECX[8] * 0.5;
        fVar2 = extraout_ECX[9] * 0.5;
        if (extraout_EDX == 0) {
          pfVar7 = (float *)(param_1 + 4);
        }
        fVar3 = *pfVar7 - (extraout_ECX[5] * fVar2 + extraout_ECX[3] * fVar1 + *extraout_ECX);
        fVar4 = pfVar7[1] - (extraout_ECX[6] * fVar2 + extraout_ECX[4] * fVar1 + extraout_ECX[1]);
        fVar1 = pfVar7[2] - (fVar2 * 0.0 + fVar1 * 0.0 + extraout_ECX[2]);
        fVar1 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1);
        if (fVar1 < fStack_2c) {
          fStack_2c = fVar1;
          uStack_28 = uVar10;
        }
      }
      uVar10 = uVar10 + 1;
      uVar8 = uStack_28;
      iVar9 = extraout_EDX;
    } while (uVar10 < DAT_0096c024);
  }
  return uVar8;
}

