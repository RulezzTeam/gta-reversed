/*
 * Decompiled function
 * Entry address: 0x7f6b40
 * Signature: undefined FUN_007f6b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801e00 @ 0x801e00 | (global)
 * CALLEE: FUN_00801980 @ 0x801980 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_007f6b40(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  DAT_00c97c68 = 0;
  if (DAT_00c98080 == 0) {
    DAT_00c98080 = FUN_00801980(0x40,0xf,0x10,0x30411);
    puVar3 = &DAT_00c97c70;
    for (iVar1 = 0x104; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    uVar2 = 0;
    iVar1 = DAT_00c98080;
    do {
      if (*(int *)((int)&DAT_00c97c70 + uVar2) != 0) {
        (**(code **)(DAT_00c97b24 + 0x148))(iVar1,*(int *)((int)&DAT_00c97c70 + uVar2));
        iVar1 = DAT_00c98080;
        *(undefined4 *)((int)&DAT_00c97c70 + uVar2) = 0;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x410);
    FUN_00801e00(iVar1);
  }
  DAT_00c98070 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c98080,0x30411);
  puVar3 = &DAT_008847a0;
  puVar4 = DAT_00c98070;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

