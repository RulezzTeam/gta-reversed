/*
 * Decompiled function
 * Entry address: 0x437c2e
 * Signature: undefined FUN_00437c2e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004222a0 @ 0x4222a0 | (global)
 * CALLEE: FUN_0044dd10 @ 0x44dd10 | (global)
 * CALLEE: FUN_00432cb0 @ 0x432cb0 | (global)
 * CALLEE: FUN_00436a90 @ 0x436a90 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_00427fe0 @ 0x427fe0 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

void FUN_00437c2e(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  char in_AL;
  char cVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  char cVar11;
  int unaff_ESI;
  bool bVar12;
  bool bVar13;
  float10 fVar14;
  char cStack00000007;
  float fStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  float fVar15;
  
  fStack00000008 = 0.0;
  uStack0000000c = 0;
  uStack00000010 = 0;
  cStack00000007 = '\0';
  if ((-1 < in_AL) && ((&DAT_0097d6c0)[in_AL] == '\0')) {
    return;
  }
  FUN_004222a0();
  *(undefined4 *)(unaff_ESI + 0x420) = 0;
  switch(*(undefined1 *)(unaff_ESI + 0x3ba)) {
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x25:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
    if (*(int *)(unaff_ESI + 0x41c) == 0) {
      *(undefined1 *)(unaff_ESI + 0x3ba) = 0;
    }
    break;
  case 0x27:
    if (*(int *)(unaff_ESI + 0x41c) == 0) {
      *(undefined1 *)(unaff_ESI + 0x3ba) = 0x2a;
    }
  }
  bVar2 = *(byte *)(unaff_ESI + 0x3dc);
  if ((bVar2 & 1) != 0) {
    iVar3 = *(int *)(unaff_ESI + 0x14);
    uStack0000000c = 0;
    fStack00000008 = 0.0;
    uStack00000010 = 0x3e4ccccd;
    iVar10 = iVar3 + 0x30;
    pfVar9 = (float *)(iVar3 + 0x30);
    if (iVar3 == 0) {
      iVar10 = unaff_ESI + 4;
      iVar1 = unaff_ESI + 4;
      pfVar9 = (float *)(unaff_ESI + 4);
      pfVar6 = (float *)(unaff_ESI + 4);
    }
    else {
      iVar1 = iVar3 + 0x30;
      pfVar6 = (float *)(iVar3 + 0x30);
    }
    cVar5 = FUN_0044dd10(*pfVar6 - 270.0,*pfVar9 + 270.0,*(float *)(iVar1 + 4) - 270.0,
                         *(float *)(iVar10 + 4) + 270.0);
    cVar11 = '\0';
    if (cVar5 != '\0') {
      *(byte *)(unaff_ESI + 0x3dc) = *(byte *)(unaff_ESI + 0x3dc) & 0xfe;
      FUN_00432cb0();
    }
    goto LAB_00438282;
  }
  if ((((bVar2 & 2) != 0) && (*(char *)(unaff_ESI + 0x3ba) != '\v')) &&
     (*(char *)(unaff_ESI + 0x3ba) != '\0')) {
    uVar7 = *(undefined4 *)(unaff_ESI + 0x394);
    *(undefined1 *)(unaff_ESI + 0x3bb) = 0x16;
    iVar10 = DAT_00b7cb84 + 2000;
    *(byte *)(unaff_ESI + 0x3dc) = bVar2 & 0xfd;
    uVar4 = *(undefined4 *)(unaff_ESI + 0x390);
    *(int *)(unaff_ESI + 0x3bc) = iVar10;
    *(undefined4 *)(unaff_ESI + 0x394) = uVar4;
    *(undefined4 *)(unaff_ESI + 0x390) = uVar7;
    *(undefined4 *)(unaff_ESI + 0x398) = uVar4;
  }
  cVar5 = *(char *)(unaff_ESI + 0x3bb);
  switch(cVar5) {
  case '\x01':
    uStack00000010 = 0x3e4ccccd;
    goto LAB_00437de2;
  case '\x03':
    FUN_00436a90();
    fStack00000008 = -fStack00000008;
    fVar14 = (float10)FUN_0040fdb0(unaff_ESI + 0x44,*(int *)(unaff_ESI + 0x14) + 0x10);
    if (fVar14 <= (float10)0.04) {
      uStack00000010 = 0;
      uStack0000000c = 0xbf000000;
    }
    else {
      uStack00000010 = 0x3f000000;
      uStack0000000c = 0;
    }
    cVar11 = '\0';
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
      *(uint *)(unaff_ESI + 0x3ac) = DAT_00b7cb84;
    }
    break;
  case '\x04':
    cVar11 = '\x01';
    fStack00000008 = 1.0;
    uStack0000000c = 0;
    goto LAB_004381a9;
  case '\x05':
    uStack00000010 = 0;
    cVar11 = '\x01';
    fStack00000008 = -1.0;
    uStack0000000c = 0;
    bVar12 = DAT_00b7cb84 < *(uint *)(unaff_ESI + 0x3bc);
    bVar13 = DAT_00b7cb84 == *(uint *)(unaff_ESI + 0x3bc);
    goto LAB_004381ba;
  case '\x06':
    uStack00000010 = 0;
    cVar11 = '\x01';
    fStack00000008 = 0.0;
    uStack0000000c = 0;
    bVar12 = DAT_00b7cb84 < *(uint *)(unaff_ESI + 0x3bc);
    bVar13 = DAT_00b7cb84 == *(uint *)(unaff_ESI + 0x3bc);
    goto LAB_004381ba;
  case '\a':
    cVar11 = '\0';
    fStack00000008 = 1.0;
    uStack0000000c = 0x3f800000;
LAB_004381a9:
    uStack00000010 = 0;
LAB_004381af:
    bVar12 = DAT_00b7cb84 < *(uint *)(unaff_ESI + 0x3bc);
    bVar13 = DAT_00b7cb84 == *(uint *)(unaff_ESI + 0x3bc);
LAB_004381ba:
    if (!bVar12 && !bVar13) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
    }
    break;
  case '\b':
    uStack00000010 = 0;
    fStack00000008 = -1.0;
    uStack0000000c = 0x3f800000;
    cVar11 = '\0';
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
    }
    break;
  case '\t':
    uStack00000010 = 0;
    fStack00000008 = 0.0;
    uStack0000000c = 0x3f000000;
    cVar11 = '\0';
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
    }
    break;
  case '\n':
  case '\v':
  case '\x14':
  case '\x15':
    cVar11 = '\0';
    fStack00000008 = -0.25;
    if ((cVar5 == '\v') || (cVar5 == '\x15')) {
      fStack00000008 = 0.25;
    }
    uStack0000000c = 0;
    if (*(uint *)(unaff_ESI + 0x3bc) - 0x4e2 < DAT_00b7cb84) {
      fStack00000008 = -fStack00000008;
    }
    uStack00000010 = 0x3a83126f;
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      if ((cVar5 == '\x14') || (cVar5 == '\x15')) {
        *(undefined1 *)(unaff_ESI + 0x3bb) = 1;
        *(uint *)(unaff_ESI + 0x3bc) = DAT_00b7cb84 + 4000;
      }
      else {
        *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
      }
    }
    break;
  case '\r':
    uStack0000000c = 0xbf400000;
    uStack00000010 = 0;
    cVar11 = '\0';
    fVar14 = (float10)FUN_00427fe0();
    fStack00000008 = (float)fVar14;
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
      *(uint *)(unaff_ESI + 0x3ac) = DAT_00b7cb84;
    }
    break;
  case '\x0e':
    uStack0000000c = 0xbf400000;
    uStack00000010 = 0;
    cVar11 = '\0';
    fVar14 = (float10)FUN_00427fe0();
    fStack00000008 = (float)-fVar14;
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
      *(uint *)(unaff_ESI + 0x3ac) = DAT_00b7cb84;
    }
    break;
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
    }
  default:
    FUN_00436a90();
    cVar11 = cStack00000007;
    break;
  case '\x13':
    uStack0000000c = 0;
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      uStack00000010 = 0x3f800000;
    }
    else {
      uStack00000010 = 0;
    }
    if (*(float *)(unaff_ESI + 0x494) <= 0.0) {
      fStack00000008 = *(float *)(unaff_ESI + 0x494) - DAT_00b7cb5c * 0.05;
      if (fStack00000008 < -0.5) {
        fStack00000008 = -0.5;
      }
    }
    else {
      fStack00000008 = DAT_00b7cb5c * 0.05 + *(float *)(unaff_ESI + 0x494);
      if (0.5 < fStack00000008) {
        fStack00000008 = 0.5;
      }
    }
    cVar11 = '\0';
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
    }
    break;
  case '\x16':
    cVar11 = '\0';
    fStack00000008 = 0.0;
    fVar14 = (float10)FUN_0040fdb0(unaff_ESI + 0x44,*(int *)(unaff_ESI + 0x14) + 0x10);
    if (fVar14 <= (float10)0.1) {
      uStack0000000c = 0xbf000000;
      goto LAB_004381a9;
    }
    uStack00000010 = 0x3f000000;
    uStack0000000c = 0;
    goto LAB_004381af;
  case '\x17':
    fStack00000008 = *(float *)(unaff_ESI + 0x494);
    fVar15 = DAT_00b7cb5c * 0.012;
    cVar11 = '\0';
    uStack0000000c = 0x3f800000;
    uStack00000010 = 0;
    uVar7 = FUN_0041ccb0(&stack0x00000014);
    uVar7 = FUN_0040fec0(&stack0x00000020,uVar7,fVar15);
    puVar8 = (undefined4 *)FUN_0040fe30(&stack0x0000002c,(undefined4 *)(unaff_ESI + 0x44),uVar7);
    *(undefined4 *)(unaff_ESI + 0x44) = *puVar8;
    *(undefined4 *)(unaff_ESI + 0x48) = puVar8[1];
    *(undefined4 *)(unaff_ESI + 0x4c) = puVar8[2];
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
    }
    break;
  case '\x18':
    uStack00000010 = 0x3f800000;
LAB_00437de2:
    uStack0000000c = 0;
    fStack00000008 = 0.0;
    cVar11 = '\0';
    if (*(uint *)(unaff_ESI + 0x3bc) < DAT_00b7cb84) {
      *(undefined1 *)(unaff_ESI + 0x3bb) = 0;
      *(uint *)(unaff_ESI + 0x3ac) = DAT_00b7cb84;
      *(uint *)(unaff_ESI + 0x3b0) = DAT_00b7cb84;
    }
  }
LAB_00438282:
  *(undefined4 *)(unaff_ESI + 0x4a0) = uStack00000010;
  *(float *)(unaff_ESI + 0x494) = fStack00000008;
  *(byte *)(unaff_ESI + 0x428) =
       *(byte *)(unaff_ESI + 0x428) ^ (cVar11 << 5 ^ *(byte *)(unaff_ESI + 0x428)) & 0x20;
  *(undefined4 *)(unaff_ESI + 0x49c) = uStack0000000c;
  if (*(short *)(unaff_ESI + 0x22) == 0x21b) {
    *(undefined4 *)(unaff_ESI + 0x994) = uStack0000000c;
    *(float *)(unaff_ESI + 0x988) = fStack00000008;
  }
  return;
}

