/*
 * Decompiled function
 * Entry address: 0x531140
 * Signature: undefined FUN_00531140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00747cd0 @ 0x747cd0 | (global)
 * CALLEE: FUN_0052ddb0 @ 0x52ddb0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0052f7b0 @ 0x52f7b0 | (global)
 * CALLEE: FUN_0052fab0 @ 0x52fab0 | (global)
 * CALLEE: FUN_0052f9e0 @ 0x52f9e0 | (global)
 * CALLEE: FUN_0052fa20 @ 0x52fa20 | (global)
 * CALLEE: FUN_0052fca0 @ 0x52fca0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: short | short
 */

void FUN_00531140(void)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  bool bVar10;
  int *piStack_c;
  int iStack_8;
  undefined1 auStack_4 [4];
  
  bVar2 = false;
  FUN_00747cd0(auStack_4,0);
  if ((DAT_00b73400 == '\0') && (DAT_00ba67a4 == '\0')) {
    bVar2 = true;
  }
  piStack_c = (int *)(in_ECX + 0xb78);
  iStack_8 = 0x3b;
  do {
    iVar7 = piStack_c[-2];
    cVar4 = FUN_0052ddb0(iVar7);
    if (((cVar4 != '\0') && (bVar2)) && (iVar7 != 0x420)) {
      iVar5 = FUN_0053fb70(0);
      bVar10 = false;
      bVar3 = false;
      iVar6 = FUN_0056e0d0(0xffffffff,0);
      if (((iVar6 != 0) && (iVar6 = FUN_0056e210(0xffffffff), iVar6 != 0)) &&
         ((*(int *)(iVar6 + 0x530) == 0x32 && (bVar10 = true, *(short *)(iVar5 + 0x10e) != 0)))) {
        bVar10 = false;
      }
      sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
      if (((sVar1 == 0x10) || (sVar1 == 7)) ||
         ((sVar1 == 8 || (((sVar1 == 0x33 || (sVar1 == 0x22)) || (sVar1 == 0x2e)))))) {
        bVar3 = true;
      }
      iVar6 = FUN_0053fb70(0);
      iVar8 = iVar6 + 0x78;
      if (iVar5 != 0) {
        if (bVar10) {
          FUN_0052f7b0(iVar7,0,iVar8);
LAB_00531281:
          if (*(int *)(in_ECX + 0xcb0) == iVar7) {
            *(undefined2 *)(iVar6 + 0x96) = 0xff;
          }
        }
        else {
          FUN_0052fab0(iVar7,0,iVar8);
          if (!bVar3) {
            FUN_0052fa20(iVar7,0,iVar8);
            goto LAB_00531281;
          }
          FUN_0052f9e0(iVar7,0,iVar8);
        }
        FUN_0052fca0(iVar7,0,iVar8);
      }
    }
    iVar5 = *piStack_c;
    cVar4 = FUN_0052ddb0(iVar5);
    if (((cVar4 != '\0') && (bVar2)) && (iVar5 != 0x420)) {
      iVar6 = FUN_0053fb70(0);
      bVar10 = false;
      bVar3 = false;
      iVar8 = FUN_0056e0d0(0xffffffff,0);
      if (((iVar8 != 0) && (iVar8 = FUN_0056e210(0xffffffff), iVar8 != 0)) &&
         ((*(int *)(iVar8 + 0x530) == 0x32 && (bVar10 = true, *(short *)(iVar6 + 0x10e) != 0)))) {
        bVar10 = false;
      }
      sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
      if (((((sVar1 == 0x10) || (sVar1 == 7)) || (sVar1 == 8)) ||
          ((sVar1 == 0x33 || (sVar1 == 0x22)))) || (sVar1 == 0x2e)) {
        bVar3 = true;
      }
      iVar8 = FUN_0053fb70(0);
      iVar9 = iVar8 + 0x78;
      if (iVar6 != 0) {
        if (bVar10) {
          FUN_0052f7b0(iVar5,1,iVar9);
LAB_0053139e:
          if (*(int *)(in_ECX + 0xcb8) == iVar5) {
            *(undefined2 *)(iVar8 + 0x96) = 0xff;
          }
        }
        else {
          FUN_0052fab0(iVar5,1,iVar9);
          if (!bVar3) {
            FUN_0052fa20(iVar5,1,iVar9);
            goto LAB_0053139e;
          }
          FUN_0052f9e0(iVar5,1,iVar9);
        }
        FUN_0052fca0(iVar5,1,iVar9);
      }
    }
    cVar4 = FUN_0052ddb0(iVar7);
    if (cVar4 == '\0') {
      iVar6 = FUN_0053fb70(0);
      if (((iVar7 != 0x420) && (iVar5 = FUN_0053fb70(0), iVar5 != 0)) && (DAT_00ba67a4 == '\0')) {
        if (*(int *)(in_ECX + 0x1130) == iVar7) {
          *(undefined2 *)(iVar6 + 0xa0) = 0;
        }
        bVar10 = *(int *)(in_ECX + 0x1010) == iVar7;
LAB_00531475:
        if (bVar10) {
          *(undefined2 *)(iVar6 + 0xa4) = 0;
        }
      }
    }
    else {
      cVar4 = FUN_0052ddb0(iVar5);
      if (((cVar4 == '\0') && (iVar6 = FUN_0053fb70(0), iVar5 != 0x420)) &&
         ((iVar7 = FUN_0053fb70(0), iVar7 != 0 && (DAT_00ba67a4 == '\0')))) {
        if (*(int *)(in_ECX + 0x1138) == iVar5) {
          *(undefined2 *)(iVar6 + 0xa0) = 0;
        }
        bVar10 = *(int *)(in_ECX + 0x1018) == iVar5;
        goto LAB_00531475;
      }
    }
    piStack_c = piStack_c + 8;
    iStack_8 = iStack_8 + -1;
    if (iStack_8 == 0) {
      return;
    }
  } while( true );
}

