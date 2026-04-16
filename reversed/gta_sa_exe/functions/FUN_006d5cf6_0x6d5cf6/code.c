/*
 * Decompiled function
 * Entry address: 0x6d5cf6
 * Signature: undefined FUN_006d5cf6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint3 | uint3
 */

int FUN_006d5cf6(int param_1)

{
  int in_EAX;
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(byte *)(in_EAX + 0xde) + 0x58;
  if (iVar1 == 0x65) {
    if ((param_1 != *(int *)(in_ECX + 0x464)) && (param_1 != *(int *)(in_ECX + 0x460))) {
      return 0;
    }
    return 1;
  }
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((((iVar1 != 0x66) && (iVar1 != 0x67)) && (iVar1 != 0x68)) &&
       ((iVar1 != 0x69 && (iVar1 != 0x6a)))) &&
      ((iVar1 = *(int *)(in_ECX + 0x594), iVar1 != 3 && ((iVar1 != 4 && (iVar1 != 6)))))) &&
     (iVar1 != 5)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

