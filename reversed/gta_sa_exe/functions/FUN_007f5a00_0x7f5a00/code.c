/*
 * Decompiled function
 * Entry address: 0x7f5a00
 * Signature: undefined FUN_007f5a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_007f5a00(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  puVar3 = DAT_00c97b8c;
  if (DAT_00c97b8c != (uint *)0x0) {
    do {
      puVar1 = puVar3 + 4;
      if (puVar3[1] == 0) {
        if ((uint *)*puVar3 == param_1) {
          puVar3[1] = 1;
          *param_2 = puVar3[2];
          puVar3[3] = (uint)param_2;
          return 1;
        }
        if ((puVar5 == (uint *)0x0) || ((uint *)*puVar5 < (uint *)*puVar3)) {
          puVar5 = puVar3;
        }
      }
      puVar3 = (uint *)*puVar1;
    } while ((uint *)*puVar1 != (uint *)0x0);
    if (puVar5 != (uint *)0x0) {
      (**(code **)(*(int *)puVar5[2] + 8))((int *)puVar5[2]);
      puVar5[2] = 0;
      goto LAB_007f5a8f;
    }
  }
  puVar5 = (uint *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c97b90,0x40411);
  puVar5[4] = (uint)DAT_00c97b8c;
  DAT_00c97b8c = puVar5;
LAB_007f5a8f:
  iVar4 = (**(code **)(*DAT_00c97c28 + 0x68))
                    (DAT_00c97c28,param_1,0x208,0,~DAT_00c9bf1c >> 0xf & 2,param_1,0);
  if (iVar4 != 0) {
    return 0;
  }
  *puVar5 = (uint)param_1;
  puVar5[1] = 1;
  uVar2 = *param_1;
  puVar5[3] = (uint)param_1;
  puVar5[2] = uVar2;
  return 1;
}

