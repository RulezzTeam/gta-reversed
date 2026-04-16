/*
 * Decompiled function
 * Entry address: 0x4b2b00
 * Signature: undefined FUN_004b2b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00608970 @ 0x608970 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004ac1e0 @ 0x4ac1e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 */

bool FUN_004b2b00(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int *in_ECX;
  float *pfVar13;
  int iStack_10;
  
  iVar5 = param_1;
  if ((char)in_ECX[3] == '\0') {
    return false;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x47c) + 0xc4);
  fVar2 = *(float *)(*(int *)(param_1 + 0x47c) + 200);
  if (iVar1 == 0) {
    return false;
  }
  param_1 = 0;
  uVar7 = FUN_00608970(0);
  iVar3 = *(int *)(iVar5 + 0x47c);
  iStack_10 = 0;
  do {
    if (iVar1 <= param_1) break;
    iVar4 = *(int *)(iVar3 + 0x130 + iStack_10 * 4);
    if (iVar4 != 0) {
      if (*(int *)(iVar5 + 0x598) == 6) {
        if (*(int *)(iVar4 + 0x598) == 6) {
          iVar8 = FUN_0056e210(0);
          if (*(int **)(iVar8 + 0x480) == (int *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = **(int **)(iVar8 + 0x480);
          }
          if (*(int *)(iVar8 + 0x2c) == 0) goto LAB_004b2c2a;
        }
      }
      else {
        cVar6 = FUN_005df8f0();
        if (cVar6 == '\0') {
          uVar10 = FUN_00608830(*(undefined4 *)(iVar4 + 0x598));
          uVar10 = uVar10 & uVar7;
        }
        else {
          uVar9 = FUN_00608970(0);
          uVar10 = FUN_00608830(*(undefined4 *)(iVar5 + 0x598));
          uVar10 = uVar10 & uVar9;
        }
        if (uVar10 != 0) {
LAB_004b2c2a:
          pfVar13 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
          if (*(int *)(iVar4 + 0x14) == 0) {
            pfVar13 = (float *)(iVar4 + 4);
          }
          if (*(int *)(iVar5 + 0x14) == 0) {
            pfVar11 = (float *)(iVar5 + 4);
          }
          else {
            pfVar11 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
          }
          if ((pfVar11[1] - pfVar13[1]) * (pfVar11[1] - pfVar13[1]) +
              (*pfVar11 - *pfVar13) * (*pfVar11 - *pfVar13) +
              (pfVar11[2] - pfVar13[2]) * (pfVar11[2] - pfVar13[2]) < fVar2 * fVar2) {
            puVar12 = (undefined4 *)(**(code **)(*in_ECX + 0x10))();
            *(undefined2 *)((int)puVar12 + 0xe) = 200;
            *(undefined1 *)(puVar12 + 3) = 0;
            cVar6 = FUN_004ac1e0(iVar4,puVar12);
            if (cVar6 == '\0') {
              (**(code **)*puVar12)(1);
            }
            else {
              param_1 = param_1 + 1;
            }
          }
        }
      }
    }
    iStack_10 = iStack_10 + 1;
  } while (iStack_10 < 0x10);
  return param_1 != 0;
}

