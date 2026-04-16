/*
 * Decompiled function
 * Entry address: 0x5e17e0
 * Signature: undefined FUN_005e17e0(void * this, int param_1, int param_2, int param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e17e0 @ 0x5e17e0 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void __thiscall FUN_005e17e0(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  
  do {
    if (param_3 <= param_2) {
      return;
    }
    iVar8 = *(int *)(param_1 + ((param_2 + param_3) / 2) * 4);
    iVar9 = *(int *)(iVar8 + 0x14);
    if (iVar9 == 0) {
      pfVar7 = (float *)(iVar8 + 4);
    }
    else {
      pfVar7 = (float *)(iVar9 + 0x30);
    }
    if (*(int *)((int)this + 0x14) == 0) {
      pfVar6 = (float *)((int)this + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)((int)this + 0x14) + 0x30);
    }
    fVar5 = SQRT((*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
                 (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                 (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]));
    iVar8 = param_3;
    iVar9 = param_2;
    do {
      iVar1 = *(int *)((int)this + 0x14);
      while( true ) {
        iVar2 = *(int *)(param_1 + iVar9 * 4);
        iVar3 = *(int *)(iVar2 + 0x14);
        if (iVar3 == 0) {
          pfVar7 = (float *)(iVar2 + 4);
        }
        else {
          pfVar7 = (float *)(iVar3 + 0x30);
        }
        pfVar6 = (float *)(iVar1 + 0x30);
        if (iVar1 == 0) {
          pfVar6 = (float *)((int)this + 4);
        }
        if (fVar5 <= SQRT((*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
                          (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                          (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]))) break;
        iVar9 = iVar9 + 1;
      }
      while( true ) {
        iVar2 = *(int *)(param_1 + iVar8 * 4);
        iVar3 = *(int *)(iVar2 + 0x14);
        if (iVar3 == 0) {
          pfVar7 = (float *)(iVar2 + 4);
        }
        else {
          pfVar7 = (float *)(iVar3 + 0x30);
        }
        pfVar6 = (float *)(iVar1 + 0x30);
        if (iVar1 == 0) {
          pfVar6 = (float *)((int)this + 4);
        }
        if (SQRT((*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
                 (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
                 (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2])) <= fVar5) break;
        iVar8 = iVar8 + -1;
      }
      if (iVar8 < iVar9) break;
      uVar4 = *(undefined4 *)(param_1 + iVar9 * 4);
      *(undefined4 *)(param_1 + iVar9 * 4) = *(undefined4 *)(param_1 + iVar8 * 4);
      iVar9 = iVar9 + 1;
      *(undefined4 *)(param_1 + iVar8 * 4) = uVar4;
      iVar8 = iVar8 + -1;
    } while (iVar9 <= iVar8);
    FUN_005e17e0(this,param_1,param_2,iVar8);
    param_2 = iVar9;
  } while( true );
}

