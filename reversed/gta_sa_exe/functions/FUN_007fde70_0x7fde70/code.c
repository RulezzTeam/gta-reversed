/*
 * Decompiled function
 * Entry address: 0x7fde70
 * Signature: undefined FUN_007fde70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fdcd0 @ 0x7fdcd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007fde70(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar5 = (uint)param_1[0x14] >> 8 & 0xf;
    if (uVar5 != (&DAT_00c9a50c)[param_2 * 6]) {
      (&DAT_00c9a50c)[param_2 * 6] = uVar5;
      uVar2 = *(undefined4 *)(&DAT_0088493c + uVar5 * 4);
      (&DAT_00c9893c)[param_2 * 0xe] = uVar2;
      (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,param_2,1,uVar2);
    }
    uVar5 = (uint)param_1[0x14] >> 0xc & 0xf;
    if (uVar5 != (&DAT_00c9a510)[param_2 * 6]) {
      (&DAT_00c9a510)[param_2 * 6] = uVar5;
      uVar2 = *(undefined4 *)(&DAT_0088493c + uVar5 * 4);
      *(undefined4 *)(&DAT_00c98940 + param_2 * 0x38) = uVar2;
      (**(code **)(*DAT_00c97c28 + 0x114))(DAT_00c97c28,param_2,2,uVar2);
    }
    piVar4 = DAT_00c97c28;
    uVar5 = param_1[0x14] & 0xff;
    if (0 < DAT_00c9a5e8) {
      bVar1 = *(byte *)(DAT_00c9a5e8 + (int)param_1);
      uVar6 = (uint)bVar1;
      if ((&DAT_00c9a51c)[param_2 * 6] != uVar6) {
        (&DAT_00c9a51c)[param_2 * 6] = uVar6;
        _DAT_00c98960 = uVar6;
        (**(code **)(*piVar4 + 0x114))(piVar4,0,10,uVar6);
      }
      if (1 < bVar1) {
        uVar5 = 7;
      }
    }
    piVar4 = DAT_00c97c28;
    if ((&DAT_00c9a514)[param_2 * 6] != uVar5) {
      uVar2 = *(undefined4 *)(&DAT_00884950 + uVar5 * 8);
      (&DAT_00c9a514)[param_2 * 6] = uVar5;
      uVar3 = *(undefined4 *)(&DAT_00884954 + uVar5 * 8);
      (&DAT_00c98950)[param_2 * 0xe] = uVar2;
      (**(code **)(*piVar4 + 0x114))(piVar4,param_2,6,uVar2);
      piVar4 = DAT_00c97c28;
      *(undefined4 *)(&DAT_00c9894c + param_2 * 0x38) = uVar2;
      (**(code **)(*piVar4 + 0x114))(piVar4,param_2,5,uVar2);
      piVar4 = DAT_00c97c28;
      (&DAT_00c98954)[param_2 * 0xe] = uVar3;
      (**(code **)(*piVar4 + 0x114))(piVar4,param_2,7,uVar3);
    }
    FUN_007fdcd0(*param_1,param_2);
    return 1;
  }
  if (((param_2 == 0) && (DAT_00c9a4ec != 0)) && (DAT_00c9a4ec = 0, DAT_00c9a4e8 == 0)) {
    DAT_00c992a8 = 0;
    if (DAT_00c992ac == 0) {
      DAT_00c992ac = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0x1b;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
    if ((DAT_00c99248 != 0) && (DAT_00c99248 = 0, DAT_00c9924c == 0)) {
      DAT_00c9924c = 1;
      (&DAT_00c98b40)[DAT_00c9a5ec] = 0xf;
      DAT_00c9a5ec = DAT_00c9a5ec + 1;
    }
  }
  if ((&DAT_00c9a508)[param_2 * 6] != 0) {
    (&DAT_00c9a508)[param_2 * 6] = 0;
    (**(code **)(*DAT_00c97c28 + 0x104))(DAT_00c97c28,param_2,0);
  }
  return 1;
}

