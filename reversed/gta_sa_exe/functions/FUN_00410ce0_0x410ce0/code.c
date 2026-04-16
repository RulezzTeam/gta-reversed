/*
 * Decompiled function
 * Entry address: 0x410ce0
 * Signature: undefined FUN_00410ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cf50 @ 0x4104e0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00410ce0(float *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  thunk_FUN_0156cf50(param_1,param_2);
  iVar4 = 1;
  iVar5 = 0x2c;
  piVar2 = DAT_00965560;
  do {
    if ((((*(byte *)(iVar4 + piVar2[1]) & 0x80) == 0) &&
        (pfVar3 = (float *)(*piVar2 + iVar5), pfVar3 != (float *)0x0)) &&
       (*(char *)((int)pfVar3 + 0x29) != '\0')) {
      *(undefined1 *)((int)pfVar3 + 0x29) = 0;
      piVar2 = DAT_00965560;
      if (((*pfVar3 - -110.0 <= *param_1) && (*param_1 <= pfVar3[2] - 110.0)) &&
         (pfVar3[3] - -110.0 <= param_1[1])) {
        if ((param_1[1] <= pfVar3[1] - 110.0) && (*(char *)(pfVar3 + 10) == '\0')) {
          if (iVar4 < 0xff) {
            iVar5 = iVar4 * 0x2c;
            do {
              if ((*(byte *)(iVar4 + piVar2[1]) & 0x80) == 0) {
                iVar1 = *piVar2 + iVar5;
              }
              else {
                iVar1 = 0;
              }
              iVar4 = iVar4 + 1;
              iVar5 = iVar5 + 0x2c;
              if (iVar1 != 0) {
                *(undefined1 *)(iVar1 + 0x29) = 0;
                piVar2 = DAT_00965560;
              }
            } while (iVar5 < 0x2bd4);
          }
          return 0;
        }
      }
    }
    iVar5 = iVar5 + 0x2c;
    iVar4 = iVar4 + 1;
    if (0x2bd3 < iVar5) {
      return 1;
    }
  } while( true );
}

