/*
 * Decompiled function
 * Entry address: 0x808320
 * Signature: undefined FUN_00808320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00801e90 @ 0x801e90 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801b80 @ 0x801b80 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_00808320(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_00c9a6e4 != 0) {
    FUN_00801e90(DAT_00c9a6e4,&LAB_008083f0,DAT_00c9a6e4);
    if (*(undefined1 **)(DAT_00c97b24 + 0x144) != &LAB_00801c30) {
      uVar4 = 0;
      if (DAT_00c9a6ec != 0) {
        do {
          iVar3 = *(int *)(*(int *)(DAT_00c9a6e8 + uVar4 * 4) + 0x10);
          if (iVar3 != 0) {
            puVar1 = *(undefined4 **)(iVar3 + 0x38);
            do {
              iVar2 = *(int *)(iVar3 + 0x30);
              (**(code **)(DAT_00c97b24 + 0x148))(0,iVar3);
              iVar3 = iVar2;
            } while (iVar2 != 0);
            if ((puVar1 != (undefined4 *)0x0) && (puVar1[4] != 0)) {
              puVar1[4] = 0;
              *puVar1 = puVar1[1];
              puVar1[5] = 0;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < DAT_00c9a6ec);
      }
      if (DAT_00c9a6e8 != 0) {
        (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c9a6e8);
        DAT_00c9a6e8 = 0;
      }
    }
    FUN_00801b80(DAT_00c9a6e4);
    DAT_00c9a6e4 = 0;
  }
  return 1;
}

