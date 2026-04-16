/*
 * Decompiled function
 * Entry address: 0x42d950
 * Signature: undefined FUN_0042d950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_00426bc0 @ 0x426bc0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0042d950(undefined4 *param_1,int param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    if ((*(short *)(iVar2 + 0x2c) != DAT_00b7cd78) && ((*(byte *)(iVar2 + 0x1c) & 1) != 0)) {
      iVar8 = *(int *)(iVar2 + 0x14);
      *(short *)(iVar2 + 0x2c) = DAT_00b7cd78;
      pfVar5 = (float *)(iVar8 + 0x30);
      if (iVar8 == 0) {
        pfVar5 = (float *)(iVar2 + 4);
      }
      if (param_3 < *pfVar5) {
        pfVar5 = (float *)(iVar8 + 0x30);
        if (iVar8 == 0) {
          pfVar5 = (float *)(iVar2 + 4);
        }
        if (*pfVar5 < param_5) {
          iVar7 = iVar8 + 0x30;
          if (iVar8 == 0) {
            iVar7 = iVar2 + 4;
          }
          if (param_4 < *(float *)(iVar7 + 4)) {
            iVar7 = iVar8 + 0x30;
            if (iVar8 == 0) {
              iVar7 = iVar2 + 4;
            }
            if (*(float *)(iVar7 + 4) < param_6) {
              iVar7 = iVar8 + 0x30;
              if (iVar8 == 0) {
                iVar7 = iVar2 + 4;
              }
              iVar3 = *(int *)(param_2 + 0x14);
              iVar6 = iVar3 + 0x30;
              if (iVar3 == 0) {
                iVar6 = param_2 + 4;
              }
              if (0.0 <= *(float *)(iVar7 + 8) - *(float *)(iVar6 + 8)) {
                if (iVar8 == 0) {
                  iVar8 = iVar2 + 4;
                }
                else {
                  iVar8 = iVar8 + 0x30;
                }
                iVar7 = iVar3 + 0x30;
                if (iVar3 == 0) {
                  iVar7 = param_2 + 4;
                }
                fVar4 = *(float *)(iVar8 + 8) - *(float *)(iVar7 + 8);
              }
              else {
                if (iVar8 == 0) {
                  iVar8 = iVar2 + 4;
                }
                else {
                  iVar8 = iVar8 + 0x30;
                }
                iVar7 = iVar3 + 0x30;
                if (iVar3 == 0) {
                  iVar7 = param_2 + 4;
                }
                fVar4 = -(*(float *)(iVar8 + 8) - *(float *)(iVar7 + 8));
              }
              if ((fVar4 < 8.0) && (iVar8 = FUN_00411990(), 0.9 < *(float *)(iVar8 + 0x28))) {
                FUN_00426bc0(iVar2,param_2,param_7,param_8);
              }
            }
          }
        }
      }
    }
  }
  return;
}

