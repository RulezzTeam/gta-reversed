/*
 * Decompiled function
 * Entry address: 0x405600
 * Signature: undefined FUN_00405600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00404700 @ 0x404700 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 */

undefined4 FUN_00405600(float *param_1,undefined4 param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  FUN_00404700(param_1,param_2);
  iVar3 = 1;
  iVar4 = 0x34;
  piVar5 = DAT_008e3fb0;
  do {
    if (((-1 < *(char *)(iVar3 + piVar5[1])) &&
        (pfVar2 = (float *)(*piVar5 + iVar4), pfVar2 != (float *)0x0)) &&
       (*(char *)((int)pfVar2 + 0x2e) != '\0')) {
      if (*pfVar2 - -190.0 <= *param_1) {
        if (*param_1 <= pfVar2[2] - 190.0) {
          if (pfVar2[3] - -190.0 <= param_1[1]) {
            if (((param_1[1] <= pfVar2[1] - 190.0) && (*(char *)((int)pfVar2 + 0x2d) == '\0')) &&
               (*(char *)((int)pfVar2 + 0x2f) == '\0')) {
              if (iVar3 < 0x100) {
                iVar4 = iVar3 * 0x34;
                do {
                  if ((*(byte *)(iVar3 + piVar5[1]) & 0x80) == 0) {
                    iVar1 = *piVar5 + iVar4;
                  }
                  else {
                    iVar1 = 0;
                  }
                  iVar3 = iVar3 + 1;
                  iVar4 = iVar4 + 0x34;
                  if (iVar1 != 0) {
                    *(undefined1 *)(iVar1 + 0x2e) = 0;
                    piVar5 = DAT_008e3fb0;
                  }
                } while (iVar4 < 0x3400);
              }
              return 0;
            }
          }
        }
      }
      *(undefined1 *)((int)pfVar2 + 0x2e) = 0;
      piVar5 = DAT_008e3fb0;
    }
    iVar4 = iVar4 + 0x34;
    iVar3 = iVar3 + 1;
    if (0x33ff < iVar4) {
      return 1;
    }
  } while( true );
}

