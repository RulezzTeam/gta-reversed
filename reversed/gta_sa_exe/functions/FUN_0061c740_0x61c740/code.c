/*
 * Decompiled function
 * Entry address: 0x61c740
 * Signature: undefined FUN_0061c740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

float10 FUN_0061c740(int param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  float10 fVar4;
  
  bVar1 = (&DAT_00c17125)[(int)*(char *)(in_ECX + 0x25) + (*(char *)(in_ECX + 0x24) + -4) * 0x88];
  cVar3 = FUN_005df8f0();
  if (cVar3 != '\0') {
    if ((*(byte *)(*(int *)(param_1 + 0x480) + 0x34) & 2) != 0) {
      return (float10)50.0;
    }
    fVar4 = (float10)FUN_00559af0(4);
    return fVar4 * (float10)bVar1;
  }
  iVar2 = *(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
  if (iVar2 == 1) {
    return (float10)bVar1 * (float10)1.5;
  }
  if (iVar2 == 0) {
    return (float10)bVar1 * (float10)*(float *)(*(int *)(param_1 + 0x59c) + 0x28);
  }
  return (float10)bVar1;
}

