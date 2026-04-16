/*
 * Decompiled function
 * Entry address: 0x5f0250
 * Signature: undefined FUN_005f0250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_005f0250(undefined4 param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  bVar1 = false;
  iVar3 = 0x22;
  do {
    iVar2 = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),0xe0);
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 0x2e) = *(byte *)(iVar2 + 0x2e) | 4;
      if (((byte)*(undefined2 *)(iVar2 + 0x2e) >> 4 & 1) == 0) {
        bVar1 = true;
      }
      else {
        *(float *)(iVar2 + 0x1c) = param_2;
      }
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (bVar1) {
    FUN_004d4610(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),3,-param_2);
  }
  return;
}

