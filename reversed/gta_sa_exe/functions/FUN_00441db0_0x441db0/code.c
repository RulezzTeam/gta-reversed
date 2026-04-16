/*
 * Decompiled function
 * Entry address: 0x441db0
 * Signature: undefined FUN_00441db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

float10 FUN_00441db0(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  if (iVar1 != 0) {
    fVar2 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14));
    return fVar2;
  }
  return (float10)*(float *)(in_ECX + 0x10);
}

