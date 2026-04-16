/*
 * Decompiled function
 * Entry address: 0x80c470
 * Signature: undefined FUN_0080c470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00801980 @ 0x801980 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0080c470(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  uVar1 = DAT_008e26e0;
  uVar2 = 1 << ((byte)DAT_008e26e0 & 0x1f);
  uVar8 = 0;
  if (uVar2 != 0) {
    do {
      uVar7 = 0;
      uVar6 = 0;
      if (uVar1 != 0) {
        iVar9 = uVar1 * 4;
        do {
          iVar9 = iVar9 + -4;
          if ((uVar8 & 1 << ((byte)uVar6 & 0x1f)) == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 1 << ((byte)iVar9 & 0x1f);
          }
          uVar7 = uVar7 | uVar3;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar1);
      }
      (&DAT_00c9a730)[uVar8] = uVar7;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar2);
  }
  uVar4 = FUN_00801980(0x5c,0x400,4,0x30411);
  *(undefined4 *)(param_1 + 0x4004) = uVar4;
  iVar9 = (**(code **)(DAT_00c97b24 + 0x144))(uVar4,0x30411);
  *(int *)(param_1 + 0x4000) = iVar9;
  puVar10 = (undefined4 *)(iVar9 + 0x1c);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  return 1;
}

