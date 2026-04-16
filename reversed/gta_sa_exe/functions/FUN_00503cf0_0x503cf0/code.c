/*
 * Decompiled function
 * Entry address: 0x503cf0
 * Signature: undefined FUN_00503cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004d8340 @ 0x4d8340 | (global)
 * CALLEE: FUN_004d7f20 @ 0x4d7f20 | (global)
 * CALLEE: FUN_004d9c50 @ 0x4d9c50 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_00503cf0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  int unaff_ESI;
  float10 fVar8;
  float in_stack_00000010;
  float in_stack_00000014;
  float fStack00000018;
  float in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  float fStack0000003c;
  short sStack00000040;
  short sStack00000044;
  short sStack00000048;
  short sStack0000004c;
  short sStack00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  
  fStack00000018 = 1.0;
  uStack00000028 = 0xbf800000;
  uStack0000002c = 0;
  uStack00000030 = 0;
  uStack00000034 = 0x3f800000;
  uStack00000038 = 0;
  fStack0000003c = 0.0;
  cVar5 = FUN_004d88c0();
  iVar4 = (int)in_stack_00000054;
  iVar3 = (int)fStack0000003c;
  if (cVar5 == '\0') {
    cVar5 = FUN_00506d90();
    if (cVar5 != '\0') {
      return;
    }
    FUN_004d88a0(0x8f,5);
    return;
  }
  if (DAT_00b7cb84 < *(int *)(unaff_ESI + 0x98) + 0x19U) {
    return;
  }
  *(uint *)(unaff_ESI + 0x98) = DAT_00b7cb84;
  fVar1 = (float)(int)*(char *)(DAT_00bd00f8 + (int)in_stack_00000054) + in_stack_00000058;
  if (in_stack_00000054 == 2.08793e-43) {
    uVar6 = (int)*(char *)(unaff_ESI + 0x7e) + 1U & 0x80000001;
    in_stack_00000010 = 1.6;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    *(char *)(unaff_ESI + 0x7e) = (char)uVar6;
    in_stack_0000005c = in_stack_0000005c * *(float *)(&DAT_008cc29c + (char)uVar6 * 4);
  }
  else {
    if (in_stack_00000054 != 2.12997e-43) goto LAB_00503def;
    in_stack_00000010 = 1.8;
  }
  in_stack_0000005c = in_stack_0000005c * 0.7937;
LAB_00503def:
  in_stack_00000054 = fVar1;
  if (sStack00000040 != -1) {
    if (*(int *)((int)fStack0000003c + 0x14) == 0) {
      puVar7 = (undefined4 *)((int)fStack0000003c + 4);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)((int)fStack0000003c + 0x14) + 0x30);
    }
    FUN_004efe50(5,_sStack00000040,unaff_ESI,*puVar7,puVar7[1],puVar7[2],fVar1,
                 in_stack_00000010 * 0.66,in_stack_0000005c,0x3f800000,0,0x84,0,0);
    FUN_004ef820(iVar3);
    if ((iVar4 == 0x96) || (iVar4 == 0x98)) {
      *(undefined4 *)(unaff_ESI + 0x14) = 6;
    }
    FUN_004efb10(unaff_ESI + 8);
  }
  if (sStack00000044 != -1) {
    if (*(int *)(iVar3 + 0x14) == 0) {
      puVar7 = (undefined4 *)(iVar3 + 4);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30);
    }
    FUN_004efe50(5,_sStack00000044,unaff_ESI,*puVar7,puVar7[1],puVar7[2],in_stack_00000054,
                 in_stack_00000010 * 0.9,in_stack_0000005c,0x3f800000,0,0x84,0,0);
    FUN_004ef820(iVar3);
    if ((iVar4 == 0x96) || (iVar4 == 0x98)) {
      *(undefined4 *)(unaff_ESI + 0x14) = 6;
    }
    FUN_004efb10(unaff_ESI + 8);
  }
  if ((iVar4 == 0x95) || (iVar4 == 0x98)) {
    _sStack00000040 = -100.0;
    _sStack00000044 = in_stack_00000054;
  }
  else {
    FUN_004d8340(&stack0x00000014,iVar3);
    _sStack00000040 =
         SQRT(in_stack_00000014 * in_stack_00000014 +
              fStack00000018 * fStack00000018 + in_stack_0000001c * in_stack_0000001c) /
         (in_stack_00000010 * 1.25);
    fVar1 = (1.0 / in_stack_00000010) * 5.0;
    if (_sStack00000040 < fVar1 == (_sStack00000040 == fVar1)) {
      fVar2 = (1.0 / in_stack_00000010) * 12.0;
      if (_sStack00000040 < fVar2) {
        _sStack00000044 = (fVar2 - _sStack00000040) / (fVar2 - fVar1);
        fVar8 = (float10)FUN_004d7f20(_sStack00000040);
        _sStack00000040 =
             (float)((float10)0.3010299956639812 * (float10)_sStack00000044 * (float10)0.7071 *
                     (float10)20.0 + fVar8 + (float10)in_stack_00000054);
        _sStack00000044 =
             ((1.0 - _sStack00000044) * 0.29290003 + 0.7071) * 0.30103 * 20.0 + in_stack_00000054;
      }
      else {
        _sStack00000040 = -100.0;
        _sStack00000044 = in_stack_00000054;
      }
    }
    else {
      _sStack00000044 = in_stack_00000054 - 3.0;
      fVar8 = (float10)FUN_004d7f20(_sStack00000040);
      _sStack00000040 = (float)(fVar8 + (float10)_sStack00000044);
    }
  }
  fVar8 = (float10)FUN_004d9c50(0xbca3d70a,0x3ca3d70a);
  fVar1 = (float)((fVar8 + (float10)1.0) * (float10)in_stack_0000005c);
  in_stack_0000005c = fVar1;
  if (SUB42(_sStack00000048,0) != -1) {
    FUN_004efe50(5,_sStack00000048,unaff_ESI,in_stack_00000020,in_stack_00000024,uStack00000028,
                 _sStack00000040,in_stack_00000010 * 1.25,fVar1,0x3f800000,0,0x1005,0,0);
    if ((iVar4 == 0x96) || (iVar4 == 0x98)) {
      *(undefined4 *)(unaff_ESI + 0x14) = 6;
    }
    FUN_004efb10(unaff_ESI + 8);
  }
  if (SUB42(_sStack0000004c,0) != -1) {
    FUN_004efe50(5,_sStack0000004c,unaff_ESI,uStack0000002c,uStack00000030,uStack00000034,
                 _sStack00000040,in_stack_00000010 * 1.25,fVar1,0x3f800000,0,0x1005,0,0);
    if ((iVar4 == 0x96) || (iVar4 == 0x98)) {
      *(undefined4 *)(unaff_ESI + 0x14) = 6;
    }
    FUN_004efb10(unaff_ESI + 8);
  }
  if (sStack00000048 != -1) {
    if (*(int *)((int)fStack0000003c + 0x14) == 0) {
      puVar7 = (undefined4 *)((int)fStack0000003c + 4);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)((int)fStack0000003c + 0x14) + 0x30);
    }
    FUN_004efe50(5,_sStack00000048,unaff_ESI,*puVar7,puVar7[1],puVar7[2],_sStack00000044,
                 in_stack_00000010 * 1.25,fVar1,0x3f800000,0,0x84,0,0);
    FUN_004ef820(fStack0000003c);
    if ((iVar4 == 0x96) || (iVar4 == 0x98)) {
      *(undefined4 *)(unaff_ESI + 0x14) = 6;
    }
    FUN_004efb10(unaff_ESI + 8);
  }
  if (sStack0000004c != -1) {
    if (*(int *)((int)fStack0000003c + 0x14) == 0) {
      puVar7 = (undefined4 *)((int)fStack0000003c + 4);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)((int)fStack0000003c + 0x14) + 0x30);
    }
    FUN_004efe50(5,_sStack0000004c,unaff_ESI,*puVar7,puVar7[1],puVar7[2],_sStack00000044,
                 in_stack_00000010 * 1.25,fVar1,0x3f800000,0,0x84,0,0);
    FUN_004ef820(fStack0000003c);
    if ((iVar4 == 0x96) || (iVar4 == 0x98)) {
      *(undefined4 *)(unaff_ESI + 0x14) = 6;
    }
    FUN_004efb10(unaff_ESI + 8);
  }
  if (((sStack00000050 != -1) && (iVar4 != 0x95)) && (iVar4 != 0x98)) {
    cVar5 = FUN_004d9c80(0x3f000000);
    if (cVar5 == '\0') {
      _sStack00000048 = in_stack_00000060;
      _sStack0000004c = in_stack_00000060 * 1.18921;
    }
    else {
      _sStack0000004c = in_stack_00000060;
      _sStack00000048 = in_stack_00000060 * 1.18921;
    }
    FUN_004d8340(&stack0x00000014,fStack0000003c);
    fStack0000003c = in_stack_00000010 * 3.5;
    fVar8 = (float10)FUN_004082c0();
    _sStack00000040 = (float)(fVar8 / (float10)fStack0000003c);
    fVar8 = (float10)FUN_004d7f20(_sStack00000040);
    fVar1 = fStack0000003c;
    fVar8 = ((float10)in_stack_00000054 - (float10)20.0) + fVar8;
    in_stack_0000005c = (float)fVar8;
    in_stack_00000060 = in_stack_0000005c;
    if ((float10)0.0 <= fVar8) {
      in_stack_00000060 = 0.0;
    }
    FUN_004efe50(5,_sStack00000050,unaff_ESI,in_stack_00000020,in_stack_00000024,uStack00000028,
                 in_stack_00000060,fStack0000003c,_sStack00000048,0x3f800000,0,0x1405,0,0);
    if (iVar4 == 0x96) {
      *(undefined4 *)(unaff_ESI + 0x14) = 7;
    }
    else {
      *(undefined4 *)(unaff_ESI + 0x14) = 1;
    }
    FUN_004efb10(unaff_ESI + 8);
    if (0.0 <= in_stack_00000058) {
      in_stack_00000058 = 0.0;
    }
    FUN_004efe50(5,_sStack0000004c,unaff_ESI,uStack00000028,uStack0000002c,uStack00000030,
                 in_stack_00000058,fVar1,_sStack00000048,0x3f800000,0,0x1405,0,0);
    *(uint *)(unaff_ESI + 0x14) = ((iVar4 != 0x96) - 1 & 6) + 1;
    FUN_004efb10(unaff_ESI + 8);
  }
  return;
}

