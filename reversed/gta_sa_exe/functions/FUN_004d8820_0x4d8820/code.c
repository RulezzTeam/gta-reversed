/*
 * Decompiled function
 * Entry address: 0x4d8820
 * Signature: undefined FUN_004d8820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 */

void FUN_004d8820(short param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = (uint)param_1;
  if ((param_2 != (undefined2 *)0x0) &&
     (uVar1 = (*(ushort *)(in_ECX + 0x90 + uVar3 * 2) - 1) + uVar3, uVar3 < uVar1)) {
    iVar4 = uVar1 - uVar3;
    puVar5 = (undefined4 *)(in_ECX + 0xe64 + uVar3 * 4);
    do {
      uVar2 = (**(code **)(*(int *)*puVar5 + 0xc))();
      *param_2 = uVar2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

