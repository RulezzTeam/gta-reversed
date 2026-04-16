/*
 * Decompiled function
 * Entry address: 0x410c00
 * Signature: undefined FUN_00410c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cf50 @ 0x4104e0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00410c00(float *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  
  thunk_FUN_0156cf50(param_1,param_2);
  iVar2 = 1;
  iVar4 = 0x2c;
  piVar1 = DAT_00965560;
  do {
    if (((-1 < *(char *)(piVar1[1] + iVar2)) &&
        (pfVar3 = (float *)(*piVar1 + iVar4), pfVar3 != (float *)0x0)) &&
       (*(char *)((int)pfVar3 + 0x29) != '\0')) {
      if (((*pfVar3 - -110.0 <= *param_1) && (*param_1 <= pfVar3[2] - 110.0)) &&
         ((pfVar3[3] - -110.0 <= param_1[1] && (param_1[1] <= pfVar3[1] - 110.0)))) {
        FUN_004087e0(iVar2 + 25000,0x18);
      }
      *(undefined1 *)((int)pfVar3 + 0x29) = 0;
      piVar1 = DAT_00965560;
    }
    iVar4 = iVar4 + 0x2c;
    iVar2 = iVar2 + 1;
  } while (iVar4 < 0x2bd4);
  return;
}

