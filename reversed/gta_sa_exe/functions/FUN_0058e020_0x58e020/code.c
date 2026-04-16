/*
 * Decompiled function
 * Entry address: 0x58e020
 * Signature: undefined FUN_0058e020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00609cd0 @ 0x609cd0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0053cf70 @ 0x53cf70 | (global)
 * CALLEE: FUN_00734e50 @ 0x734e50 | (global)
 * CALLEE: FUN_0070d000 @ 0x70d000 | (global)
 * TYPE: float * * * | float
 * TYPE: bool | bool
 * TYPE: uint3 | uint3
 * TYPE: char | char
 * TYPE: undefined4 * * * | undefined4
 * TYPE: short | short
 * TYPE: int * | int
 * TYPE: float10 | float10
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058e020(void)

{
  short sVar1;
  float ***pppfVar2;
  bool bVar3;
  uint3 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  float unaff_EBX;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 ****ppppuVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uStack_30;
  undefined4 ***pppuStack_28;
  float **ppfStack_24;
  float ***pppfStack_20;
  undefined4 ***pppuStack_1c;
  undefined4 ***pppuStack_18;
  float **ppfStack_14;
  undefined4 ***pppuStack_10;
  undefined4 ***pppuStack_c;
  float **ppfStack_8;
  float fStack_4;
  
  uVar4 = (uint3)uStack_30;
  iVar9 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
  sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
  bVar3 = false;
  uStack_30 = (float ***)(uint)(uint3)uStack_30;
  if (sVar1 == 7) {
LAB_0058e07d:
    if (sVar1 == 0x10) {
LAB_0058e083:
      iVar6 = FUN_0056e0d0(0xffffffff,0);
      if ((iVar6 != 0) &&
         ((iVar6 = FUN_0056e0d0(0xffffffff,0), *(short *)(iVar6 + 0x22) == 0x208 ||
          (iVar6 = FUN_0056e0d0(0xffffffff,0), *(short *)(iVar6 + 0x22) == 0x1a9)))) {
        uStack_30 = (float ***)CONCAT13(1,uVar4);
      }
    }
    if ((((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] != 0x10) && (iVar9 != 0)) &&
       (cVar5 = FUN_0073b1c0(), cVar5 == '\0')) {
      uStack_30 = (float ***)CONCAT13(1,(uint3)uStack_30);
    }
  }
  else {
    if (sVar1 == 0x10) goto LAB_0058e083;
    if ((((sVar1 == 8) || (sVar1 == 0x33)) || (sVar1 == 0x22)) ||
       ((sVar1 == 0x2d || (sVar1 == 0x2e)))) goto LAB_0058e07d;
  }
  sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
  if (((sVar1 == 0x2a) || (sVar1 == 0x28)) || ((sVar1 == 0x34 || (sVar1 == 0x27)))) {
    bVar3 = true;
  }
  if ((((*(int *)(iVar9 + 0x71c) == 0) && ((*(byte *)(*(int *)(iVar9 + 0x480) + 0x34) & 8) != 0)) &&
      (((iVar6 = FUN_00600f70(), iVar6 == 0 ||
        (iVar6 = FUN_00600f70(), *(char *)(iVar6 + 0xe) == '\0')) &&
       ((((sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c], sVar1 == 0x35 || (sVar1 == 0x37)) ||
         (sVar1 == 0x41)) &&
        ((*(int *)(iVar9 + 0x530) != 0x3b && (*(int *)(iVar9 + 0x530) != 0x39)))))))) &&
     (((iVar6 = *(int *)(*(char *)(iVar9 + 0x718) * 0x1c + 0x5a0 + iVar9), 0x15 < iVar6 &&
       (iVar6 < 0x20)) ||
      (((iVar6 == 0x20 || (iVar6 == 0x21)) || ((iVar6 == 0x26 || (iVar6 == 0x25)))))))) {
    if ((sVar1 == 0x35) && (DAT_00b6f080 != '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  if (((uStack_30._3_1_ == '\0') && (!bVar3)) && (DAT_00a44490 == 0)) {
    return;
  }
  (**(code **)(DAT_00c97b24 + 0x20))(9,2);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  if ((bVar3) &&
     (((sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c], sVar1 == 0x35 || (sVar1 == 0x37)) ||
      (sVar1 == 0x41)))) {
    ppfStack_24 = (float **)((float)DAT_00c17044 * _DAT_00b6ec14);
    pppuStack_28 = (undefined4 ***)((float)DAT_00c17048 * _DAT_00b6ec10);
    fVar12 = (float10)FUN_00609cd0();
    pppfStack_20 = (float ***)(float)fVar12;
    if (fVar12 == (float10)0.2) {
      pppuStack_10 = (undefined4 ***)((float)ppfStack_24 - 1.0);
      fStack_4 = (float)pppuStack_28 - 1.0;
      ppfStack_8 = (float **)((float)ppfStack_24 + 1.0);
      pppuStack_c = (undefined4 ***)((float)pppuStack_28 + 1.0);
      uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
      thunk_FUN_00409737(&pppuStack_10,uVar7);
    }
    pppuStack_18 = (undefined4 ***)((float)DAT_00c17044 * 0.0015625 * 64.0 * (float)pppfStack_20);
    ppfStack_14 = (float **)((float)DAT_00c17048 * 0.002232143 * 64.0 * (float)pppfStack_20);
    pppuStack_1c = (undefined4 ***)((float)pppuStack_18 * 0.5);
    pppfStack_20 = (float ***)(((float)pppuStack_1c + (float)ppfStack_24) - (float)pppuStack_18);
    ppfStack_24 = (float **)(((float)ppfStack_14 * 0.5 + (float)pppuStack_28) - (float)ppfStack_14);
    pppuStack_28 = (undefined4 ***)((float)pppuStack_1c + (float)pppfStack_20);
    pppfVar2 = (float ***)((float)ppfStack_14 * 0.5 + (float)ppfStack_24);
    pppuStack_10 = pppfStack_20;
    pppuStack_c = pppfVar2;
    ppfStack_8 = (float **)pppuStack_28;
    fStack_4 = (float)ppfStack_24;
    uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
    ppppuVar16 = &pppuStack_10;
    FUN_00728350(ppppuVar16,uVar7);
    pppfStack_20 = (float ***)((float)pppuStack_28 + (float)pppfStack_20);
    pppuStack_10 = uStack_30;
    pppuStack_18 = pppfStack_20;
    pppuStack_c = pppfVar2;
    uVar8 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&pppuStack_18,uVar8);
    ppfStack_24 = (float **)(unaff_EBX + (float)ppfStack_24);
    pppfStack_20 = uStack_30;
    pppuStack_1c = (undefined4 ***)uVar7;
    ppfStack_14 = ppfStack_24;
    uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&pppfStack_20,uVar7);
    pppuStack_28 = uStack_30;
    ppfStack_24 = (float **)uVar8;
    pppfStack_20 = (float ***)ppppuVar16;
    pppuStack_1c = pppfVar2;
    uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&pppuStack_28,uVar7);
  }
  else if ((DAT_00a44490 == 2) ||
          (((sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c], sVar1 != 0x22 && (sVar1 != 0x2a))
           && ((sVar1 != 0x29 && (sVar1 != 0x2d)))))) {
    (**(code **)(DAT_00c97b24 + 0x20))(9,2);
    iVar6 = FUN_0056e210(0xffffffff);
    if (((*(int *)(*(char *)(iVar6 + 0x718) * 0x1c + 0x5a0 + iVar6) == 0x2b) ||
        (iVar6 = FUN_0056e210(0xffffffff),
        *(int *)(*(char *)(iVar6 + 0x718) * 0x1c + 0x5a0 + iVar6) == 0x22)) || (DAT_00a44490 == 2))
    {
      iVar6 = FUN_0056e210(0xffffffff);
      if ((*(int *)(*(char *)(iVar6 + 0x718) * 0x1c + 0x5a0 + iVar6) == 0x2b) || (DAT_00a44490 == 2)
         ) {
        fVar19 = (float)DAT_00c17044 * 0.0015625 * 256.0;
        fVar17 = (float)DAT_00c17048 * 0.002232143 * 192.0;
      }
      else {
        fVar19 = (float)DAT_00c17044 * 0.0015625 * 210.0;
        fVar17 = (float)DAT_00c17048 * 0.002232143 * 210.0;
      }
      fVar13 = 0.0;
      fVar14 = 0.0;
      iVar9 = FUN_00743c60(*(undefined4 *)(*(char *)(iVar9 + 0x718) * 0x1c + 0x5a0 + iVar9),1);
      if (*(int *)(iVar9 + 0xc) < 1) goto LAB_0058eabe;
      iVar6 = (int)*(short *)((&DAT_00a9b0c8)[*(int *)(iVar9 + 0xc)] + 10);
      if (*(char *)(iVar6 + DAT_00c8800c[1]) < '\0') {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(*DAT_00c8800c + iVar6 * 0xc);
      }
      iVar6 = *piVar11;
      if (iVar6 == 0) goto LAB_0058eabe;
      uVar7 = FUN_0053cf70(*(undefined4 *)((&DAT_00a9b0c8)[*(int *)(iVar9 + 0xc)] + 4),"CROSSHAIR");
      puVar10 = (undefined4 *)FUN_00734e50(iVar6,uVar7);
    }
    else {
      sVar1 = (&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c];
      if (((sVar1 != 8) && (sVar1 != 0x10)) &&
         ((sVar1 != 0x28 && ((sVar1 != 0x33 && (sVar1 != 0x34)))))) goto LAB_0058eabe;
      fVar19 = (float)DAT_00c17044 * 0.0015625 * 24.0;
      fVar17 = (float)DAT_00c17048 * 0.002232143 * 24.0;
      fVar14 = (float)DAT_00c17044 * 0.0015625 * 20.0;
      fVar13 = (float)DAT_00c17048 * 0.002232143 * 20.0;
      puVar10 = DAT_00bab204;
    }
    if (puVar10 != (undefined4 *)0x0) {
      (**(code **)(DAT_00c97b24 + 0x20))(6,0);
      (**(code **)(DAT_00c97b24 + 0x20))(2,3);
      (**(code **)(DAT_00c97b24 + 0x20))(1,*puVar10);
      fVar17 = fVar17 * 0.5;
      fVar19 = fVar19 * 0.5;
      fVar15 = fVar17;
      fVar18 = fVar19;
      FUN_0070d000(((float)(DAT_00c17044 / 2) - fVar19) - fVar14,
                   ((float)(DAT_00c17048 / 2) - fVar17) - fVar13,0x3f800000,fVar19,fVar17,0xff,0xff,
                   0xff,0xff,0x3c23d70a,0xff,0,0);
      FUN_0070d000((float)(DAT_00c17044 / 2) + fVar18 + fVar14,
                   ((float)(DAT_00c17048 / 2) - fVar15) - fVar13,0x3f800000,fVar19,fVar17,0xff,0xff,
                   0xff,0xff,0x3c23d70a,0xff,1,0);
      FUN_0070d000(((float)(DAT_00c17044 / 2) - fVar18) - fVar14,
                   (float)(DAT_00c17048 / 2) + fVar15 + fVar13,0x3f800000,fVar19,fVar17,0xff,0xff,
                   0xff,0xff,0x3c23d70a,0xff,0,1);
      FUN_0070d000((float)(DAT_00c17044 / 2) + fVar18 + fVar14,
                   (float)(DAT_00c17048 / 2) + fVar15 + fVar13,0x3f800000,fVar19,fVar17,0xff,0xff,
                   0xff,0xff,0x3c23d70a,0xff,1,1);
      (**(code **)(DAT_00c97b24 + 0x20))(8,0);
    }
  }
  else {
    ppfStack_14 = (float **)((float)DAT_00c17044 * 0.0015625 * 64.0);
    pppuStack_1c = (undefined4 ***)(DAT_00c17048 / 2);
    pppuStack_18 = (undefined4 ***)((float)DAT_00c17048 * 0.002232143 * 64.0);
    pppfStack_20 = (float ***)((float)(DAT_00c17044 / 2) - (float)ppfStack_14 * 0.5);
    ppfStack_24 = (float **)((float)(int)pppuStack_1c - (float)pppuStack_18 * 0.5);
    pppuStack_28 = (undefined4 ***)((float)ppfStack_14 * 0.5 + (float)pppfStack_20);
    pppfVar2 = (float ***)((float)pppuStack_18 * 0.5 + (float)ppfStack_24);
    pppuStack_10 = pppfStack_20;
    pppuStack_c = pppfVar2;
    ppfStack_8 = (float **)pppuStack_28;
    fStack_4 = (float)ppfStack_24;
    uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
    ppppuVar16 = &pppuStack_10;
    FUN_00728350(ppppuVar16,uVar7);
    pppuStack_1c = (undefined4 ***)((float)pppuStack_28 + (float)pppuStack_1c);
    pppuStack_10 = uStack_30;
    pppuStack_18 = pppuStack_1c;
    pppuStack_c = pppfVar2;
    uVar8 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&pppuStack_18,uVar8);
    pppuStack_28 = (undefined4 ***)(unaff_EBX + (float)pppuStack_28);
    pppfStack_20 = uStack_30;
    pppuStack_1c = (undefined4 ***)uVar7;
    ppfStack_14 = (float **)pppuStack_28;
    uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&pppfStack_20,uVar7);
    pppuStack_1c = uStack_30;
    pppuStack_28 = pppfVar2;
    ppfStack_24 = (float **)uVar8;
    pppfStack_20 = (float ***)ppppuVar16;
    uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_00728350(&pppuStack_28,uVar7);
  }
LAB_0058eabe:
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  return;
}

