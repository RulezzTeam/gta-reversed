/*
 * Decompiled function
 * Entry address: 0x57db20
 * Signature: undefined FUN_0057db20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * CALLEE: FUN_00531c90 @ 0x531c90 | (global)
 * CALLEE: FUN_0052f4f0 @ 0x52f4f0 | (global)
 * CALLEE: FUN_0052f550 @ 0x52f550 | (global)
 * CALLEE: FUN_00530490 @ 0x530490 | (global)
 * CALLEE: FUN_0057c660 @ 0x57c660 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

void FUN_0057db20(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x1b0c);
  bVar4 = false;
  bVar2 = false;
  bVar5 = false;
  bVar3 = false;
  *(undefined1 *)(in_ECX + 0x1ae8) = 0;
  iVar7 = param_1;
  if (param_1 == 0) {
    iVar8 = **(int **)(in_ECX + 0xf0);
    if (iVar8 == 1000) {
      FUN_00506ea0(4,0,0x3f800000);
      bVar4 = false;
      bVar2 = true;
    }
    else if ((((((iVar8 == 0) || (iVar8 == 0x3e9)) || (iVar8 == 0x3ea)) ||
              ((iVar8 == 0x3eb || (iVar8 == 0x3f1)))) ||
             ((iVar8 == 0x41d || ((iVar8 == 0x408 || (iVar8 == 0x41e)))))) || (iVar8 == 0x41c)) {
      FUN_00506ea0(4,0,0x3f800000);
      bVar4 = true;
      bVar2 = false;
    }
    else {
      FUN_00506ea0(1,0,0x3f800000);
      iVar8 = FUN_0052f4f0(uVar1,0);
      iVar7 = 0;
      bVar2 = bVar3;
      bVar4 = bVar5;
      if ((iVar8 != 0x420) && (iVar8 = FUN_0052f4f0(uVar1,0), iVar8 != **(int **)(in_ECX + 0xf0))) {
        iVar7 = 1;
      }
    }
  }
  else if (param_1 == 2) {
    FUN_00506ea0(1,0,0x3f800000);
    bVar2 = bVar3;
    bVar4 = bVar5;
  }
  else if (param_1 == 3) {
    FUN_00506ea0(1,0,0x3f800000);
    cVar6 = FUN_0052f550(uVar1);
    bVar2 = bVar3;
    bVar4 = bVar5;
    if (cVar6 != '\0') {
      *(undefined1 *)(in_ECX + 0x1ae8) = 1;
    }
  }
  if (*(char *)(in_ECX + 0x1ae8) != '\0') {
    if (!bVar2) {
      return;
    }
LAB_0057ddad:
    *(undefined1 *)(in_ECX + 0x1b0b) = 0;
    *(undefined4 *)(in_ECX + 0xf0) = 0;
    *(undefined1 *)(in_ECX + 0x1b09) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
    *(undefined1 *)(in_ECX + 0x1b08) = 0;
    return;
  }
  if (bVar2) goto LAB_0057ddad;
  if (bVar4) {
    return;
  }
  if (*(char *)(in_ECX + 0x1b0b) != '\0') {
    iVar8 = 0;
    do {
      FUN_0052fd70(*(undefined4 *)(in_ECX + 0x1b0c),iVar8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 4);
    *(undefined1 *)(in_ECX + 0x1b0b) = 0;
  }
  FUN_0052fd70(uVar1,iVar7);
  if (param_1 == 0) {
    FUN_00531c90(uVar1,**(undefined4 **)(in_ECX + 0xf0),0);
    FUN_00531c90(uVar1,**(undefined4 **)(in_ECX + 0xf0),1);
    uVar9 = **(undefined4 **)(in_ECX + 0xf0);
  }
  else if (param_1 == 2) {
    FUN_00531c90(uVar1,*(undefined4 *)(in_ECX + 0x1ae0),2);
    uVar9 = *(undefined4 *)(in_ECX + 0x1ae0);
  }
  else {
    if (param_1 != 3) goto LAB_0057dd7b;
    FUN_00531c90(uVar1,*(undefined4 *)(in_ECX + 0x1ae4),3);
    uVar9 = *(undefined4 *)(in_ECX + 0x1ae4);
  }
  FUN_00530490(uVar1,uVar9,iVar7);
LAB_0057dd7b:
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1b09) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x1b08) = 0;
  FUN_0057c660();
  return;
}

