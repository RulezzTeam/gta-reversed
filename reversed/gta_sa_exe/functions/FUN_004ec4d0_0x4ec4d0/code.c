/*
 * Decompiled function
 * Entry address: 0x4ec4d0
 * Signature: undefined FUN_004ec4d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

float * FUN_004ec4d0(byte param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = in_ECX + (uint)param_1 * 0x20;
  iVar1 = *(int *)(iVar2 + 0x9c);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x14) != 0) {
      return (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    return (float *)(iVar1 + 4);
  }
  if ((((*(int *)(iVar2 + 0x90) != -0x3b860000) || (*(int *)(iVar2 + 0x94) != -0x3b860000)) ||
      (*(int *)(iVar2 + 0x98) != -0x3b860000)) &&
     (((*(float *)(iVar2 + 0x90) != 0.0 || (*(float *)(iVar2 + 0x94) != 0.0)) ||
      (*(float *)(iVar2 + 0x98) != 0.0)))) {
    return (float *)(iVar2 + 0x90);
  }
  return (float *)0x0;
}

