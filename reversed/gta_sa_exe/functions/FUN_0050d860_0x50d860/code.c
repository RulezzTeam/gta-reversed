/*
 * Decompiled function
 * Entry address: 0x50d860
 * Signature: undefined FUN_0050d860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0050d860(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  fVar1 = (float)in_ECX[8];
  in_ECX[2] = 0;
  iVar4 = _rand();
  fVar2 = (float)in_ECX[7];
  iVar5 = _rand();
  fVar3 = (float)in_ECX[6];
  iVar6 = _rand();
  in_ECX[9] = (float)iVar6 * 3.051851e-05 * fVar3;
  in_ECX[10] = (float)iVar5 * 3.051851e-05 * fVar2;
  in_ECX[0xb] = (float)iVar4 * 3.051851e-05 * fVar1;
  return;
}

