/*
 * Decompiled function
 * Entry address: 0x4053f0
 * Signature: undefined FUN_004053f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00404700 @ 0x404700 | (global)
 * CALLEE: FUN_004042d0 @ 0x4042d0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_0050ae20 @ 0x50ae20 | (global)
 * CALLEE: FUN_00579330 @ 0x579330 | (global)
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_004053f0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_009654b0 == '\0') {
    iVar2 = FUN_0056e210(0xffffffff);
    uVar3 = DAT_00b72914;
    if (iVar2 != 0) {
      iVar2 = FUN_0056e210(0xffffffff);
      uVar3 = (uint)*(byte *)(iVar2 + 0x2f);
    }
    if (uVar3 == DAT_00b72914) {
      FUN_00404700(param_1,0xffffffff);
      iVar8 = 1;
      iVar2 = 0x34;
      pcVar6 = &DAT_009601f0;
      piVar5 = DAT_008e3fb0;
      do {
        if ((((-1 < *(char *)(iVar8 + piVar5[1])) && (iVar7 = *piVar5 + iVar2, iVar7 != 0)) &&
            (*(char *)(iVar7 + 0x2f) == '\0')) && (*(char *)(iVar7 + 0x2e) != '\0')) {
          uStack_8 = *param_1;
          uStack_4 = param_1[1];
          cVar1 = FUN_004042d0(&uStack_8,0xc33e0000);
          if ((cVar1 != '\0') && (*pcVar6 != '\x01')) {
            FUN_004087e0(iVar8 + 0x62a7,0x18);
            iVar4 = FUN_0050ae20();
            if (iVar4 == 0) {
              FUN_00579330("LOADCOL",0,0);
            }
            FUN_005619d0();
            thunk_FUN_0040ea15(1);
            FUN_00561a00();
          }
          *(undefined1 *)(iVar7 + 0x2e) = 0;
          piVar5 = DAT_008e3fb0;
        }
        pcVar6 = pcVar6 + 0x14;
        iVar8 = iVar8 + 1;
        iVar2 = iVar2 + 0x34;
      } while ((int)pcVar6 < 0x9615dc);
    }
  }
  return;
}

