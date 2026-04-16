/*
 * Decompiled function
 * Entry address: 0x566610
 * Signature: undefined FUN_00566610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_006d1180 @ 0x6d1180 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: FUN_00423ea0 @ 0x423ea0 | (global)
 * CALLEE: FUN_0044a3c0 @ 0x44a3c0 | (global)
 * CALLEE: thunk_FUN_01561040 @ 0x423ed0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_00566610(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iStack_1c;
  int iStack_18;
  
  piVar6 = DAT_00b74494;
  iVar1 = DAT_00b74494[2];
  iStack_18 = 0;
  if (0 < iVar1) {
    iStack_1c = 0;
    do {
      if (((-1 < *(char *)(piVar6[1] + iStack_18)) &&
          (puVar11 = (undefined4 *)(*piVar6 + iStack_1c), puVar11 != (undefined4 *)0x0)) &&
         ((iVar8 = FUN_0056e210(0xffffffff), puVar11 != *(undefined4 **)(iVar8 + 0x584) ||
          (puVar11[0x164] != 5)))) {
        if (puVar11[5] == 0) {
          pfVar9 = (float *)(puVar11 + 1);
        }
        else {
          pfVar9 = (float *)(puVar11[5] + 0x30);
        }
        fVar2 = *pfVar9;
        fVar3 = pfVar9[1];
        fVar4 = pfVar9[2];
        if (((((param_1 <= fVar2) && (fVar2 < param_4 != (fVar2 == param_4))) && (param_2 <= fVar3))
            && ((fVar3 < param_5 != (fVar3 == param_5) && (param_3 <= fVar4)))) &&
           ((fVar4 < param_6 != (fVar4 == param_6) &&
            (((*(byte *)(puVar11 + 0x10a) & 8) == 0 && (cVar7 = FUN_006d1180(), cVar7 != '\0'))))))
        {
          piVar10 = puVar11 + 0x118;
          if (puVar11[0x118] != 0) {
            FUN_00610f20(puVar11[0x118]);
            if (*piVar10 != 0) {
              FUN_00571a00(piVar10);
            }
            *piVar10 = 0;
          }
          iVar8 = 0;
          if (*(char *)(puVar11 + 0x122) != '\0') {
            piVar10 = puVar11 + 0x119;
            do {
              iVar5 = *piVar10;
              if (iVar5 != 0) {
                FUN_006d1610(iVar5);
                FUN_00610f20(iVar5);
              }
              iVar8 = iVar8 + 1;
              piVar10 = piVar10 + 1;
            } while (iVar8 < (int)(uint)*(byte *)(puVar11 + 0x122));
          }
          cVar7 = FUN_00423ea0(puVar11);
          if (cVar7 != '\0') {
            FUN_0044a3c0(puVar11);
          }
          thunk_FUN_01561040(puVar11);
          FUN_00563280(puVar11);
          (**(code **)*puVar11)(1);
        }
      }
      iStack_18 = iStack_18 + 1;
      iStack_1c = iStack_1c + 0xa18;
    } while (iStack_18 < iVar1);
  }
  return;
}

