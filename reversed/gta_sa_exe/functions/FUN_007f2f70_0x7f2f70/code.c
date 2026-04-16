/*
 * Decompiled function
 * Entry address: 0x7f2f70
 * Signature: undefined FUN_007f2f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9c20 @ 0x7f9c20 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f2ab0 @ 0x7f2ab0 | (global)
 * CALLEE: ? @ (ram, 0xc97b00, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007f2f70(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_00c97b24 == (undefined4 *)0x0) {
    DAT_00c97b24 = &DAT_00c979c8;
  }
  if (DAT_00c97b24[0x54] == 1) {
    if (param_1 == 0) {
      uStack_8 = 1;
      uStack_4 = FUN_008088d0(0x80000016);
      FUN_00808820(&uStack_8);
      return 0;
    }
    iVar1 = FUN_007f9c20();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)(*(code *)DAT_00c97b24[0x4d])(DAT_008e2298,0x40000);
      if (puVar2 == (undefined4 *)0x0) {
        DAT_00c97b24 = &DAT_00c979c8;
        uStack_8 = 1;
        uStack_4 = FUN_008088d0(0x80000013,DAT_008e2298);
        FUN_00808820(&uStack_8);
        return 0;
      }
      puVar4 = &DAT_00c979c8;
      puVar5 = puVar2;
      DAT_00c97b24 = puVar2;
      for (iVar3 = 0x56; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_007f2ab0(iVar1,4,DAT_00c97b24 + 4,DAT_00c97b24 + 0x4d,0);
      iVar3 = FUN_007f2ab0(iVar1,0,0,param_1,0);
      if (iVar3 != 0) {
        FUN_007f2ab0(iVar1,0xb,DAT_00c97b24 + 0x12,0,0x1d);
        DAT_00c97b20 = DAT_00c97b20 + 1;
        DAT_00c97b24[0x54] = 2;
        return 1;
      }
      DAT_00c97b24 = &DAT_00c979c8;
      puVar4 = puVar2;
      puVar5 = &DAT_00c979c8;
      for (iVar1 = 0x56; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      (*DAT_00c97b00)(puVar2);
      return 0;
    }
  }
  else {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000001);
    FUN_00808820(&uStack_8);
  }
  return 0;
}

