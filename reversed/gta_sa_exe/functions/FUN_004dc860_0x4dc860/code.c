/*
 * Decompiled function
 * Entry address: 0x4dc860
 * Signature: undefined FUN_004dc860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef570 @ 0x4ef570 | (global)
 * CALLEE: FUN_004efcd0 @ 0x4efcd0 | (global)
 * CALLEE: FUN_004dc6d0 @ 0x4dc6d0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 */

void FUN_004dc860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short sVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar1 = DAT_00b7cb84;
  switch(param_1) {
  case 0x9f:
    sVar2 = FUN_004ef570(param_1,in_ECX);
    if (sVar2 == 0) {
      FUN_004efcd0(in_ECX,1);
      if (*(int *)(in_ECX + 0x7c) + 300U < uVar1) {
        FUN_004dc6d0(2,param_1,param_2,param_3,0x3f4a3d71);
      }
LAB_004dc96b:
      FUN_004dc6d0(0,param_1,param_2,param_3,param_4);
      *(uint *)(in_ECX + 0x7c) = uVar1;
      return;
    }
    break;
  case 0xa0:
    sVar2 = FUN_004ef570(param_1,in_ECX);
    if ((sVar2 == 0) && (sVar2 = FUN_004ef570(0x9f,in_ECX), sVar2 != 0)) {
      FUN_004efcd0(in_ECX,1);
      uVar3 = 0x3f800000;
LAB_004dc9c8:
      FUN_004dc6d0(2,param_1,param_2,param_3,uVar3);
    }
    break;
  case 0xa1:
    sVar2 = FUN_004ef570(param_1,in_ECX);
    if (sVar2 == 0) {
      if (*(int *)(in_ECX + 0x7c) + 300U < uVar1) {
        FUN_004dc6d0(2,param_1,param_2,param_3,0x3f800000);
      }
      goto LAB_004dc96b;
    }
    break;
  case 0xa2:
    sVar2 = FUN_004ef570(param_1,in_ECX);
    if ((sVar2 == 0) && (sVar2 = FUN_004ef570(0xa1,in_ECX), sVar2 != 0)) {
      FUN_004efcd0(in_ECX,1);
      uVar3 = 0x3f4a3d71;
      goto LAB_004dc9c8;
    }
    break;
  default:
    goto switchD_004dc884_default;
  }
  *(uint *)(in_ECX + 0x7c) = uVar1;
switchD_004dc884_default:
  return;
}

