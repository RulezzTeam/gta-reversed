/*
 * Decompiled function
 * Entry address: 0x458de0
 * Signature: undefined FUN_00458de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00454c70 @ 0x454c70 | (global)
 * CALLEE: FUN_004567e0 @ 0x4567e0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540a70 @ 0x540a70 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00457410 @ 0x457410 | (global)
 * CALLEE: thunk_FUN_01561580 @ 0x455240 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 */

void FUN_00458de0(void)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  
  if (DAT_00a43088 == '\x01') {
    return;
  }
  iVar9 = (DAT_00b7cb4c & 0x1f) * 0x26c;
  uVar13 = iVar9 >> 5;
  uVar6 = iVar9 + 0x26c >> 5;
  if (uVar13 < uVar6) {
    piVar11 = &DAT_009788c4 + uVar13 * 8;
    iVar9 = uVar6 - uVar13;
    do {
      if ((char)piVar11[6] != '\0') {
        cVar5 = FUN_00454c70();
        bVar1 = *(byte *)((int)piVar11 + 0x19);
        if (cVar5 == '\0') {
          iVar2 = *piVar11;
          *(byte *)((int)piVar11 + 0x19) = bVar1 & 0xf7;
          if ((iVar2 != 0) && (iVar2 != 0)) {
            FUN_00563280(iVar2);
            if ((undefined4 *)*piVar11 != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)*piVar11)(1);
            }
            *piVar11 = 0;
          }
        }
        else {
          *(byte *)((int)piVar11 + 0x19) = bVar1 | 8;
          if (((bVar1 & 1) == 0) && (*piVar11 == 0)) {
            FUN_004567e0(piVar11,0xffffffff);
            if (*piVar11 != 0) {
              FUN_00563220(*piVar11);
            }
          }
        }
      }
      piVar11 = piVar11 + 8;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  FUN_0053fb70(0);
  cVar5 = FUN_00540a70();
  if (cVar5 == '\0') {
    DAT_0097d644 = ((int)(DAT_0097d644 - 1) < 0) - 1 & DAT_0097d644 - 1;
  }
  else {
    DAT_0097d644 = 6;
  }
  if (DAT_0097d640 != 0) {
    DAT_0097d640 = ((int)(DAT_0097d640 - 1) < 0) - 1 & DAT_0097d640 - 1;
  }
  FUN_0053fb70(0);
  cVar5 = FUN_00540670();
  if (cVar5 != '\0') {
    DAT_0097d644 = 0;
  }
  bVar3 = false;
  iVar9 = FUN_00600ee0(0x2bd);
  if (iVar9 == 0) {
    iVar9 = FUN_00600ee0(0x640);
    bVar4 = true;
    if (iVar9 == 0) goto LAB_00458f59;
  }
  bVar4 = false;
LAB_00458f59:
  if (DAT_00b7cf28 != 0) {
    iVar9 = FUN_00600ee0(0x2bd);
    if ((iVar9 == 0) && (iVar9 = FUN_00600ee0(0x640), iVar9 == 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
  }
  uVar13 = (DAT_00b7cb4c % 6) * 0x26c;
  uVar6 = uVar13 / 6;
  uVar13 = (uVar13 + 0x26c) / 6;
  if (uVar6 < uVar13) {
    pcVar12 = &DAT_009788dc + uVar6 * 0x20;
    do {
      if ((*pcVar12 != '\0') && ((pcVar12[1] & 8U) != 0)) {
        if (bVar4) {
          uVar10 = (uint)DAT_00b7cd74;
          uVar7 = FUN_0056e0d0(0xffffffff,0,uVar10);
          uVar8 = FUN_0056e210(0xffffffff,uVar7);
          cVar5 = FUN_00457410(uVar8,uVar7,uVar10);
          if (cVar5 != '\0') {
            uVar10 = (uint)DAT_00978624;
            DAT_00978624 = DAT_00978624 + 1;
            (&DAT_00978628)[uVar10] = (uint)*(ushort *)(pcVar12 + -2) << 0x10 | uVar6;
            if (0x13 < DAT_00978624) {
              DAT_00978624 = 0;
            }
            goto LAB_004590a7;
          }
        }
        if (((bVar3) && (*pcVar12 != '\0')) && ((pcVar12[1] & 8U) != 0)) {
          uVar14 = 1;
          uVar7 = FUN_0056e0d0(1,0,1);
          uVar8 = FUN_0056e210(1,uVar7);
          cVar5 = FUN_00457410(uVar8,uVar7,uVar14);
          if (cVar5 != '\0') {
            thunk_FUN_01561580(uVar6);
          }
        }
      }
LAB_004590a7:
      uVar6 = uVar6 + 1;
      pcVar12 = pcVar12 + 0x20;
    } while ((int)uVar6 < (int)uVar13);
  }
  return;
}

