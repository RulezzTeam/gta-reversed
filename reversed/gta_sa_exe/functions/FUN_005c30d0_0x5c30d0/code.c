/*
 * Decompiled function
 * Entry address: 0x5c30d0
 * Signature: undefined FUN_005c30d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005cf8a0 @ 0x5cf8a0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005c30d0(int param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x50);
  *(undefined4 **)(param_1 + 0x148) = puVar1;
  *puVar1 = &LAB_005c2ff0;
  if (param_2 == '\0') {
    iVar3 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    puVar1[7] = iVar3 + 0x80;
    puVar1[8] = iVar3 + 0x100;
    puVar1[9] = iVar3 + 0x180;
    puVar1[10] = iVar3 + 0x200;
    puVar1[0xb] = iVar3 + 0x280;
    puVar1[0xc] = iVar3 + 0x300;
    puVar1[6] = iVar3;
    puVar1[0xd] = iVar3 + 0x380;
    puVar1[0xe] = iVar3 + 0x400;
    puVar1[0xf] = iVar3 + 0x480;
    puVar1[0x10] = 0;
  }
  else {
    _param_2 = 0;
    if (0 < *(int *)(param_1 + 0x3c)) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x44) + 0xc);
      puVar1 = puVar1 + 0x10;
      do {
        iVar3 = *(int *)(param_1 + 4);
        uVar2 = FUN_005cf8a0(puVar4[5],*puVar4,*puVar4);
        uVar2 = FUN_005cf8a0(puVar4[4],puVar4[-1],uVar2);
        uVar2 = (**(code **)(iVar3 + 0x14))(param_1,1,0,uVar2);
        *puVar1 = uVar2;
        _param_2 = _param_2 + 1;
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 0x15;
      } while (_param_2 < *(int *)(param_1 + 0x3c));
      return;
    }
  }
  return;
}

