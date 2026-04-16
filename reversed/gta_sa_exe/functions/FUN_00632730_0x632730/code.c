/*
 * Decompiled function
 * Entry address: 0x632730
 * Signature: undefined FUN_00632730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ec980 @ 0x5ec980 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short | short
 */

undefined4 FUN_00632730(int param_1)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  iVar2 = (**(code **)**(undefined4 **)(in_ECX + 0xc))();
  if (iVar2 == 0) {
    _rand();
    sVar1 = FUN_00821b40();
    *(short *)(param_1 + 0x756) = *(short *)(param_1 + 0x756) + sVar1 * -0x14 + 0x14;
  }
  else if (iVar2 == 3) {
    if (*(ushort *)(param_1 + 0x756) < 0xb) {
      *(undefined2 *)(param_1 + 0x756) = 0;
    }
    else {
      *(ushort *)(param_1 + 0x756) = *(ushort *)(param_1 + 0x756) - 10;
    }
  }
  uVar3 = *(undefined4 *)(in_ECX + 0xc);
  FUN_005ee190(param_1,uVar3);
  FUN_005ec980(param_1,uVar3);
  return 0;
}

