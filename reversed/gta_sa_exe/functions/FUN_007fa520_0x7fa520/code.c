/*
 * Decompiled function
 * Entry address: 0x7fa520
 * Signature: undefined FUN_007fa520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_007fa520(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_1 == (undefined4 *)0x0) || ((param_1[3] & 0x20000) != 0)) {
    if (DAT_00c97c68 == 0) {
      puVar3 = &DAT_008847a0;
      puVar4 = DAT_00c98070;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar2 = (**(code **)(*DAT_00c97c28 + 0xb0))(DAT_00c97c28,0x100,&DAT_008847a0);
      DAT_00c97c68 = 1;
      return -1 < iVar2;
    }
  }
  else {
    DAT_008e24d0 = *param_1;
    DAT_008e24d4 = param_1[1];
    _DAT_008e24d8 = param_1[2];
    _DAT_008e24e0 = param_1[4];
    _DAT_008e24e4 = param_1[5];
    _DAT_008e24e8 = param_1[6];
    _DAT_008e24f0 = param_1[8];
    _DAT_008e24f4 = param_1[9];
    _DAT_008e24f8 = param_1[10];
    _DAT_008e2500 = param_1[0xc];
    _DAT_008e2504 = param_1[0xd];
    _DAT_008e2508 = param_1[0xe];
    if (DAT_00c97c68 != 0) {
LAB_007fa5db:
      puVar3 = &DAT_008e24d0;
      puVar4 = DAT_00c98070;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar2 = (**(code **)(*DAT_00c97c28 + 0xb0))(DAT_00c97c28,0x100,&DAT_008e24d0);
      DAT_00c97c68 = 0;
      return -1 < iVar2;
    }
    piVar1 = &DAT_008e24d0;
    iVar2 = 0x10;
    do {
      if (*(int *)((int)(DAT_00c98070 + -0x238934) + (int)piVar1) != *piVar1) goto LAB_007fa5db;
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return true;
}

