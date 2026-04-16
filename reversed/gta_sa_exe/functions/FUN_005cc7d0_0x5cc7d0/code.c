/*
 * Decompiled function
 * Entry address: 0x5cc7d0
 * Signature: undefined FUN_005cc7d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_005cc7d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0xa8);
  *(undefined4 **)(param_1 + 0x194) = puVar1;
  *puVar1 = &LAB_005cc7a0;
  puVar1[1] = &LAB_005cc290;
  puVar1[2] = FUN_005cc610;
  puVar1[6] = FUN_005cc050;
  puVar1[0x17] = 0;
  puVar2 = puVar1 + 0x18;
  iVar3 = 0x10;
  do {
    puVar2[-0x11] = FUN_005cc050;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1[7] = &LAB_005cbf00;
  puVar1[0x15] = &LAB_005cbf00;
  iVar3 = *(int *)(param_1 + 0x194);
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined1 *)(iVar3 + 0xc) = 0;
  *(undefined1 *)(iVar3 + 0xd) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0xa0) = 0;
  return;
}

