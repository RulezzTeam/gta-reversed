/*
 * Decompiled function
 * Entry address: 0x40e170
 * Signature: undefined FUN_0040e170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563850 @ 0x4063e0 | (global)
 * CALLEE: FUN_00408cb0 @ 0x408cb0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00611c30 @ 0x611c30 | (global)
 * CALLEE: FUN_0040c020 @ 0x40c020 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_00731aa0 @ 0x731aa0 | (global)
 * CALLEE: FUN_0040c180 @ 0x40c180 | (global)
 * CALLEE: thunk_FUN_004037eb @ 0x40e120 | (global)
 * CALLEE: FUN_0040c6b0 @ 0x40c6b0 | (global)
 * CALLEE: FUN_004076c0 @ 0x4076c0 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0040e170(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
  int iStack_8;
  
  iVar4 = thunk_FUN_01563850(param_1);
  if (iVar4 != 0) {
    if ((iVar4 != 0xff) && (iVar4 != 0xfa)) {
      *(int *)(&DAT_008e4af4 + param_1 * 0x98) = iVar4;
      bVar9 = DAT_008e4b90 == -1;
      (&DAT_008e4ae0)[param_1 * 0x26] = 3;
      if (bVar9) {
        DAT_008e4b90 = param_1;
        FUN_004076c0(param_1);
        return 1;
      }
    }
    return 0;
  }
  iVar4 = (&DAT_008e4ae0)[param_1 * 0x26];
  (&DAT_008e4ae0)[param_1 * 0x26] = 0;
  if (iVar4 == 2) {
    FUN_00408cb0(*(int *)(&DAT_008e4aa0 + param_1 * 0x98) * 0x800 + (&DAT_008e4cac)[param_1],
                 (&DAT_008e4a60)[param_1 * 0x26]);
    (&DAT_008e4a60)[param_1 * 0x26] = 0xffffffff;
  }
  else {
    iStack_8 = 0;
    piVar6 = &DAT_008e4a60 + param_1 * 0x26;
    do {
      iVar4 = *piVar6;
      if (iVar4 != -1) {
        iVar7 = iVar4 * 0x14;
        iVar2 = *(int *)(&DAT_008e4ccc + iVar7);
        if ((((iVar4 < 20000) &&
             (cVar3 = (**(code **)(*(int *)(&DAT_00a9b0c8)[iVar4] + 0x10))(), cVar3 == '\x06')) &&
            (iVar5 = FUN_00611c30(), DAT_008a5a84 <= iVar5)) &&
           ((cVar3 = FUN_0040c020(), cVar3 == '\0' && (((&DAT_008e4cc6)[iVar7] & 6) == 0)))) {
          sVar1 = *(short *)((&DAT_00a9b0c8)[iVar4] + 10);
          FUN_004089a0(iVar4);
          if (((&DAT_008e4cc6)[iVar7] & 6) == 0) {
            iVar4 = FUN_00731aa0((int)sVar1);
            if (iVar4 == 0) {
              FUN_0040c180((int)sVar1);
            }
          }
          else {
            FUN_004087e0(iVar4,(&DAT_008e4cc6)[iVar7]);
          }
        }
        else {
          if ((iVar4 < 0x62a7) || (0x63a6 < iVar4)) {
            thunk_FUN_004037eb(iVar2 << 0xb);
          }
          FUN_0040c6b0(piVar6[0x10] * 0x800 + (&DAT_008e4cac)[param_1],iVar4,param_1);
          if ((&DAT_008e4cd0)[iVar7] == '\x04') {
            (&DAT_008e4ae0)[param_1 * 0x26] = 2;
            *(int *)(&DAT_008e4aa0 + param_1 * 0x98) = piVar6[0x10];
            (&DAT_008e4a60)[param_1 * 0x26] = iVar4;
            if (iStack_8 == 0) goto LAB_0040e2fe;
          }
          *piVar6 = -1;
        }
      }
LAB_0040e2fe:
      iStack_8 = iStack_8 + 1;
      piVar6 = piVar6 + 1;
    } while (iStack_8 < 0x10);
  }
  if ((DAT_008e4a58 != '\0') && ((&DAT_008e4ae0)[param_1 * 0x26] != 2)) {
    DAT_008e4a58 = '\0';
    puVar8 = &DAT_008e4af8;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0xffffffff;
      puVar8 = puVar8 + 1;
    }
  }
  return 1;
}

