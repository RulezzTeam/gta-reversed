/*
 * Decompiled function
 * Entry address: 0x5929f0
 * Signature: undefined FUN_005929f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005913e0 @ 0x5913e0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 */

undefined4 FUN_005929f0(void)

{
  char cVar1;
  float *pfVar2;
  int in_ECX;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  if (DAT_00b6f03c == 0) {
    pfVar2 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar2 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_18 = *pfVar2;
  fStack_14 = pfVar2[1];
  fStack_10 = pfVar2[2];
  cVar1 = FUN_005913e0(&fStack_18,0x40a00000,0x40a00000,0);
  if (cVar1 != '\0') {
    return 1;
  }
  if (('\0' < *(char *)(*(int *)(in_ECX + 0x14) + 5)) &&
     (fStack_18 = fStack_18 - *(float *)(in_ECX + 0x400),
     fStack_14 = fStack_14 - *(float *)(in_ECX + 0x404),
     fStack_18 * fStack_18 + fStack_14 * fStack_14 < 100.0)) {
    return 1;
  }
  return 0;
}

