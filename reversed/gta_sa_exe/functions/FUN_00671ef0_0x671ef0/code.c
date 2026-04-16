/*
 * Decompiled function
 * Entry address: 0x671ef0
 * Signature: undefined FUN_00671ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004509a0 @ 0x4509a0 | (global)
 * CALLEE: FUN_005fff20 @ 0x5fff20 | (global)
 * CALLEE: FUN_0066f4c0 @ 0x66f4c0 | (global)
 * CALLEE: FUN_005ffee0 @ 0x5ffee0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00671ef0(int param_1,undefined4 *param_2)

{
  char cVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  pfVar2 = (float *)FUN_004509a0(auStack_c,*param_2,*(undefined2 *)(param_1 + 0x20));
  fStack_18 = *pfVar2;
  fStack_14 = pfVar2[1];
  fStack_10 = pfVar2[2] + 1.0;
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  if (9.0 < (fStack_18 - *pfVar2) * (fStack_18 - *pfVar2) +
            (fStack_14 - pfVar2[1]) * (fStack_14 - pfVar2[1])) {
    return 0;
  }
  uVar3 = FUN_005fff20();
  cVar1 = FUN_0066f4c0(&fStack_18,uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_005ffee0();
    cVar1 = FUN_0066f4c0(&fStack_18,uVar3);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

