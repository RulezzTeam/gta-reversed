/*
 * Decompiled function
 * Entry address: 0x6d0530
 * Signature: undefined FUN_006d0530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte * | byte
 */

void FUN_006d0530(float param_1,byte *param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  *(float *)(in_ECX + 100) = param_1;
  uVar2 = (uint)*param_2;
  iVar1 = in_ECX + uVar2 * 0xc;
  if (param_1 <= *(float *)(iVar1 + 4)) {
    if (*(float *)(iVar1 + 8) <= param_1) {
      return;
    }
    uVar2 = ((int)(uVar2 - 1) < 0) - 1 & uVar2 - 1;
  }
  else {
    uVar2 = uVar2 + 1;
    if (*(byte *)(in_ECX + 0x4a) < uVar2) {
      *param_2 = *(byte *)(in_ECX + 0x4a);
      return;
    }
  }
  *param_2 = (byte)uVar2;
  return;
}

