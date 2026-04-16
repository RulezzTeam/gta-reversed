/*
 * Decompiled function
 * Entry address: 0x4c63e0
 * Signature: undefined FUN_004c63e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c6200 @ 0x4c6200 | (global)
 * CALLEE: FUN_007f3820 @ 0x7f3820 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * TYPE: int | int
 */

void FUN_004c63e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < DAT_00aae950) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00aae950);
  }
  iVar3 = 0;
  if (0 < DAT_00b1bf58) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b1bf58);
  }
  iVar3 = 0;
  if (0 < DAT_00b1c934) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b1c934);
  }
  iVar3 = 0;
  if (0 < DAT_00b1c960) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b1c960);
  }
  iVar3 = 0;
  if (0 < DAT_00b1e128) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b1e128);
  }
  iVar3 = 0;
  if (0 < DAT_00b1e158) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b1e158);
  }
  iVar3 = 0;
  if (0 < DAT_00b1e958) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b1e958);
  }
  iVar3 = 0;
  if (0 < DAT_00b1f650) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b1f650);
  }
  iVar3 = 0;
  if (0 < DAT_00b478f8) {
    do {
      FUN_004c6200();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00b478f8);
  }
  iVar3 = 0;
  if (0 < DAT_00b4c2d8) {
    piVar4 = &DAT_00b4c310;
    do {
      if ((char)piVar4[-10] == '\0') {
        if (piVar4[-1] != 0) {
          FUN_007f3820(piVar4[-1]);
          piVar4[-1] = 0;
        }
        if (*piVar4 != 0) {
          FUN_007f3820(*piVar4);
          *piVar4 = 0;
        }
      }
      else if ((char)piVar4[-10] == '\a') {
        if ((void *)piVar4[-3] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          _free((void *)piVar4[-3]);
        }
        iVar1 = piVar4[-2];
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 4);
          if (iVar2 != 0) {
            FUN_0074bf20(iVar1,0);
            FUN_007f05a0(iVar2);
          }
          FUN_00749dc0(iVar1);
          piVar4[-2] = 0;
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x10;
    } while (iVar3 < DAT_00b4c2d8);
  }
  DAT_00aae950 = 0;
  DAT_00b1bf58 = 0;
  DAT_00b1c934 = 0;
  DAT_00b1c960 = 0;
  DAT_00b1e128 = 0;
  DAT_00b1e158 = 0;
  DAT_00b1e958 = 0;
  DAT_00b1f650 = 0;
  DAT_00b478f8 = 0;
  DAT_00b4c2d8 = 0;
  return;
}

