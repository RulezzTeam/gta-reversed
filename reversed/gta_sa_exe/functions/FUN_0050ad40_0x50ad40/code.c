/*
 * Decompiled function
 * Entry address: 0x50ad40
 * Signature: undefined FUN_0050ad40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x67, 4) | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0050ad40(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
  fVar2 = (float10)fptan((float10)*(float *)(iVar1 + 0x228 + in_ECX) * (float10)0.5 *
                         (float10)0.017453292);
  fVar2 = (float10)fpatan(((float10)1.0 / (float10)DAT_00c3efa4) *
                          (((float10)0.5 - (float10)_DAT_00b6ec10) +
                          ((float10)0.5 - (float10)_DAT_00b6ec10)) * fVar2,(float10)1);
  return -(fVar2 + (float10)*(float *)(iVar1 + in_ECX + 0x220));
}

