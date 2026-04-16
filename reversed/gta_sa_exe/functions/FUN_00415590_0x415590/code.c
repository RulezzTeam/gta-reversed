/*
 * Decompiled function
 * Entry address: 0x415590
 * Signature: undefined FUN_00415590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_00412c70 @ 0x412c70 | (global)
 * TYPE: float | float
 * TYPE: float[4] | float[4
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

bool FUN_00415590(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float afStack_3c [4];
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_20 [32];
  
  fVar1 = *(float *)(param_1 + 0xc);
  pfVar4 = afStack_3c;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *param_3;
    param_3 = param_3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  afStack_3c[0] = afStack_3c[0] - fVar1;
  afStack_3c[1] = afStack_3c[1] - fVar1;
  afStack_3c[2] = afStack_3c[2] - fVar1;
  afStack_3c[3] = afStack_3c[3] + fVar1;
  fStack_2c = fStack_2c + fVar1;
  fStack_28 = fStack_28 + fVar1;
  thunk_FUN_015611b0(param_1,param_2);
  cVar2 = FUN_00412c70(auStack_20,afStack_3c);
  return cVar2 != '\0';
}

