/*
 * Decompiled function
 * Entry address: 0x511b50
 * Signature: undefined FUN_00511b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00540bd0 @ 0x540bd0 | (global)
 * CALLEE: FUN_00540cc0 @ 0x540cc0 | (global)
 * CALLEE: FUN_00509c50 @ 0x509c50 | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0073f910 @ 0x73f910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00742bf0 @ 0x742bf0 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00511b50(void)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int in_ECX;
  float10 fVar17;
  float10 fVar18;
  char in_stack_00000014;
  undefined4 uVar19;
  float fStack_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = *(int *)(in_ECX + 0x21c);
  if ((*(byte *)(iVar5 + 0x36) & 7) != 3) goto LAB_005120e7;
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  if (*(char *)(in_ECX + 10) != '\0') {
    if ((DAT_00b6ec2e == '\0') || (*(int *)(iVar5 + 0x71c) != 0)) {
      fVar2 = *(float *)(iVar5 + 0x558);
      *(undefined4 *)(in_ECX + 0xac) = 0;
      *(float *)(in_ECX + 0xbc) = fVar2 - 1.5707964;
      *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(in_ECX + 0xbc);
    }
    else {
      *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(in_ECX + 0xbc);
    }
    *(undefined1 *)(in_ECX + 10) = 0;
    DAT_00b70000 = 0;
    _DAT_00b6fffc = 0;
    _DAT_00b6fff8 = 0;
    *(undefined1 *)(in_ECX + 3) = 1;
  }
  if (*(int *)(iVar5 + 0x18) != 0) {
    iVar12 = *(int *)(*(int *)(iVar5 + 0x18) + 4) + 0x10;
    if (*(int *)(iVar5 + 0x14) == 0) {
      FUN_0054ef40(iVar12);
    }
    else {
      FUN_0059ad70(iVar12);
    }
  }
  FUN_00532b00();
  FUN_00532b20();
  FUN_005e4280(&uStack_c,5,1);
  *(undefined4 *)(in_ECX + 0x19c) = uStack_c;
  *(undefined4 *)(in_ECX + 0x1a0) = uStack_8;
  *(undefined4 *)(in_ECX + 0x1a4) = uStack_4;
  *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) + 0.1;
  FUN_0053fb70(0);
  if ((DAT_00b73424 == 0.0) && (DAT_00b73428 == 0.0)) {
    uVar19 = *(undefined4 *)(in_ECX + 0x21c);
    FUN_0053fb70(0,uVar19);
    sVar11 = FUN_00540bd0(uVar19);
    uVar19 = *(undefined4 *)(in_ECX + 0x21c);
    fVar7 = (float)-(int)sVar11;
    FUN_0053fb70(0,uVar19);
    sVar11 = FUN_00540cc0(uVar19);
    fVar8 = (float)(int)sVar11;
    fStack_1c = 1.0;
    fVar2 = 1.0;
    if (fVar7 < 0.0) {
      fVar2 = -1.0;
    }
    if (fVar8 < 0.0) {
      fStack_1c = -1.0;
    }
    fVar9 = *(float *)(in_ECX + 0xb4) * 0.0125;
    fVar2 = fVar9 * 0.057142857 * fVar7 * fVar7 * 0.0001 * DAT_00b7cb5c * fVar2;
    fStack_1c = fVar9 * 0.071428575 * fVar8 * fVar8 * 4.4444445e-05 * DAT_00b7cb5c * fStack_1c;
  }
  else {
    fVar7 = *(float *)(in_ECX + 0xb4) * 0.0125;
    fVar2 = fVar7 * _DAT_00b6ec1c * DAT_00b73424 * -3.0;
    fStack_1c = fVar7 * _DAT_00b6ec18 * DAT_00b73428 * 4.0;
  }
  *(float *)(in_ECX + 0xbc) = fVar2 + *(float *)(in_ECX + 0xbc);
  *(float *)(in_ECX + 0xac) = fStack_1c + *(float *)(in_ECX + 0xac);
  FUN_00509c50();
  if (*(float *)(in_ECX + 0xac) <= 1.0471976) {
    if (*(float *)(in_ECX + 0xac) < -1.5620698) {
      *(undefined4 *)(in_ECX + 0xac) = 0xbfc7f1e7;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xac) = 0x3f860a92;
  }
  pfVar1 = (float *)(in_ECX + 400);
  fVar17 = (float10)fcos((float10)*(float *)(in_ECX + 0xac));
  fVar18 = (float10)fcos((float10)*(float *)(in_ECX + 0xbc));
  *pfVar1 = (float)-(fVar18 * fVar17);
  fVar18 = (float10)fsin((float10)*(float *)(in_ECX + 0xbc));
  *(float *)(in_ECX + 0x194) = (float)-(fVar18 * fVar17);
  fVar17 = (float10)fsin((float10)*(float *)(in_ECX + 0xac));
  *(float *)(in_ECX + 0x198) = (float)fVar17;
  FUN_00509ce0();
  fVar17 = (float10)FUN_0053cc70(*pfVar1,*(undefined4 *)(in_ECX + 0x194));
  *(float *)(DAT_00b6f980 + 0x558) = (float)(fVar17 - (float10)1.5707964);
  *(float *)(DAT_00b6f980 + 0x55c) = (float)(fVar17 - (float10)1.5707964);
  if (in_stack_00000014 == '\0') goto LAB_005120e7;
  iVar12 = FUN_0056e210(0xffffffff);
  iVar5 = *(int *)(iVar12 + 0x480);
  if (*(int *)(iVar5 + 0x94) == 0) {
    *(uint *)(iVar5 + 0x94) = DAT_00b7cb84;
  }
  iVar13 = FUN_0073f910(*(undefined4 *)(in_ECX + 0x19c),*(undefined4 *)(in_ECX + 0x1a0),
                        *(undefined4 *)(in_ECX + 0x1a4),*pfVar1,*(undefined4 *)(in_ECX + 0x194),
                        *(undefined4 *)(in_ECX + 0x198),0x3f99999a,iVar12,0,
                        *(undefined4 *)(iVar5 + 0x98));
  if ((iVar13 == 0) ||
     (uVar6 = *(uint *)(iVar5 + 0xa0), DAT_00b7cb84 - ((uVar6 & 0x7fffffff) == 0) < 0x3e9)) {
    bVar10 = (byte)((uint)*(undefined4 *)(iVar5 + 0xa0) >> 0x1f);
  }
  else {
    *(uint *)(iVar5 + 0xa0) = (1 < DAT_00b7cb84 ^ uVar6) & 0x7fffffff ^ uVar6;
    bVar3 = *(byte *)(iVar13 + 0x1c);
    bVar4 = *(byte *)(iVar12 + 0x1c);
    *(uint *)(iVar12 + 0x1c) = *(uint *)(iVar12 + 0x1c) & 0xfffffffe;
    *(uint *)(iVar13 + 0x1c) = *(uint *)(iVar13 + 0x1c) & 0xfffffffe;
    iVar15 = *(int *)(iVar13 + 0x14) + 0x30;
    if (*(int *)(iVar13 + 0x14) == 0) {
      iVar15 = iVar13 + 4;
    }
    if (*(int *)(iVar12 + 0x14) == 0) {
      iVar14 = iVar12 + 4;
    }
    else {
      iVar14 = *(int *)(iVar12 + 0x14) + 0x30;
    }
    iVar15 = FUN_0056a490(iVar14,iVar15,1,1,0,1,0,1,0);
    bVar10 = (byte)iVar15;
    *(uint *)(iVar12 + 0x1c) =
         *(uint *)(iVar12 + 0x1c) ^ ((uint)(bVar4 & 1) ^ *(uint *)(iVar12 + 0x1c)) & 1;
    *(uint *)(iVar13 + 0x1c) =
         *(uint *)(iVar13 + 0x1c) ^ ((uint)(bVar3 & 1) ^ *(uint *)(iVar13 + 0x1c)) & 1;
    *(uint *)(iVar5 + 0xa0) = iVar15 << 0x1f | *(uint *)(iVar5 + 0xa0) & 0x7fffffff;
  }
  if (bVar10 == 0) {
    iVar13 = 0;
LAB_0051203e:
    *(uint *)(iVar5 + 0x94) = DAT_00b7cb84;
  }
  else if ((iVar13 == 0) || (iVar13 != *(int *)(iVar5 + 0x98))) goto LAB_0051203e;
  if (iVar13 != 0) {
    if (*(int *)(iVar13 + 0x14) == 0) {
      puVar16 = (undefined4 *)(iVar13 + 4);
    }
    else {
      puVar16 = (undefined4 *)(*(int *)(iVar13 + 0x14) + 0x30);
    }
    FUN_00742bf0(0,*puVar16,puVar16[1],puVar16[2],0xff,0xff,0xff,100,0x3fa66666,1);
  }
  DAT_00c8a83c = 0;
  DAT_00c8a84c = 0xff;
  if (DAT_00b7cb84 - *(int *)(iVar5 + 0x94) < 0x5dd) {
    DAT_00c8a84d = 0xff;
    DAT_00c8a84e = 0xff;
    DAT_00c8a85c = 0;
  }
  else {
    DAT_00c8a84d = 0;
    DAT_00c8a84e = 0;
    DAT_00c8a85c = 0x3f800000;
  }
  *(int *)(iVar5 + 0x98) = iVar13;
LAB_005120e7:
  FUN_007ee1d0(DAT_00c1703c,DAT_008ccc9c);
  return;
}

