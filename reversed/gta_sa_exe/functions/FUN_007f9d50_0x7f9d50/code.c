/*
 * Decompiled function
 * Entry address: 0x7f9d50
 * Signature: undefined FUN_007f9d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801e00 @ 0x801e00 | (global)
 * CALLEE: FUN_00801980 @ 0x801980 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007f9d50(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = 0;
  DAT_00c98090 = 0;
  DAT_00c98094 = 0;
  DAT_00c98098 = 0;
  DAT_00c9808c = 0;
  _DAT_00c9809c = 0;
  DAT_008e2440 = 0xffffffff;
  DAT_008e2444 = 0xffffffff;
  DAT_008e2448 = 0xffffffff;
  DAT_008e244c = 0xffffffff;
  DAT_008e2450 = 0xffffffff;
  do {
    *(undefined4 *)((int)&DAT_00c97bd8 + uVar1) = 0xffffffff;
    *(undefined4 *)((int)&DAT_00c97bdc + uVar1) = 0;
    *(undefined4 *)((int)&DAT_00c97be0 + uVar1) = 0;
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0x40);
  DAT_00c97c68 = 0;
  if (DAT_00c98080 == 0) {
    DAT_00c98080 = FUN_00801980(0x40,0xf,0x10,0x30411);
    puVar3 = &DAT_00c97c70;
    for (iVar2 = 0x104; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    uVar1 = 0;
    iVar2 = DAT_00c98080;
    do {
      if (*(int *)((int)&DAT_00c97c70 + uVar1) != 0) {
        (**(code **)(DAT_00c97b24 + 0x148))(iVar2,*(int *)((int)&DAT_00c97c70 + uVar1));
        iVar2 = DAT_00c98080;
        *(undefined4 *)((int)&DAT_00c97c70 + uVar1) = 0;
      }
      uVar1 = uVar1 + 4;
    } while (uVar1 < 0x410);
    FUN_00801e00(iVar2);
  }
  DAT_00c98070 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c98080,0x30411);
  puVar3 = &DAT_008847a0;
  puVar4 = DAT_00c98070;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_00c98084 = 0;
  if (DAT_00c98088 != 0) {
    (**(code **)(DAT_00c97b24 + 0x138))(DAT_00c98088);
    DAT_00c98088 = 0;
  }
  return DAT_00c97c28;
}

