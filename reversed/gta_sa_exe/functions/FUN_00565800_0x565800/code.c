/*
 * Decompiled function
 * Entry address: 0x565800
 * Signature: undefined FUN_00565800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_005def60 @ 0x5def60 | (global)
 * CALLEE: FUN_0073a530 @ 0x73a530 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

void FUN_00565800(float param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  piVar3 = DAT_00b74490;
  iVar12 = DAT_00b74490[2];
  if (iVar12 != 0) {
    iVar10 = iVar12 * 0x7c4;
    do {
      iVar11 = iVar12 + -1;
      iVar12 = iVar12 + -1;
      iVar10 = iVar10 + -0x7c4;
      if ((((-1 < *(char *)(iVar11 + piVar3[1])) && (iVar11 = *piVar3 + iVar10, iVar11 != 0)) &&
          (*(int *)(iVar11 + 0x530) != 0x37)) &&
         ((((*(uint *)(iVar11 + 0x46c) & 0x100) == 0 && (*(int *)(iVar11 + 0x730) == 0)) &&
          (((*(uint *)(iVar11 + 0x40) & 0x80000) == 0 && (*(char *)(iVar11 + 0x484) != '\x02'))))))
      {
        iVar1 = *(int *)(iVar11 + 0x14);
        iVar7 = iVar1 + 0x30;
        if (iVar1 == 0) {
          iVar7 = iVar11 + 4;
        }
        iVar6 = iVar1 + 0x30;
        if (0.0 <= *(float *)(iVar7 + 8) - param_3) {
          if (iVar1 == 0) {
            iVar6 = iVar11 + 4;
          }
          fVar2 = *(float *)(iVar6 + 8) - param_3;
        }
        else {
          if (iVar1 == 0) {
            iVar6 = iVar11 + 4;
          }
          fVar2 = -(*(float *)(iVar6 + 8) - param_3);
        }
        if (fVar2 < 5.0) {
          pfVar4 = (float *)(iVar1 + 0x30);
          if (iVar1 == 0) {
            pfVar4 = (float *)(iVar11 + 4);
          }
          pfVar5 = (float *)(iVar1 + 0x30);
          if (0.0 <= *pfVar4 - param_1) {
            if (iVar1 == 0) {
              pfVar5 = (float *)(iVar11 + 4);
            }
            fVar2 = *pfVar5 - param_1;
          }
          else {
            if (iVar1 == 0) {
              pfVar5 = (float *)(iVar11 + 4);
            }
            fVar2 = -(*pfVar5 - param_1);
          }
          if (fVar2 < param_4) {
            iVar7 = iVar1 + 0x30;
            if (iVar1 == 0) {
              iVar7 = iVar11 + 4;
            }
            iVar6 = iVar1 + 0x30;
            if (0.0 <= *(float *)(iVar7 + 4) - param_2) {
              if (iVar1 == 0) {
                iVar6 = iVar11 + 4;
              }
              fVar2 = *(float *)(iVar6 + 4) - param_2;
            }
            else {
              if (iVar1 == 0) {
                iVar6 = iVar11 + 4;
              }
              fVar2 = -(*(float *)(iVar6 + 4) - param_2);
            }
            if (fVar2 < param_4) {
              fStack_18 = param_1;
              fStack_14 = param_2;
              fStack_10 = param_3;
              iVar7 = iVar1 + 0x30;
              if (iVar1 == 0) {
                iVar7 = iVar11 + 4;
              }
              puVar8 = (undefined4 *)FUN_0040fe60(auStack_c,iVar7,&fStack_18);
              uStack_20 = *puVar8;
              uStack_1c = puVar8[1];
              uVar9 = FUN_005def60(&uStack_20);
              FUN_0073a530(iVar11,param_5,0x11,1,3,uVar9);
            }
          }
        }
      }
    } while (iVar12 != 0);
  }
  return;
}

