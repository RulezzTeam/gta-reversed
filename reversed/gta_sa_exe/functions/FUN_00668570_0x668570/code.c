/*
 * Decompiled function
 * Entry address: 0x668570
 * Signature: undefined FUN_00668570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00668250 @ 0x668250 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

int FUN_00668570(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  
  if ((*(byte *)(in_ECX + 9) & 4) == 0) {
    iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
    if (iVar2 == 900) {
      if (in_ECX[3] == 6) {
        uVar3 = 0x4cbebc20;
      }
      else {
        if (in_ECX[3] != 7) goto LAB_006685d4;
        uVar3 = 0x41200000;
      }
      FUN_00668250(in_ECX[2],param_1,in_ECX[8],uVar3);
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*in_ECX + 0x24))(param_1);
      return iVar2;
    }
  }
LAB_006685d4:
  return in_ECX[2];
}

