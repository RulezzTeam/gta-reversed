/*
 * Decompiled function
 * Entry address: 0x5d5bc0
 * Signature: undefined FUN_005d5bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_005a5730 @ 0x5a5730 | (global)
 * CALLEE: FUN_007f38a0 @ 0x7f38a0 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005d5bc0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int iStack_28;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  uVar4 = FUN_00731850("vehicle");
  FUN_007316a0();
  FUN_007319c0(uVar4);
  piVar5 = (int *)FUN_007f3ac0("vehiclegrunge256",0);
  *(undefined1 *)(piVar5 + 0x14) = 2;
  iVar2 = *(int *)(*piVar5 + 0xc);
  iVar3 = *(int *)(*piVar5 + 0x10);
  iVar10 = 0;
  iStack_14 = 0xff0;
  do {
    uVar4 = FUN_005a5730(piVar5);
    (&DAT_00c02bd0)[iVar10] = uVar4;
    FUN_007f38a0(uVar4,"vehiclegrunge256");
    uVar4 = *(undefined4 *)(&DAT_00c02bd0)[iVar10];
    iVar6 = FUN_007fb2d0(uVar4,0,3);
    if (0 < iVar3) {
      iStack_1c = 0;
      iStack_18 = iVar3;
      do {
        if (0 < iVar2) {
          iVar1 = iVar6 + 1;
          iVar8 = (iVar6 - iVar1) + 2;
          pbVar7 = (byte *)(iStack_1c + iVar1);
          iStack_28 = iVar2;
          do {
            cVar9 = (char)((int)(iStack_14 + (iStack_14 >> 0x1f & 0xfU)) >> 4);
            pbVar7[iVar6 - iVar1] =
                 (char)((int)((uint)pbVar7[iVar6 - iVar1] * iVar10 +
                             ((int)((uint)pbVar7[iVar6 - iVar1] * iVar10) >> 0x1f & 0xfU)) >> 4) +
                 cVar9;
            *pbVar7 = (char)((int)((uint)*pbVar7 * iVar10 +
                                  ((int)((uint)*pbVar7 * iVar10) >> 0x1f & 0xfU)) >> 4) + cVar9;
            pbVar7[iVar8] =
                 (char)((int)((uint)pbVar7[iVar8] * iVar10 +
                             ((int)((uint)pbVar7[iVar8] * iVar10) >> 0x1f & 0xfU)) >> 4) + cVar9;
            pbVar7 = pbVar7 + 4;
            iStack_28 = iStack_28 + -1;
          } while (iStack_28 != 0);
        }
        iStack_1c = iStack_1c + iVar2 * 4;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
    FUN_007faec0(uVar4);
    iStack_14 = iStack_14 + -0xff;
    iVar10 = iVar10 + 1;
  } while (0 < iStack_14);
  FUN_007316b0();
  return 1;
}

