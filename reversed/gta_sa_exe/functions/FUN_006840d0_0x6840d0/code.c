/*
 * Decompiled function
 * Entry address: 0x6840d0
 * Signature: undefined FUN_006840d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005e0360 @ 0x5e0360 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_006840d0(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  if ((((('\x01' < *(char *)((int)in_ECX + 0x59)) || (in_ECX[0xe] == 0)) ||
       ((char)in_ECX[0x17] != '\0')) &&
      (((in_ECX[0xe] == 0 || (iVar2 = FUN_00681740(in_ECX[0xd]), iVar2 == 0)) ||
       ((*(int *)(iVar2 + 0x38) != param_1 || ((char)in_ECX[0x17] != '\0')))))) &&
     (cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0), cVar1 != '\0')) {
    return 0;
  }
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (((iVar2 == 0x387) &&
      (*(short *)(in_ECX + 0x1c) = (short)in_ECX[0x1c] + 1, 0x96 < (short)in_ECX[0x1c])) &&
     (cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0), cVar1 != '\0')) {
    return 0;
  }
  FUN_005e0360(1);
  (**(code **)(*in_ECX + 0x2c))();
  cVar1 = FUN_006181a0(param_1);
  if (cVar1 != '\0') {
    FUN_00618280(param_1,500);
  }
  return in_ECX[2];
}

