/*
 * Decompiled function
 * Entry address: 0x51520f
 * Signature: undefined FUN_0051520f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0050e490 @ 0x50e490 | (global)
 * TYPE: short | short
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* WARNING: Removing unreachable block (ram,0x005154e5) */
/* WARNING: Removing unreachable block (ram,0x005154f0) */
/* WARNING: Removing unreachable block (ram,0x00515510) */
/* WARNING: Removing unreachable block (ram,0x00515532) */

void FUN_0051520f(void)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int in_EAX;
  int iVar12;
  int iVar13;
  int unaff_ESI;
  float10 fVar14;
  short in_stack_00000010;
  
  sVar5 = *(short *)(in_EAX + 0x180 + unaff_ESI);
  iVar13 = in_EAX + unaff_ESI;
  *(undefined1 *)(unaff_ESI + 0x3b) = 0;
  *(undefined1 *)(unaff_ESI + 0x37) = 0;
  *(undefined4 *)(unaff_ESI + 0xc10) = 0x3e800000;
  *(undefined4 *)(unaff_ESI + 0xc14) = 0x3f400000;
  sVar6 = *(short *)(iVar13 + 0x180);
  if (((((sVar6 == 7) || (sVar6 == 8)) || (sVar6 == 0x33)) ||
      (((((sVar6 == 0x22 || (sVar6 == 0x27)) ||
         ((sVar6 == 0x28 || ((sVar6 == 0x34 || (sVar6 == 0x2a)))))) || (sVar6 == 0x2b)) ||
       (((sVar6 == 0x2d || (sVar6 == 0x2e)) || (sVar6 == 0x29)))))) &&
     ((*(byte *)(*(int *)(unaff_ESI + 0x958) + 0x36) & 7) == 3)) {
    fVar14 = (float10)FUN_0053cc70(*(undefined4 *)(iVar13 + 0x304),*(undefined4 *)(iVar13 + 0x308));
    *(float *)(*(int *)(unaff_ESI + 0x958) + 0x558) = (float)(fVar14 - (float10)1.5707964);
    *(float *)(*(int *)(unaff_ESI + 0x958) + 0x55c) = (float)(fVar14 - (float10)1.5707964);
  }
  puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
  *puVar1 = *(undefined4 *)(unaff_ESI + 0x860);
  puVar1[1] = *(undefined4 *)(unaff_ESI + 0x864);
  puVar1[2] = *(undefined4 *)(unaff_ESI + 0x868);
  piVar2 = (int *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
  if (*piVar2 != 0) {
    FUN_00571a00(piVar2);
  }
  *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
       *(undefined4 *)(unaff_ESI + 0x958);
  FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
  puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
  *puVar1 = *(undefined4 *)(unaff_ESI + 0x86c);
  puVar1[1] = *(undefined4 *)(unaff_ESI + 0x870);
  puVar1[2] = *(undefined4 *)(unaff_ESI + 0x874);
  puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
  *puVar1 = *(undefined4 *)(unaff_ESI + 0x878);
  puVar1[1] = *(undefined4 *)(unaff_ESI + 0x87c);
  puVar1[2] = *(undefined4 *)(unaff_ESI + 0x880);
  *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) =
       *(undefined1 *)(unaff_ESI + 0x2c);
  switch(in_stack_00000010) {
  case 3:
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x234 + unaff_ESI) = 0;
    break;
  case 4:
    if (*(char *)(unaff_ESI + 0x28) != '\0') {
      iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
      fVar14 = (float10)FUN_0053cc70(*(undefined4 *)(iVar13 + unaff_ESI + 0x304),
                                     *(undefined4 *)(iVar13 + 0x308 + unaff_ESI));
      *(float *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x230 + unaff_ESI) =
           (float)(fVar14 + (float10)3.1415927);
      *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x210 + unaff_ESI) = 0;
    }
    if (*(char *)(unaff_ESI + 0x35) != '\0') {
      *(undefined1 *)(unaff_ESI + 0x1b) = 1;
    }
    iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI;
    if (*(short *)(iVar13 + 0x180) == 0x12) {
      *(undefined1 *)(unaff_ESI + 0x37) = 1;
      fVar14 = (float10)FUN_0053cc70(*(undefined4 *)(iVar13 + 0x304),*(undefined4 *)(iVar13 + 0x308)
                                    );
      fVar14 = fVar14 + (float10)4.101524;
LAB_005155c8:
      *(float *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x210 + unaff_ESI) = (float)fVar14;
    }
    break;
  case 7:
  case 8:
  case 0x22:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x33:
  case 0x34:
    iVar13 = FUN_0056e0d0(0xffffffff,0);
    if (iVar13 == 0) {
      fVar3 = *(float *)(*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x14) + 0x10);
      fVar4 = *(float *)(*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x14) + 0x14);
    }
    else {
      iVar13 = FUN_0056e0d0(0xffffffff,0);
      iVar13 = *(int *)(iVar13 + 0x14);
      iVar12 = FUN_0056e0d0(0xffffffff,0);
      fVar3 = *(float *)(*(int *)(iVar12 + 0x14) + 0x10);
      fVar4 = *(float *)(iVar13 + 0x14);
    }
    fVar14 = (float10)fpatan((float10)fVar3,(float10)fVar4);
    *(float *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x230 + unaff_ESI) = (float)fVar14;
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x220 + unaff_ESI) = 0;
    break;
  case 0x12:
    if ((*(char *)(unaff_ESI + 0x2b) == '\x01') && (*(char *)(unaff_ESI + 0x28) == '\0')) {
      iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI;
      *(undefined1 *)(unaff_ESI + 0x37) = 1;
      sVar6 = *(short *)(iVar13 + 0x180);
      fVar14 = (float10)FUN_0053cc70(*(undefined4 *)(iVar13 + 0x304),*(undefined4 *)(iVar13 + 0x308)
                                    );
      if (sVar6 == 0xf) goto LAB_005155c8;
      *(float *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x210 + unaff_ESI) = (float)fVar14;
    }
    break;
  case 0x16:
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x234 + unaff_ESI) = 0;
    break;
  case 0x1d:
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x220 + unaff_ESI) = 0x3e860a92;
  }
  iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
  uVar7 = *(undefined4 *)(iVar13 + 0x230 + unaff_ESI);
  iVar13 = iVar13 + unaff_ESI;
  sVar6 = *(short *)(iVar13 + 0x180);
  if (((sVar6 == 4) && (in_stack_00000010 == 0x12)) || ((sVar6 == 0x12 && (in_stack_00000010 == 4)))
     ) {
    *(short *)(iVar13 + 0x180) = in_stack_00000010;
  }
  else {
    FUN_0050e490();
    *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = in_stack_00000010;
    *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x230 + unaff_ESI) = uVar7;
  }
  bVar8 = 0;
  *(undefined4 *)(unaff_ESI + 0x7c) = 0x546;
  uVar11 = DAT_008cccc8;
  uVar10 = DAT_008cccc4;
  uVar9 = DAT_008cccc0;
  uVar7 = DAT_008cccbc;
  if (in_stack_00000010 == 0xb) {
    if (sVar5 == 0x1c) {
      *(undefined4 *)(unaff_ESI + 0x7c) = 0x708;
      goto LAB_00515847;
    }
  }
  else if ((in_stack_00000010 == 0x12) &&
          ((((sVar5 == 0x1c || (sVar5 == 4)) || (sVar5 == 0xb)) ||
           ((sVar5 == 0x23 || (sVar5 == 0x35)))))) {
    *(undefined4 *)(unaff_ESI + 0xc10) = 0x3dcccccd;
    *(undefined4 *)(unaff_ESI + 0xc14) = 0x3f666666;
    *(undefined4 *)(unaff_ESI + 0x7c) = 0x2ee;
    goto LAB_00515847;
  }
  if (sVar5 == 0x23) {
    *(undefined4 *)(unaff_ESI + 0xc10) = DAT_008ccccc;
    *(undefined4 *)(unaff_ESI + 0xc14) = uVar11;
    *(undefined4 *)(unaff_ESI + 0x7c) = uVar10;
    goto LAB_00515847;
  }
  if (sVar5 == 0xf) {
    *(undefined4 *)(unaff_ESI + 0xc10) = 0x3d4ccccd;
    *(undefined4 *)(unaff_ESI + 0xc14) = 0x3f733333;
    goto LAB_00515847;
  }
  if ((*(char *)(unaff_ESI + 0x27) == '\0') || (in_stack_00000010 != 4)) {
    if (((in_stack_00000010 == 0x12) || (in_stack_00000010 == 0x16)) &&
       (((((sVar5 == 0x27 || (sVar5 == 0x28)) || (sVar5 == 0x34)) ||
         (((sVar5 == 0x29 || (sVar5 == 0x2a)) || (sVar5 == 0x2b)))) || (sVar5 == 0x2e)))) {
      *(undefined4 *)(unaff_ESI + 0xc10) = 0;
      *(undefined4 *)(unaff_ESI + 0xc14) = 0x3f800000;
      *(undefined4 *)(unaff_ESI + 0x7c) = 1;
      goto LAB_00515847;
    }
    if (in_stack_00000010 == 0x35) {
      *(undefined4 *)(unaff_ESI + 0xc10) = DAT_00b70044;
      *(undefined4 *)(unaff_ESI + 0xc14) = uVar9;
      *(undefined4 *)(unaff_ESI + 0x7c) = uVar7;
      bVar8 = 1;
      goto LAB_00515847;
    }
    if (((in_stack_00000010 == 4) || (in_stack_00000010 == 0x1c)) ||
       ((in_stack_00000010 == 0xb || (in_stack_00000010 == 0x23)))) goto LAB_005157f0;
  }
  else {
    if (sVar5 == 0x12) {
      *(undefined4 *)(unaff_ESI + 0x7c) = 800;
      *(undefined4 *)(unaff_ESI + 0xc10) = 0x3ca3d70a;
      *(undefined4 *)(unaff_ESI + 0xc14) = 0x3f7ae148;
      goto LAB_00515847;
    }
LAB_005157f0:
    if ((((sVar5 == 0x1c) || (sVar5 == 4)) || (sVar5 == 0xb)) || (sVar5 == 0x35)) {
      *(undefined4 *)(unaff_ESI + 0xc10) = 0x3dcccccd;
      *(undefined4 *)(unaff_ESI + 0xc14) = 0x3f666666;
      *(undefined4 *)(unaff_ESI + 0x7c) = 0x15e;
      bVar8 = 1;
      goto LAB_00515847;
    }
  }
  *(undefined4 *)(unaff_ESI + 0x7c) = 0x546;
