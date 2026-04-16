/*
 * Decompiled function
 * Entry address: 0x7fc200
 * Signature: undefined FUN_007fc200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

void FUN_007fc200(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  if (DAT_00c9a5ec != 0) {
    uVar7 = 0;
    do {
      iVar1 = (&DAT_00c98b40)[uVar7];
      iVar2 = (&DAT_00c991d0)[iVar1 * 2];
      iVar3 = (&DAT_00c98e88)[iVar1];
      (&DAT_00c991d4)[iVar1 * 2] = 0;
      piVar6 = DAT_00c97c28;
      if (iVar3 != iVar2) {
        (&DAT_00c98e88)[iVar1] = iVar2;
        (**(code **)(*piVar6 + 0xe4))(piVar6,iVar1,iVar2);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < DAT_00c9a5ec);
    DAT_00c9a5ec = 0;
  }
  if (DAT_00c9a5f0 != 0) {
    uVar7 = 0;
    do {
      iVar2 = (&DAT_00c99c80)[uVar7 * 2];
      iVar3 = (&DAT_00c99c84)[uVar7 * 2];
      iVar1 = iVar2 + iVar3 + iVar2 * 0x20;
      iVar4 = (&DAT_00c980f8)[iVar1 * 2];
      iVar5 = (&DAT_00c99860)[iVar1];
      (&DAT_00c980fc)[iVar1 * 2] = 0;
      if (iVar5 != iVar4) {
        (&DAT_00c99860)[iVar1] = iVar4;
        (**(code **)(*DAT_00c97c28 + 0x10c))(DAT_00c97c28,iVar2,iVar3,iVar4);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < DAT_00c9a5f0);
    DAT_00c9a5f0 = 0;
  }
  return;
}

