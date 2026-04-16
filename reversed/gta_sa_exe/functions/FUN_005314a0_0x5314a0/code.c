/*
 * Decompiled function
 * Entry address: 0x5314a0
 * Signature: undefined FUN_005314a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052ef30 @ 0x52ef30 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0052f7b0 @ 0x52f7b0 | (global)
 * CALLEE: FUN_0052fab0 @ 0x52fab0 | (global)
 * CALLEE: FUN_0052f9e0 @ 0x52f9e0 | (global)
 * CALLEE: FUN_0052fa20 @ 0x52fa20 | (global)
 * CALLEE: FUN_0052fca0 @ 0x52fca0 | (global)
 * CALLEE: FUN_0052f020 @ 0x52f020 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: bool | bool
 */

void FUN_005314a0(void)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  int *piStack_8;
  int iStack_4;
  
  bVar3 = false;
  if ((DAT_00b73400 == '\0') && (DAT_00ba67a4 == '\0')) {
    bVar3 = true;
  }
  piStack_8 = (int *)(in_ECX + 0xb80);
  iStack_4 = 0x3b;
  do {
    iVar2 = *piStack_8;
    cVar6 = FUN_0052ef30(iVar2);
    if (((cVar6 != '\0') && (bVar3)) && (iVar2 != 0)) {
      iVar7 = FUN_0053fb70(0);
      bVar4 = false;
      bVar5 = false;
      iVar8 = FUN_0056e0d0(0xffffffff,0);
      if (((iVar8 != 0) && (iVar8 = FUN_0056e210(0xffffffff), iVar8 != 0)) &&
         ((*(int *)(iVar8 + 0x530) == 0x32 && (bVar4 = true, *(short *)(iVar7 + 0x10e) != 0)))) {
        bVar4 = false;
      }
      sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
      if (((sVar1 == 0x10) || (sVar1 == 7)) ||
         ((sVar1 == 8 || (((sVar1 == 0x33 || (sVar1 == 0x22)) || (sVar1 == 0x2e)))))) {
        bVar5 = true;
      }
      iVar8 = FUN_0053fb70(0);
      iVar9 = iVar8 + 0xd8;
      if (iVar7 != 0) {
        if (bVar4) {
          FUN_0052f7b0(iVar2,2,iVar9);
LAB_005315d6:
          if (*(int *)(in_ECX + 0xcc0) == iVar2) {
            *(undefined2 *)(iVar8 + 0xf6) = 0xff;
          }
        }
        else {
          FUN_0052fab0(iVar2,2,iVar9);
          if (!bVar5) {
            FUN_0052fa20(iVar2,2,iVar9);
            goto LAB_005315d6;
          }
          FUN_0052f9e0(iVar2,2,iVar9);
        }
        FUN_0052fca0(iVar2,2,iVar9);
      }
    }
    cVar6 = FUN_0052f020(iVar2);
    if (((cVar6 != '\0') && (iVar7 = FUN_0053fb70(0), iVar2 != 0)) &&
       ((iVar8 = FUN_0053fb70(0), iVar8 != 0 && (DAT_00ba67a4 == '\0')))) {
      if (*(int *)(in_ECX + 0x1140) == iVar2) {
        *(undefined2 *)(iVar7 + 0x100) = 0;
      }
      if (*(int *)(in_ECX + 0x1020) == iVar2) {
        *(undefined2 *)(iVar7 + 0x104) = 0;
      }
    }
    piStack_8 = piStack_8 + 8;
    iStack_4 = iStack_4 + -1;
    if (iStack_4 == 0) {
      return;
    }
  } while( true );
}

