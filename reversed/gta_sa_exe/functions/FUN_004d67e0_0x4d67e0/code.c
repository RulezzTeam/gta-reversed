/*
 * Decompiled function
 * Entry address: 0x4d67e0
 * Signature: undefined FUN_004d67e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_004d67e0(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)**(undefined4 **)(DAT_00b5f878 + param_1);
  while (puVar1 = puVar2, puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    if ((param_2 == 0) || ((param_2 & *(ushort *)((int)puVar1 + 0x2a)) != 0)) {
      puVar1[6] = param_3;
    }
  }
  return;
}

