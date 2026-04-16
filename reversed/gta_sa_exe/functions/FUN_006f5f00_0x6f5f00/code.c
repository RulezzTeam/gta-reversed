/*
 * Decompiled function
 * Entry address: 0x6f5f00
 * Signature: undefined FUN_006f5f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float | float
 */

void FUN_006f5f00(char param_1,float param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    if (param_2 < (float)(&DAT_00c38034)[iVar1]) {
      if (iVar1 < 6) goto LAB_006f5f23;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  iVar1 = 0;
LAB_006f5f23:
  iVar2 = iVar1;
  if ((param_1 == '\0') && (iVar2 = iVar1 + -1, iVar2 < 0)) {
    iVar2 = iVar1 + 5;
  }
  if (ABS(param_2 - (float)(&DAT_00c38034)[iVar2]) < 100.0) {
    if (param_1 == '\0') {
      iVar2 = iVar2 + -1;
    }
    else {
      iVar2 = iVar2 + 1;
    }
    if (iVar2 < 0) {
      iVar2 = iVar2 + 6;
    }
    if (5 < iVar2) {
      iVar2 = 0;
    }
  }
  *param_4 = iVar2;
  *param_3 = (&DAT_00c38034)[iVar2];
  return;
}

