/*
 * Decompiled function
 * Entry address: 0x4cb7c0
 * Signature: undefined FUN_004cb7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00801980 @ 0x801980 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fed70 @ 0x7fed70 | (global)
 * CALLEE: FUN_004cb530 @ 0x4cb530 | (global)
 * CALLEE: FUN_00730510 @ 0x730510 | (global)
 * CALLEE: thunk_FUN_0040a288 @ 0x4cb730 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97c28 | DAT_00c97c28 | read | type:— | value:../../data/globals/DAT_00c97c28/code.c | xrefs:../../data/globals/DAT_00c97c28/references.md
 */

undefined4 FUN_004cb7c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int unaff_EDI;
  
  bVar3 = *(byte *)(param_1 + 0x23);
  uVar4 = (uint)bVar3;
  uVar5 = uVar4 << 8;
  if ((uVar5 & 0x6000) == 0) {
    *(undefined4 *)(unaff_EDI + 0x18) = *(undefined4 *)(&DAT_0085c670 + (uVar4 & 0xf) * 8);
  }
  else {
    if (((bVar3 & 0xf) != 6) && ((bVar3 & 0xf) != 5)) {
      return 0;
    }
    if (DAT_00b4e9f8 == 0) {
      DAT_00b4e9f8 = FUN_00801980(0x404,0x40,4,0x30411);
    }
    iVar6 = (**(code **)(DAT_00c97b24 + 0x144))(DAT_00b4e9f8,0x30411);
    *(int *)(unaff_EDI + 4) = iVar6;
    if (iVar6 != 0) {
      if (DAT_00b4e9e8 == 0) {
        uVar8 = DAT_00b4e9f0;
        DAT_00b4e9f0 = DAT_00b4e9f0 + 1;
      }
      else {
        DAT_00b4e9e8 = DAT_00b4e9e8 + -1;
        uVar8 = (uint)*(ushort *)(DAT_00b4e9f4 + DAT_00b4e9e8 * 2);
      }
      *(uint *)(iVar6 + 0x400) = uVar8;
    }
    *(undefined4 *)(unaff_EDI + 0x18) = 0x29;
  }
  *(undefined *)(unaff_EDI + 8) = (&DAT_0085c675)[(uVar4 & 0xf) * 8];
  puVar1 = (undefined4 *)(param_1 + 0x10);
  puVar2 = (undefined4 *)(param_1 + 0xc);
  FUN_007fed70(puVar2,puVar1,CONCAT11(bVar3,*(undefined1 *)(param_1 + 0x20)));
  if ((*(byte *)(unaff_EDI + 9) & 0xf) == 0) {
    iVar6 = *(int *)(unaff_EDI + 0x18);
    if ((iVar6 < 0x46) || (0x50 < iVar6)) {
      iVar6 = FUN_00730510(*puVar2,*puVar1,~(uVar5 >> 0xf) & 1,iVar6);
    }
    else {
      iVar6 = (**(code **)(*DAT_00c97c28 + 0x5c))(DAT_00c97c28,*puVar2,*puVar1,1,2,iVar6,0);
      if (iVar6 < 0) goto LAB_004cb943;
      FUN_004cb530(param_1);
    }
  }
  else {
    iVar6 = (**(code **)(*DAT_00c97c28 + 100))
                      (DAT_00c97c28,*puVar2,~(uVar5 >> 0xf) & 1,
                       -(uint)((*(byte *)(unaff_EDI + 10) & 0xf) != 0) & 0x400,
                       *(undefined4 *)(unaff_EDI + 0x18),1);
  }
  if (-1 < iVar6) {
    if (*(int *)(unaff_EDI + 4) != 0) {
      piVar7 = (int *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00b4ea00,0x30411);
      *piVar7 = param_1;
      piVar7[1] = (int)DAT_00b4e9fc;
      DAT_00b4e9fc = piVar7;
    }
    return 1;
  }
LAB_004cb943:
  if ((*(int *)(unaff_EDI + 0x18) == 0x29) && (*(int *)(unaff_EDI + 4) != 0)) {
    thunk_FUN_0040a288();
    (**(code **)(DAT_00c97b24 + 0x148))(DAT_00b4e9f8,*(undefined4 *)(unaff_EDI + 4));
    *(undefined4 *)(unaff_EDI + 4) = 0;
  }
  return 0;
}

