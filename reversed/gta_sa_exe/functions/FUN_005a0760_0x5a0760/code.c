/*
 * Decompiled function
 * Entry address: 0x5a0760
 * Signature: undefined FUN_005a0760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

void FUN_005a0760(byte param_1)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  *(uint *)(in_ECX + 0x1c) =
       *(uint *)(in_ECX + 0x1c) ^ ((uint)param_1 << 2 ^ *(uint *)(in_ECX + 0x1c)) & 4;
  if (((param_1 == 0) && ((*(byte *)(in_ECX + 0x40) & 0x20) != 0)) &&
     (*(float *)(in_ECX + 0x158) < -1000.0)) {
    iVar1 = *(int *)(in_ECX + 0x14);
    if (iVar1 != 0) {
      fVar2 = (float10)fpatan(-(float10)*(float *)(iVar1 + 0x10),(float10)*(float *)(iVar1 + 0x14));
      *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xbfffffff;
      *(float *)(in_ECX + 0x158) = (float)fVar2;
      return;
    }
    *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(in_ECX + 0x10);
  }
  *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x40) & 0xbfffffff;
  return;
}

