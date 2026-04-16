/*
 * Decompiled function
 * Entry address: 0x809f90
 * Signature: undefined FUN_00809f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00809bf0 @ 0x809bf0 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 */

uint * FUN_00809f90(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 < 0x400) {
    param_1 = 0x400;
  }
  puVar3 = (uint *)(**(code **)(DAT_00c97b24 + 0x134))(0x1c,0x40409);
  if (puVar3 != (uint *)0x0) {
    uVar6 = param_1 + 0x1f & 0xffffffe0;
    if (uVar6 < 0x80) {
      uVar6 = 0x80;
    }
    puVar4 = (uint *)(**(code **)(DAT_00c97b24 + 0x134))(uVar6 + 0x8b,&DAT_01040409);
    if (puVar4 != (uint *)0x0) {
      puVar4[1] = uVar6;
      puVar4[2] = 0;
      *puVar4 = (int)puVar4 + 0x8bU & 0xffffff80;
      *puVar3 = uVar6;
      puVar3[1] = (uint)puVar4;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[6] = 1;
      puVar3[5] = 0;
      puVar2 = (uint *)0x0;
      for (puVar1 = (uint *)puVar4[2]; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[2]) {
        iVar5 = FUN_00809bf0(puVar1,puVar2,puVar3);
        if (iVar5 == 0) goto LAB_0080a078;
        if (puVar2 == (uint *)0x0) {
          puVar3[2] = *puVar1;
        }
        puVar2 = puVar1;
      }
      puVar1 = (uint *)puVar3[1];
      iVar5 = FUN_00809bf0(puVar1,puVar2,puVar3);
      if (iVar5 != 0) {
        if (puVar2 == (uint *)0x0) {
          puVar3[2] = *puVar1;
        }
        puVar3[6] = 0;
        return puVar3;
      }
LAB_0080a078:
      (**(code **)(DAT_00c97b24 + 0x138))(puVar4);
    }
    (**(code **)(DAT_00c97b24 + 0x138))(puVar3);
  }
  return (uint *)0x0;
}

