/*
 * Decompiled function
 * Entry address: 0x828ef0
 * Signature: undefined FUN_00828ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x60, 4) | (global)
 * CALLEE: ? @ (const, 0x68, 4) | (global)
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: float10 | float10
 */

unkbyte10 FUN_00828ef0(void)

{
  float10 in_ST0;
  float10 fVar1;
  unkbyte10 Var2;
  
  fVar1 = (float10)f2xm1(-(ROUND(in_ST0) - in_ST0));
  Var2 = fscale((float10)1 + fVar1,ROUND(in_ST0));
  return Var2;
}

