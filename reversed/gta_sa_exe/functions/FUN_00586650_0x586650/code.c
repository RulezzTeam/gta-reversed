/*
 * Decompiled function
 * Entry address: 0x586650
 * Signature: undefined FUN_00586650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015699c0 @ 0x443f80 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_005853d0 @ 0x5853d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: char | char
 */

/* WARNING: Removing unreachable block (ram,0x005867ce) */
/* WARNING: Removing unreachable block (ram,0x0058678b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00586650(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  undefined4 uVar11;
  
  if ((_DAT_00baa36c & 1) == 0) {
    _DAT_00baa36c = _DAT_00baa36c | 1;
    _DAT_00baa35c = 1e+06;
    _DAT_00baa368 = 1e+06;
    _DAT_00baa364 = -1e+06;
    _DAT_00baa360 = -1e+06;
  }
  if (((DAT_0096ab90 != '\0') && (DAT_00ba6791 != '\0')) && (iVar8 = 0, DAT_00ba3794 != 0)) {
    psVar10 = &DAT_00ba37a8;
    do {
      if (((psVar10[6] != 0) &&
          (iVar9 = (uint)(ushort)psVar10[6] * 0x11, ((&DAT_00ba1dff)[iVar9] & 0x60) != 0)) &&
         (cVar4 = thunk_FUN_015699c0(&DAT_00ba1df0 + iVar9), cVar4 != '\0')) {
        _DAT_00baa35c = (float)(int)*psVar10;
        _DAT_00baa364 = (float)(int)psVar10[3];
        _DAT_00baa360 = (float)(int)psVar10[4];
        _DAT_00baa368 = (float)(int)psVar10[1];
        uVar6 = ((byte)(&DAT_00ba1dff)[iVar9] & 0x60) >> 5;
        if (uVar6 == 1) {
          uVar5 = (&DAT_00ba1dfe)[iVar9];
          uVar1 = (&DAT_00ba1dfd)[iVar9];
          uVar2 = (&DAT_00ba1dfc)[iVar9];
          uVar3 = (&DAT_00ba1dfb)[iVar9];
        }
        else {
          if (uVar6 != 2) goto LAB_00586863;
          if (DAT_00ba67a1 == '\0') {
            fsin((float10)(DAT_00b7cb84 & 0x3ff) * (float10)0.0061359233);
          }
          else {
            fsin((float10)(DAT_00b7cb7c & 0x3ff) * (float10)0.0061359233);
          }
          uVar5 = FUN_00821b40();
          uVar1 = (&DAT_00ba1dfd)[iVar9];
          uVar2 = (&DAT_00ba1dfc)[iVar9];
          uVar3 = (&DAT_00ba1dfb)[iVar9];
        }
        uVar11 = param_1;
        uVar7 = FUN_007170c0(uVar3,uVar2,uVar1,uVar5);
        FUN_005853d0(&DAT_00baa35c,uVar7,uVar11);
      }
LAB_00586863:
      iVar8 = iVar8 + 1;
      psVar10 = psVar10 + 0x10;
    } while (iVar8 < (int)(uint)DAT_00ba3794);
  }
  return;
}