LAB_00515847:
  *(undefined1 *)(unaff_ESI + 0x58) = 1;
  *(undefined4 *)(unaff_ESI + 0x78) = DAT_00b7cb84;
  *(undefined1 *)(unaff_ESI + 0x57) = 1;
  if (*(char *)(unaff_ESI + 0x4f) == '\0') {
    iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + unaff_ESI;
    *(undefined4 *)(unaff_ESI + 0x890) = *(undefined4 *)(iVar13 + 0x310);
    *(undefined4 *)(unaff_ESI + 0x894) = *(undefined4 *)(iVar13 + 0x314);
    *(undefined4 *)(unaff_ESI + 0x898) = *(undefined4 *)(iVar13 + 0x318);
    *(undefined4 *)(unaff_ESI + 0x89c) = *(undefined4 *)(iVar13 + 700);
    *(undefined4 *)(unaff_ESI + 0x8a0) = *(undefined4 *)(iVar13 + 0x2c0);
    *(undefined4 *)(unaff_ESI + 0x8a4) = *(undefined4 *)(iVar13 + 0x2c4);
    *(undefined4 *)(unaff_ESI + 0x8a8) = *(undefined4 *)(iVar13 + 0x328);
    *(undefined4 *)(unaff_ESI + 0x8ac) = *(undefined4 *)(iVar13 + 0x32c);
    *(undefined4 *)(unaff_ESI + 0x8b0) = *(undefined4 *)(iVar13 + 0x330);
    *(undefined4 *)(unaff_ESI + 0x11c) = *(undefined4 *)(iVar13 + 0x218);
    *(undefined4 *)(unaff_ESI + 0x118) = *(undefined4 *)(iVar13 + 0x214);
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x890) = *(undefined4 *)(unaff_ESI + 0x914);
    *(undefined4 *)(unaff_ESI + 0x894) = *(undefined4 *)(unaff_ESI + 0x918);
    *(undefined4 *)(unaff_ESI + 0x898) = *(undefined4 *)(unaff_ESI + 0x91c);
    *(undefined4 *)(unaff_ESI + 0x89c) = *(undefined4 *)(unaff_ESI + 0x920);
    *(undefined4 *)(unaff_ESI + 0x8a0) = *(undefined4 *)(unaff_ESI + 0x924);
    *(undefined4 *)(unaff_ESI + 0x8a4) = *(undefined4 *)(unaff_ESI + 0x928);
    *(undefined4 *)(unaff_ESI + 0x8a8) = *(undefined4 *)(unaff_ESI + 0x92c);
    *(undefined4 *)(unaff_ESI + 0x8ac) = *(undefined4 *)(unaff_ESI + 0x930);
    *(undefined4 *)(unaff_ESI + 0x8b0) = *(undefined4 *)(unaff_ESI + 0x934);
    *(undefined4 *)(unaff_ESI + 0x11c) = *(undefined4 *)(unaff_ESI + 0x100);
    *(undefined4 *)(unaff_ESI + 0x118) = *(undefined4 *)(unaff_ESI + 0x104);
  }
  *(undefined1 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x176 + unaff_ESI) =
       *(undefined1 *)(unaff_ESI + 0x2c);
  puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2c8 + unaff_ESI);
  *puVar1 = *(undefined4 *)(unaff_ESI + 0x860);
  puVar1[1] = *(undefined4 *)(unaff_ESI + 0x864);
  puVar1[2] = *(undefined4 *)(unaff_ESI + 0x868);
  puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2d4 + unaff_ESI);
  *puVar1 = *(undefined4 *)(unaff_ESI + 0x86c);
  puVar1[1] = *(undefined4 *)(unaff_ESI + 0x870);
  puVar1[2] = *(undefined4 *)(unaff_ESI + 0x874);
  puVar1 = (undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x2e0 + unaff_ESI);
  *puVar1 = *(undefined4 *)(unaff_ESI + 0x878);
  puVar1[1] = *(undefined4 *)(unaff_ESI + 0x87c);
  puVar1[2] = *(undefined4 *)(unaff_ESI + 0x880);
  *(short *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x180 + unaff_ESI) = in_stack_00000010;
  piVar2 = (int *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
  if (*piVar2 != 0) {
    FUN_00571a00(piVar2);
  }
  *(undefined4 *)((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI) =
       *(undefined4 *)(unaff_ESI + 0x958);
  FUN_00571b70((uint)*(byte *)(unaff_ESI + 0x59) * 0x238 + 0x390 + unaff_ESI);
  *(undefined1 *)(unaff_ESI + 0x58) = 1;
  iVar13 = (uint)*(byte *)(unaff_ESI + 0x59) * 0x238;
  *(undefined4 *)(unaff_ESI + 0x78) = DAT_00b7cb84;
  *(undefined1 *)(unaff_ESI + 0x57) = 1;
  *(undefined4 *)(unaff_ESI + 0x170) = *(undefined4 *)(iVar13 + 0x228 + unaff_ESI);
  iVar13 = iVar13 + unaff_ESI;
  *(undefined4 *)(unaff_ESI + 0x8b4) = *(undefined4 *)(iVar13 + 0x298);
  *(undefined4 *)(unaff_ESI + 0x8b8) = *(undefined4 *)(iVar13 + 0x29c);
  *(undefined4 *)(unaff_ESI + 0x8bc) = *(undefined4 *)(iVar13 + 0x2a0);
  *(undefined4 *)(unaff_ESI + 0x8c0) = *(undefined4 *)(iVar13 + 0x2a4);
  *(undefined4 *)(unaff_ESI + 0x8c4) = *(undefined4 *)(iVar13 + 0x2a8);
  *(undefined4 *)(unaff_ESI + 0x8c8) = *(undefined4 *)(iVar13 + 0x2ac);
  *(undefined4 *)(unaff_ESI + 0x8cc) = *(undefined4 *)(iVar13 + 0x2b0);
  *(undefined4 *)(unaff_ESI + 0x8d0) = *(undefined4 *)(iVar13 + 0x2b4);
  *(undefined4 *)(unaff_ESI + 0x8d4) = *(undefined4 *)(iVar13 + 0x2b8);
  *(undefined4 *)(unaff_ESI + 0xf8) = *(undefined4 *)(iVar13 + 0x1b4);
  *(undefined4 *)(unaff_ESI + 0x108) = *(undefined4 *)(iVar13 + 0x1b8);
  *(undefined4 *)(unaff_ESI + 0x114) = *(undefined4 *)(iVar13 + 0x1e8);
  if (*(char *)(unaff_ESI + 0x2b) != '\0') {
    *(undefined4 *)(unaff_ESI + 0xc18) = 0;
    *(undefined4 *)(unaff_ESI + 0xc1c) = 0x3f800000;
    *(uint *)(unaff_ESI + 0x80) = (-(uint)bVar8 & 0xffffff06) + 600;
    return;
  }
  if (*(char *)(unaff_ESI + 0x50) == '\x01') {
    *(undefined4 *)(unaff_ESI + 0xc10) = *(undefined4 *)(unaff_ESI + 0xc24);
    *(undefined4 *)(unaff_ESI + 0xc14) = *(undefined4 *)(unaff_ESI + 0xc28);
    *(undefined4 *)(unaff_ESI + 0x7c) = *(undefined4 *)(unaff_ESI + 0xc2c);
  }
  *(undefined4 *)(unaff_ESI + 0x80) = *(undefined4 *)(unaff_ESI + 0x7c);
  *(undefined4 *)(unaff_ESI + 0xc18) = *(undefined4 *)(unaff_ESI + 0xc10);
  *(undefined4 *)(unaff_ESI + 0xc1c) = *(undefined4 *)(unaff_ESI + 0xc14);
  return;
}

