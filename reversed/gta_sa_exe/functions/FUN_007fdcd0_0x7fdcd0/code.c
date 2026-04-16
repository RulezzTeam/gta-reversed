/*
 * Decompiled function
 * Entry address: 0x7fdcd0
 * Signature: undefined FUN_007fdcd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_007fdcd0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(DAT_00b4e9e0 + param_1);
  }
  if (param_2 != 0) goto LAB_007fddeb;
  if ((param_1 == 0) || (*(char *)(puVar1 + 2) == '\0')) {
    if ((DAT_00c9a4ec == 0) || (DAT_00c9a4ec = 0, DAT_00c9a4e8 != 0)) goto LAB_007fddeb;
    DAT_00c992a8 = 0;
    if (DAT_00c992ac == 0) {
      DAT_00c992ac = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x1b;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    if (DAT_00c99248 == 0) goto LAB_007fddeb;
    DAT_00c99248 = 0;
  }
  else {
    if ((DAT_00c9a4ec != 0) || (DAT_00c9a4ec = 1, DAT_00c9a4e8 != 0)) goto LAB_007fddeb;
    DAT_00c992a8 = 1;
    if (DAT_00c992ac == 0) {
      DAT_00c992ac = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x1b;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    if (DAT_00c99248 == DAT_00c9a5d4) goto LAB_007fddeb;
    DAT_00c99248 = DAT_00c9a5d4;
  }
  if (DAT_00c9924c == 0) {
    DAT_00c9924c = 1;
    (&DAT_00c98b40)[DAT_00c9a5ec] = 0xf;
    DAT_00c9a5ec = DAT_00c9a5ec + 1;
  }
LAB_007fddeb:
  if (param_1 != (&DAT_00c9a508)[param_2 * 6]) {
    (&DAT_00c9a508)[param_2 * 6] = param_1;
    if (param_1 == 0) {
      (**(code **)(*DAT_00c97c28 + 0x104))(DAT_00c97c28,param_2,0);
    }
    else {
      (**(code **)(*DAT_00c97c28 + 0x104))(DAT_00c97c28,param_2,*puVar1);
      if (puVar1[1] != 0) {
        (**(code **)(*DAT_00c97c28 + 0x124))(DAT_00c97c28,*(undefined4 *)(puVar1[1] + 0x400));
        return 1;
      }
    }
  }
  return 1;
}

