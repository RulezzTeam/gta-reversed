/*
 * Decompiled function
 * Entry address: 0x622450
 * Signature: undefined FUN_00622450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_00622450 @ 0x622450 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 */

int FUN_00622450(float param_1,char param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iStack_8;
  int iStack_4;
  
  iVar2 = (int)param_1;
  iStack_8 = 0;
  if (param_2 == '\0') {
    iVar4 = FUN_005f7e80(param_1);
    if (iVar4 != 0) {
      iVar4 = FUN_005f69a0();
      if ((iVar4 != 0) && ((float)iVar4 != param_1)) {
        iStack_8 = *(int *)(iVar4 + 0x71c);
        if ((iStack_8 == 0) || ((*(byte *)(iStack_8 + 0x36) & 7) != 3)) {
          iStack_8 = FUN_00622450(iVar4,1);
        }
      }
    }
  }
  iStack_4 = 0;
  param_1 = 3.4028235e+38;
  iVar4 = 0;
  do {
    iVar5 = FUN_005f69b0(iVar4);
    if ((iVar5 != 0) && (iVar5 != iStack_8)) {
      cVar3 = FUN_005e0170();
      if ((cVar3 != '\0') && ((0.0 < *(float *)(iVar5 + 0x540) && (iVar5 != iVar2)))) {
        cVar3 = FUN_005f7f40(iVar5,iVar2);
        if (cVar3 == '\0') {
          pfVar8 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
          if (*(int *)(iVar2 + 0x14) == 0) {
            pfVar8 = (float *)(iVar2 + 4);
          }
          if (*(int *)(iVar5 + 0x14) == 0) {
            pfVar6 = (float *)(iVar5 + 4);
          }
          else {
            pfVar6 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
          }
          fVar1 = (*pfVar6 - *pfVar8) * (*pfVar6 - *pfVar8) +
                  (pfVar6[1] - pfVar8[1]) * (pfVar6[1] - pfVar8[1]) +
                  (pfVar6[2] - pfVar8[2]) * (pfVar6[2] - pfVar8[2]);
          if (fVar1 < param_1) {
            cVar3 = FUN_005df8f0();
            if (cVar3 != '\0') {
              if (*(int **)(iVar5 + 0x480) == (int *)0x0) {
                iVar7 = 0;
              }
              else {
                iVar7 = **(int **)(iVar5 + 0x480);
              }
              if (((*(char *)(iVar7 + 0x18) != '\0') && (*(int *)(iVar2 + 0x598) != 6)) &&
                 (*(char *)(iVar2 + 0x484) == '\x01')) goto LAB_006225c1;
            }
            param_1 = fVar1;
            iStack_4 = iVar5;
          }
        }
      }
    }
LAB_006225c1:
    iVar4 = iVar4 + 1;
    if (7 < iVar4) {
      if (iStack_4 == 0) {
        iStack_4 = iStack_8;
      }
      return iStack_4;
    }
  } while( true );
}

