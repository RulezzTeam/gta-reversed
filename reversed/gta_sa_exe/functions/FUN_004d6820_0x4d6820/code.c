/*
 * Decompiled function
 * Entry address: 0x4d6820
 * Signature: undefined FUN_004d6820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_004d6820(int param_1,uint param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)**(undefined4 **)(DAT_00b5f878 + param_1);
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    puVar1 = puVar4 + -1;
    if (((param_2 == 0) ||
        (puVar2 = (ushort *)((int)puVar4 + 0x2a), puVar4 = puVar3, (param_2 & *puVar2) != 0)) &&
       (puVar4 = puVar3, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  return;
}

