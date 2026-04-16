/*
 * Decompiled function
 * Entry address: 0x5ca260
 * Signature: undefined FUN_005ca260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005ca260(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xac);
  *(undefined4 **)(param_1 + 0x198) = puVar1;
  *puVar1 = &LAB_005ca110;
  puVar1[1] = &LAB_005c9ce0;
  puVar1 = puVar1 + 10;
  iVar2 = 4;
  do {
    puVar1[4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

