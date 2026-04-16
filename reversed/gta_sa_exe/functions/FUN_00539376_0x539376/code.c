/*
 * Decompiled function
 * Entry address: 0x539376
 * Signature: undefined FUN_00539376(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00539376(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_ESI;
  char *pcVar2;
  
  if (*(float *)(unaff_ESI + 0x1c) < 1.0 == (*(float *)(unaff_ESI + 0x1c) == 1.0)) {
    if (*(float *)(unaff_ESI + 0x1c) < _FUN_00858ca0 ==
        (*(float *)(unaff_ESI + 0x1c) == _FUN_00858ca0)) {
      pcVar2 = "fire_large";
    }
    else {
      pcVar2 = "fire_med";
    }
  }
  else {
    pcVar2 = "fire";
  }
  iVar1 = FUN_004a9be0(pcVar2,param_2,param_3,1);
  *(int *)(unaff_ESI + 0x24) = iVar1;
  if (iVar1 != 0) {
    FUN_004aa2f0();
  }
  return;
}

