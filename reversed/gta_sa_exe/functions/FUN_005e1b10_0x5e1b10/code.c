/*
 * Decompiled function
 * Entry address: 0x5e1b10
 * Signature: undefined FUN_005e1b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * CALLEE: FUN_00601110 @ 0x601110 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_00406d70 @ 0x406d70 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_0055e770 @ 0x55e770 | (global)
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_005e1b10(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  float10 fVar10;
  float fStack_48;
  float fStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (DAT_00a43088 == '\x01') {
    return;
  }
  if ((*(byte *)(in_ECX + 0x46c) & 1) == 0) {
    iVar6 = FUN_00601070();
    if ((iVar6 == 0) && (iVar6 = FUN_00601110(), iVar6 == 0)) {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x47c) + 0x10);
      if (piVar1 == (int *)0x0) {
        return;
      }
      iVar6 = (**(code **)(*piVar1 + 0x10))();
      if (iVar6 != 0x6c) {
        return;
      }
    }
    if (*(int *)(in_ECX + 0x14) != 0) {
      FUN_0059b020(*(undefined4 *)(in_ECX + 0x558));
      return;
    }
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x558);
    return;
  }
  if (*(int *)(in_ECX + 0xfc) != 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x558);
  }
  else {
    FUN_0059b020(*(undefined4 *)(in_ECX + 0x558));
  }
  iVar6 = *(int *)(in_ECX + 0x568);
  if (iVar6 == 0) {
    cVar5 = FUN_0055e770(*(undefined1 *)(in_ECX + 0xba));
    if ((cVar5 == '\0') ||
       ((*(float *)(in_ECX + 0x578) == 0.0 && (*(float *)(in_ECX + 0x57c) == 0.0)))) {
      fStack_3c = *(float *)(in_ECX + 0x550) - *(float *)(in_ECX + 0x44);
      fStack_38 = *(float *)(in_ECX + 0x554) - *(float *)(in_ECX + 0x48);
    }
    else {
      fVar3 = *(float *)(in_ECX + 0x578);
      fVar2 = *(float *)(in_ECX + 0x57c);
      FUN_0044e480();
      *(undefined4 *)(in_ECX + 0x44) = 0;
      *(undefined4 *)(in_ECX + 0x48) = 0;
      *(undefined4 *)(in_ECX + 0x4c) = 0xba83126f;
      fStack_3c = fVar3 * 0.02 + *(float *)(in_ECX + 0x550);
      fStack_38 = fVar2 * 0.02 + *(float *)(in_ECX + 0x554);
      fVar4 = fVar3 * fStack_3c + fVar2 * fStack_38;
      if (fVar4 < 0.0) {
        fStack_3c = fStack_3c - fVar3 * fVar4;
        fStack_38 = fStack_38 - fVar4 * fVar2;
      }
    }
  }
  else {
    if ((((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) ||
        ((*(byte *)(iVar6 + 0x36) & 7) != 2)) || (*(int *)(iVar6 + 0x590) != 5)) {
      pfVar7 = (float *)FUN_00542ce0(auStack_c,*(undefined4 *)(in_ECX + 0x56c),
                                     *(undefined4 *)(in_ECX + 0x570),*(undefined4 *)(in_ECX + 0x574)
                                    );
      fStack_48 = *pfVar7;
      fStack_44 = pfVar7[1];
    }
    else {
      if (*(int *)(in_ECX + 0x14) == 0) {
        pfVar7 = (float *)(in_ECX + 4);
      }
      else {
        pfVar7 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
      }
      fStack_3c = *pfVar7;
      fStack_38 = pfVar7[1];
      fStack_34 = pfVar7[2] - 1.0;
      if (*(int *)(iVar6 + 0x14) == 0) {
        iVar8 = iVar6 + 4;
      }
      else {
        iVar8 = *(int *)(iVar6 + 0x14) + 0x30;
      }
      FUN_00406d70(iVar8);
      uVar9 = FUN_0059c730(auStack_30,iVar6 + 0x50,&fStack_3c,iVar6 + 0x44);
      pfVar7 = (float *)FUN_0040fe30(auStack_24,uVar9);
      fStack_48 = *pfVar7;
      fStack_44 = pfVar7[1];
      fVar2 = pfVar7[2];
      fVar10 = (float10)FUN_00406da0(&fStack_3c,DAT_00b7cb5c);
      uVar9 = FUN_0040fe90(auStack_18,(float)(fVar10 * (float10)-1.0));
      uVar9 = FUN_0040fec0(auStack_c,uVar9);
      FUN_00411a00(uVar9);
      *(float *)(in_ECX + 0x4c) = fVar2;
    }
    fStack_3c = (fStack_48 + *(float *)(in_ECX + 0x550)) - *(float *)(in_ECX + 0x44);
    fStack_38 = (fStack_44 + *(float *)(in_ECX + 0x554)) - *(float *)(in_ECX + 0x48);
    *(float *)(in_ECX + 0x558) =
         DAT_00b7cb5c * *(float *)(*(int *)(in_ECX + 0x568) + 0x58) + *(float *)(in_ECX + 0x558);
    *(float *)(in_ECX + 0x55c) =
         DAT_00b7cb5c * *(float *)(*(int *)(in_ECX + 0x568) + 0x58) + *(float *)(in_ECX + 0x55c);
  }
  iVar6 = *(int *)(in_ECX + 0x568);
  if (((iVar6 == 0) || (*(int *)(iVar6 + 0xfc) != 0)) ||
     (((*(uint *)(iVar6 + 0x40) & 4) != 0 && ((*(uint *)(iVar6 + 0x40) & 8) == 0)))) {
    if (((*(uint *)(in_ECX + 0x474) & 0x100000) == 0) || (iVar6 != 0)) goto LAB_005e1f85;
    fVar2 = SQRT(fStack_3c * fStack_3c + fStack_38 * fStack_38);
    if (fVar2 <= DAT_00b7cb5c * 0.01) goto LAB_005e1f85;
    fVar2 = (DAT_00b7cb5c * 0.01) / fVar2;
  }
  else {
    fVar3 = SQRT(fStack_3c * fStack_3c + fStack_38 * fStack_38);
    if ((*(byte *)(iVar6 + 0x36) & 7) == 2) {
      if (*(int *)(in_ECX + 0x530) == 0x36) {
        fVar2 = DAT_00b7cb5c * 0.002;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x590);
        if ((iVar6 != 9) || (fVar10 = (float10)FUN_00406da0(), fVar10 <= (float10)0.040000003)) {
          fVar2 = fVar3;
          if (iVar6 == 0) goto LAB_005e1f0f;
        }
        else {
          fVar2 = DAT_00b7cb5c * 0.00020000001;
        }
      }
    }
    else {
LAB_005e1f0f:
      fVar2 = DAT_00b7cb5c * 0.01;
    }
    if (fVar3 <= fVar2) goto LAB_005e1f85;
    fVar2 = fVar2 / fVar3;
  }
  fStack_3c = fStack_3c * fVar2;
  fStack_38 = fVar2 * fStack_38;
LAB_005e1f85:
  *(float *)(in_ECX + 0x44) = fStack_3c + *(float *)(in_ECX + 0x44);
  *(float *)(in_ECX + 0x48) = fStack_38 + *(float *)(in_ECX + 0x48);
  return;
}

