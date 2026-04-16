/*
 * Decompiled function
 * Entry address: 0x7fa660
 * Signature: undefined FUN_007fa660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fa8b0 @ 0x7fa8b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

bool FUN_007fa660(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = DAT_00c98084;
  if (param_1 < DAT_00c98084) {
    iVar2 = FUN_007fa8b0(param_2,DAT_00c98088 + param_1 * 0x6c);
    if (iVar2 != 0) {
      return true;
    }
  }
  else {
    DAT_00c98084 = param_1 + 1;
    if (DAT_00c98088 == 0) {
      DAT_00c98088 = (**(code **)(DAT_00c97b24 + 0x134))(DAT_00c98084 * 0x6c,&DAT_01030411);
    }
    else {
      DAT_00c98088 = (**(code **)(DAT_00c97b24 + 0x13c))(DAT_00c98088,DAT_00c98084 * 0x6c);
    }
    if (iVar2 < DAT_00c98084) {
      iVar1 = iVar2 * 0x6c;
      do {
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar1 + 0x68 + DAT_00c98088) = 0;
        iVar1 = iVar1 + 0x6c;
      } while (iVar2 < DAT_00c98084);
    }
  }
  puVar3 = param_2;
  puVar4 = (undefined4 *)(DAT_00c98088 + param_1 * 0x6c);
  for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = (**(code **)(*DAT_00c97c28 + 0xcc))(DAT_00c97c28,param_1,param_2);
  return -1 < iVar2;
}

