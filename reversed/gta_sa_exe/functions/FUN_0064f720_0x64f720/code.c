/*
 * Decompiled function
 * Entry address: 0x64f720
 * Signature: undefined FUN_0064f720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_005ded10 @ 0x5ded10 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_0064f720(int *param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == '\0') {
    iVar1 = (**(code **)(*param_1 + 0xbc))();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xbc))();
      FUN_004d4610(*(undefined4 *)(param_2 + 0x18),*puVar2,0xc2,0x447a0000);
      FUN_005ded10();
      return;
    }
    if ((*(byte *)((int)param_1 + 0x429) & 8) != 0) {
      FUN_004d4610(*(undefined4 *)(param_2 + 0x18),0,0x41,0x447a0000);
      FUN_005ded10();
      return;
    }
    uVar4 = 0x40;
    uVar3 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xbc))();
    if (iVar1 == 0) {
      if (param_1[0x164] == 5) {
        if ((*(uint *)(param_1[0xe1] + 0xcc) & 0x400) == 0) {
          FUN_004d4610(*(undefined4 *)(param_2 + 0x18),0,0x51,0x447a0000);
          FUN_005ded10();
          return;
        }
      }
      else if ((*(byte *)((int)param_1 + 0x429) & 8) != 0) {
        FUN_004d4610(*(undefined4 *)(param_2 + 0x18),0,0x3d,0x447a0000);
        FUN_005ded10();
        return;
      }
      FUN_004d4610(*(undefined4 *)(param_2 + 0x18),0,0x3c,0x447a0000);
      FUN_005ded10();
      return;
    }
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xbc))();
    uVar3 = *puVar2;
    uVar4 = 0xc2;
  }
  FUN_004d4610(*(undefined4 *)(param_2 + 0x18),uVar3,uVar4,0x447a0000);
  FUN_005ded10();
  return;
}

