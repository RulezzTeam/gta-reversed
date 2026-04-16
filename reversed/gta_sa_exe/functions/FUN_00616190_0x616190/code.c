/*
 * Decompiled function
 * Entry address: 0x616190
 * Signature: undefined FUN_00616190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e250 @ 0x56e250 | (global)
 * CALLEE: FUN_00615dc0 @ 0x615dc0 | (global)
 * CALLEE: FUN_00616000 @ 0x616000 | (global)
 * CALLEE: FUN_00611fc0 @ 0x611fc0 | (global)
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 * | undefined4
 */

void FUN_00616190(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar3 = DAT_00b744a0;
  piVar2 = DAT_00b7449c;
  piVar1 = DAT_00b74490;
  uVar8 = (ushort)(byte)DAT_00b7cb4c;
  puVar4 = (undefined4 *)FUN_0056e250(DAT_00b7cd74);
  uStack_c = *puVar4;
  uStack_8 = puVar4[1];
  uStack_4 = puVar4[2];
  iVar9 = (int)(short)(uVar8 & 0x1f);
  iVar5 = iVar9 * piVar2[2];
  iVar6 = (iVar9 + 1) * piVar2[2];
  iVar5 = (int)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5;
  iVar6 = (int)(iVar6 + (iVar6 >> 0x1f & 0x1fU)) >> 5;
  if (iVar5 < iVar6) {
    iVar7 = iVar5 * 0x19c;
    do {
      if ((-1 < *(char *)(iVar5 + piVar2[1])) && (*piVar2 + iVar7 != 0)) {
        FUN_00615dc0(*piVar2 + iVar7,&uStack_c);
      }
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x19c;
    } while (iVar5 < iVar6);
  }
  iVar5 = iVar9 * piVar3[2];
  iVar6 = (iVar9 + 1) * piVar3[2];
  iVar5 = (int)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5;
  iVar6 = (int)(iVar6 + (iVar6 >> 0x1f & 0x1fU)) >> 5;
  if (iVar5 < iVar6) {
    iVar9 = iVar5 * 0x38;
    do {
      if ((-1 < *(char *)(iVar5 + piVar3[1])) && (*piVar3 + iVar9 != 0)) {
        FUN_00616000(*piVar3 + iVar9,&uStack_c);
      }
      iVar5 = iVar5 + 1;
      iVar9 = iVar9 + 0x38;
    } while (iVar5 < iVar6);
  }
  iVar5 = piVar1[2];
  if (iVar5 != 0) {
    iVar6 = iVar5 * 0x7c4;
    do {
      iVar9 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + -0x7c4;
      if ((-1 < *(char *)(iVar9 + piVar1[1])) && (*piVar1 + iVar6 != 0)) {
        FUN_00611fc0(*piVar1 + iVar6,&uStack_c);
      }
    } while (iVar5 != 0);
  }
  return;
}

