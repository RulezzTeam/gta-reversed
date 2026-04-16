/*
 * Decompiled function
 * Entry address: 0x6a6050
 * Signature: undefined FUN_006a6050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: float10 | float10
 */

unkbyte10 FUN_006a6050(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  unkbyte10 Var3;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  fVar2 = SQRT((float10)*(float *)(iVar1 + 0x14) * (float10)*(float *)(iVar1 + 0x14) +
               (float10)*(float *)(iVar1 + 0x10) * (float10)*(float *)(iVar1 + 0x10));
  if (*(float *)(iVar1 + 0x28) < 0.0) {
    fVar2 = fVar2 * (float10)-1.0;
  }
  Var3 = fpatan((float10)*(float *)(iVar1 + 0x18),fVar2);
  return Var3;
}

