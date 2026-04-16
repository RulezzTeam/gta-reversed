/*
 * Decompiled function
 * Entry address: 0x682630
 * Signature: undefined FUN_00682630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0066b890 @ 0x66b890 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00660880 @ 0x660880 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0061abe0 @ 0x61abe0 | (global)
 * CALLEE: FUN_005f65a0 @ 0x5f65a0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_00682630(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00846647;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x40);
  uStack_4 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00632bd0();
  }
  uStack_4 = 0xffffffff;
  iVar1 = FUN_0061a5a0(0x28);
  uStack_4 = 1;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0066b890(*(undefined4 *)(in_ECX + 0x38),0x3f000000,0x3a83126f);
  }
  uStack_4 = 0xffffffff;
  FUN_00632d10(uVar3);
  iVar1 = *(int *)(in_ECX + 0x74);
  if (iVar1 == 0) {
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (iVar1 == 0) goto LAB_0068285d;
    uVar3 = FUN_0061a8b0(0x34,0x121,0x40800000,0);
  }
  else if (iVar1 == 1) {
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 3;
    if (iVar1 == 0) goto LAB_0068285d;
    uVar3 = FUN_0061a8b0(0x34,0x122,0x40800000,0);
  }
  else if (iVar1 == 2) {
    if (*(char *)(in_ECX + 0x58) == '\0') {
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 5;
      if (iVar1 == 0) goto LAB_0068285d;
      uVar3 = FUN_0061a8b0(0x34,0x124,0x40800000,0);
    }
    else {
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 4;
      if (iVar1 == 0) {
LAB_0068285d:
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0061a8b0(0x34,0x123,0x40800000,0);
      }
    }
  }
  else if (iVar1 == 3) {
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 6;
    if (iVar1 == 0) goto LAB_0068285d;
    uVar3 = FUN_0061a8b0(0x34,0x125,0x40800000,0);
  }
  else if (iVar1 == 4) {
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 7;
    if (iVar1 == 0) goto LAB_0068285d;
    uVar3 = FUN_0061a8b0(0x34,0x126,0x40800000,0);
  }
  else {
    if (iVar1 != 5) goto LAB_0068286b;
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 8;
    if (iVar1 == 0) goto LAB_0068285d;
    uVar3 = FUN_0061a8b0(0x34,0x127,0x40800000,0);
  }
  uStack_4 = 0xffffffff;
  FUN_00632d10(uVar3);
LAB_0068286b:
  _rand();
  iVar1 = FUN_00821b40();
  _rand();
  iVar4 = FUN_00821b40();
  _rand();
  iVar5 = FUN_00821b40();
  _rand();
  iVar6 = FUN_00821b40();
  iVar7 = _rand();
  if (*(char *)(in_ECX + 0x58) == '\0') {
    iVar8 = FUN_0061a5a0(0x20);
    uStack_4 = 0xf;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0062f310(1000,0,0,0x41000000);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    iVar8 = FUN_0061a5a0(0xc);
    uStack_4 = 0x10;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00660880();
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    puVar9 = (undefined4 *)FUN_0061a5a0(0x34);
    uStack_4 = 0x11;
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      FUN_0061abe0(0,0xc,0x40800000,0xc0800000,3000 - iVar1,0x1a0,&DAT_0086c7b4,0);
      *puVar9 = &PTR_FUN_0086c78c;
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(puVar9);
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0x12;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0062f310(3000 - iVar4,0,0,0x41000000);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    if (0x3ffe < iVar7) {
      ExceptionList = pvStack_c;
      return uVar2;
    }
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0x13;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0062f310(3000 - iVar5,0,0,0x41000000);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    iVar1 = FUN_0061a5a0(0x34);
    uStack_4 = 0x14;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005f65a0(3000 - iVar6);
    }
  }
  else {
    iVar8 = FUN_0061a5a0(0xc);
    uStack_4 = 9;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00660880();
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    iVar8 = FUN_0061a5a0(0x20);
    uStack_4 = 10;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0062f310(1000,0,0,0x41000000);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    iVar8 = FUN_0061a5a0(0x20);
    uStack_4 = 0xb;
    if (iVar8 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0062f310(3000 - iVar1,0,0,0x41000000);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    puVar9 = (undefined4 *)FUN_0061a5a0(0x34);
    uStack_4 = 0xc;
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      FUN_0061abe0(0,0xc,0x40800000,0xc0800000,3000 - iVar4,0x1a0,&DAT_0086c7b4,0);
      *puVar9 = &PTR_FUN_0086c78c;
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(puVar9);
    if (0x3ffe < iVar7) {
      ExceptionList = pvStack_c;
      return uVar2;
    }
    iVar1 = FUN_0061a5a0(0x20);
    uStack_4 = 0xd;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0062f310(3000 - iVar5,0,0,0x41000000);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar3);
    iVar1 = FUN_0061a5a0(0x34);
    uStack_4 = 0xe;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_005f65a0(3000 - iVar6);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00632d10(uVar3);
  ExceptionList = pvStack_c;
  return uVar2;
}

