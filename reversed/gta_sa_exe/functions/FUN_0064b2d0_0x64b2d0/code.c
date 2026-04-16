/*
 * Decompiled function
 * Entry address: 0x64b2d0
 * Signature: undefined FUN_0064b2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_0064b2d0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  
  switch(*(undefined4 *)(in_ECX + 0x1c)) {
  case 8:
    iVar4 = 0x168;
    break;
  case 9:
    iVar4 = 0x16a;
    break;
  case 10:
    iVar4 = 0x167;
    break;
  case 0xb:
    iVar4 = 0x169;
    break;
  default:
    iVar4 = param_1;
    break;
  case 0x12:
    iVar4 = 0x16b;
  }
  iVar2 = FUN_006e3b00(iVar4);
  if (((iVar2 == 0x6b) && (*(int *)(in_ECX + 0x1c) == 10)) &&
     ((cVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x94))(10), cVar1 != '\0' ||
      (cVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x8c))(*(undefined4 *)(in_ECX + 0x1c)),
      cVar1 == '\0')))) {
    iVar2 = 0x58;
  }
  uVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),iVar2,iVar4,0x40800000);
  *(undefined4 *)(in_ECX + 0xc) = uVar3;
  FUN_004cebe0(&LAB_006467f0,in_ECX);
  return;
}

