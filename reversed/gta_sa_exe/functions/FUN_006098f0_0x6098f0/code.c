/*
 * Decompiled function
 * Entry address: 0x6098f0
 * Signature: undefined FUN_006098f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050a850 @ 0x50a850 | (global)
 * CALLEE: FUN_005df090 @ 0x5df090 | (global)
 * CALLEE: FUN_00732ac0 @ 0x732ac0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: FUN_005a7950 @ 0x5a7950 | (global)
 * CALLEE: FUN_005a81b0 @ 0x5a81b0 | (global)
 * CALLEE: FUN_00609650 @ 0x609650 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004d3a30 @ 0x4d3a30 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_006098f0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  
  iVar7 = *(int *)(in_ECX + 0x4d4);
  if ((((-0.87266463 < *(float *)(*(int *)(in_ECX + 0x480) + 0x50)) &&
       (*(float *)(*(int *)(in_ECX + 0x480) + 0x50) < 0.87266463)) ||
      (cVar1 = FUN_0050a850(), cVar1 == '\0')) || (cVar1 = FUN_005df090(), cVar1 == '\0')) {
    iVar7 = 0;
    if (((*(int *)(in_ECX + 0x4f4) != 0) &&
        (piVar2 = (int *)FUN_00732ac0(*(int *)(in_ECX + 0x4f4)), piVar2 != (int *)0x0)) &&
       ((cVar1 = (**(code **)(*piVar2 + 0x10))(), cVar1 == '\x04' &&
        ((iVar7 = piVar2[9], iVar7 == 0x23 || (iVar7 == 0x24)))))) {
      iVar7 = 0x39;
      goto LAB_00609a3b;
    }
    iVar3 = FUN_00601110();
    if (iVar3 == 0) {
      if (((iVar7 == 5) || (iVar7 == 6)) || (iVar7 == 7)) {
        iVar7 = 0x3f;
      }
      else if (((iVar7 == 9) || (iVar7 == 0x25)) || (iVar7 == 0x26)) {
        iVar7 = 0x42;
      }
      else {
        if (((iVar7 != 0x1f) && (iVar7 != 0x1e)) &&
           ((iVar7 != 0x1b && (((iVar7 != 0x19 && (iVar7 != 0x22)) && (iVar7 != 0x21)))))) {
          cVar1 = FUN_005a7950();
          if (cVar1 == '\0') {
            iVar7 = 0x36;
            goto LAB_00609a1f;
          }
          iVar3 = 0x45;
          goto LAB_00609a44;
        }
        iVar7 = 0x3c;
      }
      goto LAB_00609a3b;
    }
    iVar3 = 0x46;
  }
  else {
    if (iVar7 == 0x36) {
LAB_00609a1f:
      if ((*(int *)(in_ECX + 0x598) == 1) &&
         (iVar3 = *(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x24), iVar3 != 0x36))
      goto LAB_00609a44;
    }
LAB_00609a3b:
    iVar3 = FUN_005a81b0();
    iVar3 = iVar7 + -0x36 + iVar3;
  }
LAB_00609a44:
  if (*(int *)(in_ECX + 0x4d4) != iVar3) {
    *(int *)(in_ECX + 0x4d4) = iVar3;
    FUN_00609650();
  }
  uVar5 = *(undefined4 *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  uVar4 = FUN_005e6580();
  piVar2 = (int *)FUN_00743c60(uVar5,uVar4);
  bVar8 = false;
  bVar9 = false;
  if ((*piVar2 == 0) && ((*(uint *)(in_ECX + 0x46c) & 0x100) == 0)) {
    if (*(char *)((int)piVar2 + 0x6e) == '\x04') {
      if (*(int *)(*(int *)(in_ECX + 0x480) + 0x48) != 0) {
        bVar8 = true;
      }
    }
    else {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x480) + 0x48);
      iVar3 = (&DAT_00c170d0)[(*(char *)((int)piVar2 + 0x6e) + -4) * 0x22];
      if (iVar3 != iVar7) {
        bVar8 = iVar7 != 0;
        iVar7 = *(int *)(DAT_00b4ea34 + iVar3 * 0x14);
        if (iVar7 == 0) {
          uVar5 = FUN_004d3a30(iVar3);
          iVar7 = thunk_FUN_004017fa(uVar5);
        }
        iVar6 = iVar7 + -0xb5d4a0 >> 5;
        if (*(char *)(iVar7 + 0x10) == '\x01') {
          if (*(int *)(*(int *)(in_ECX + 0x480) + 0x48) == 0) {
            FUN_004d3fb0(iVar6);
            *(int *)(*(int *)(in_ECX + 0x480) + 0x48) = iVar3;
          }
        }
        else {
          FUN_004087e0(iVar6 + 0x63e7,8);
        }
      }
    }
    if (*(byte *)(in_ECX + 0x72d) == 4) {
      if (*(int *)(*(int *)(in_ECX + 0x480) + 0x4c) != 0) {
        bVar9 = true;
      }
    }
    else {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x480) + 0x4c);
      iVar3 = (&DAT_00c170d0)[(*(byte *)(in_ECX + 0x72d) - 4) * 0x22];
      if (iVar3 != iVar7) {
        bVar9 = iVar7 != 0;
        iVar7 = *(int *)(DAT_00b4ea34 + iVar3 * 0x14);
        if (iVar7 == 0) {
          uVar5 = FUN_004d3a30(iVar3);
          iVar7 = thunk_FUN_004017fa(uVar5);
        }
        iVar6 = iVar7 + -0xb5d4a0 >> 5;
        if (*(char *)(iVar7 + 0x10) == '\x01') {
          if (*(int *)(*(int *)(in_ECX + 0x480) + 0x4c) == 0) {
            FUN_004d3fb0(iVar6);
            *(int *)(*(int *)(in_ECX + 0x480) + 0x4c) = iVar3;
          }
        }
        else {
          FUN_004087e0(iVar6 + 0x63e7,8);
        }
      }
    }
    if (!bVar8) goto LAB_00609bf2;
  }
  else {
    bVar9 = true;
  }
  iVar7 = *(int *)(*(int *)(in_ECX + 0x480) + 0x48);
  if (iVar7 != 0) {
    FUN_004d3fd0(*(int *)(DAT_00b4ea34 + iVar7 * 0x14) + -0xb5d4a0 >> 5);
    *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x48) = 0;
  }
LAB_00609bf2:
  if ((bVar9) && (iVar7 = *(int *)(*(int *)(in_ECX + 0x480) + 0x4c), iVar7 != 0)) {
    FUN_004d3fd0(*(int *)(DAT_00b4ea34 + iVar7 * 0x14) + -0xb5d4a0 >> 5);
    *(undefined4 *)(*(int *)(in_ECX + 0x480) + 0x4c) = 0;
  }
  return;
}

