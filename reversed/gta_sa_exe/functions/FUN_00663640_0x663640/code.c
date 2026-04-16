/*
 * Decompiled function
 * Entry address: 0x663640
 * Signature: undefined FUN_00663640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065f780 @ 0x65f780 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0065f930 @ 0x65f930 | (global)
 * CALLEE: FUN_0065f330 @ 0x65f330 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

int FUN_00663640(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int extraout_ECX;
  
  if (in_ECX[3] == 0) {
LAB_00663777:
    cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
    if (cVar1 != '\0') {
      return 0;
    }
  }
  else {
    if (((char)in_ECX[0xe] != '\0') && ((char)in_ECX[0xe] != '\0')) {
      if (*(char *)((int)in_ECX + 0x39) != '\0') {
        in_ECX[0xc] = DAT_00b7cb84;
        *(undefined1 *)((int)in_ECX + 0x39) = 0;
      }
      if ((uint)(in_ECX[0xd] + in_ECX[0xc]) <= DAT_00b7cb84) goto LAB_00663777;
    }
    FUN_0065f780(param_1);
    iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
    if (iVar2 == 0x38a) {
      if ((float)in_ECX[10] * (float)in_ECX[10] < (float)in_ECX[0x14]) {
        return 0;
      }
      if (((float)in_ECX[0x14] < (float)in_ECX[9] * (float)in_ECX[9]) &&
         (cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0), cVar1 != '\0')) {
        iVar2 = (**(code **)(*in_ECX + 0x20))(param_1);
        return iVar2;
      }
    }
    else {
      iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
      if (iVar2 == 0x39e) {
        if (((float)in_ECX[9] * (float)in_ECX[9] <= (float)in_ECX[0x14]) &&
           (cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0), cVar1 != '\0')) {
          iVar2 = (**(code **)(*in_ECX + 0x20))(param_1);
          return iVar2;
        }
        FUN_0065f930(param_1);
        FUN_0065f330(in_ECX[0x11],in_ECX[0x12],in_ECX[0x13]);
        *(int *)(extraout_ECX + 0x20) = in_ECX[0xf];
        return in_ECX[2];
      }
    }
  }
  return in_ECX[2];
}

