/*
 * Decompiled function
 * Entry address: 0x655f20
 * Signature: undefined FUN_00655f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562430 @ 0x562430 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00655f20(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  
  FUN_005effe0(0x4a,0,0x3f800000,0,0,0);
  uVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x7f,0x41000000);
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  FUN_004cebe0(&LAB_006536a0,in_ECX);
  if (((*(int *)(in_ECX + 8) != 0) && (*(int *)(param_1 + 0x598) == 6)) &&
     (*(int *)(*(int *)(in_ECX + 8) + 0x460) != 0)) {
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x14) + 0x30;
      }
      uVar5 = 0;
      uVar2 = 8;
      iVar4 = param_1;
      FUN_0056e230(0xffffffff,8,iVar3,param_1,0);
      FUN_00562430(uVar2,iVar3,iVar4,uVar5);
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar3 = param_1 + 4;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x14) + 0x30;
      }
      uVar5 = 0;
      uVar2 = 9;
      FUN_0056e230(0xffffffff,9,iVar3,param_1,0);
      FUN_00562430(uVar2,iVar3,param_1,uVar5);
    }
  }
  return;
}

