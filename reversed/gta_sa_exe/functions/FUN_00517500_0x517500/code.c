/*
 * Decompiled function
 * Entry address: 0x517500
 * Signature: undefined FUN_00517500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00514030 @ 0x514030 | (global)
 * CALLEE: FUN_00509ce0 @ 0x509ce0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_0043e0c0 @ 0x43e0c0 | (global)
 * CALLEE: thunk_FUN_01569bf0 @ 0x446f90 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_00517500(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  float10 fVar11;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  pfVar6 = (float *)(in_ECX + 0x19c);
  *pfVar6 = *(float *)(in_ECX + 0x160);
  *(undefined4 *)(in_ECX + 0x1a0) = *(undefined4 *)(in_ECX + 0x164);
  *(undefined4 *)(in_ECX + 0x1a4) = *(undefined4 *)(in_ECX + 0x168);
  *(float *)(in_ECX + 0x148) = *param_1;
  *(float *)(in_ECX + 0x14c) = param_1[1];
  *(float *)(in_ECX + 0x150) = param_1[2];
  pfVar1 = (float *)(in_ECX + 400);
  *(float *)(in_ECX + 0x150) = *(float *)(in_ECX + 0x38) + *(float *)(in_ECX + 0x150);
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  *pfVar1 = *param_1 - *pfVar6;
  *(float *)(in_ECX + 0x194) = fVar2 - *(float *)(in_ECX + 0x1a0);
  *(float *)(in_ECX + 0x198) = fVar3 - *(float *)(in_ECX + 0x1a4);
  fStack_18 = *(float *)(in_ECX + 0x160);
  fStack_14 = *(float *)(in_ECX + 0x164);
  uStack_10 = *(undefined4 *)(in_ECX + 0x168);
  FUN_00514030(&fStack_18,in_ECX + 0x148,pfVar6,*(undefined4 *)(in_ECX + 0xb4));
  *(float *)(in_ECX + 0x198) = *(float *)(in_ECX + 0x198) + *(float *)(in_ECX + 0x38);
  FUN_00509ce0();
  pfVar6 = (float *)(in_ECX + 0x1b4);
  *pfVar6 = *(float *)(in_ECX + 0x1b4) + *(float *)(in_ECX + 0x16c);
  *(float *)(in_ECX + 0x1b8) = *(float *)(in_ECX + 0x170) + *(float *)(in_ECX + 0x1b8);
  *(float *)(in_ECX + 0x1bc) = *(float *)(in_ECX + 0x174) + *(float *)(in_ECX + 0x1bc);
  FUN_0059c910();
  FUN_0059c730(auStack_c,pfVar6,pfVar1);
  FUN_0059c910();
  pfVar6 = (float *)FUN_0059c730(&fStack_18,auStack_c,pfVar6);
  *pfVar1 = *pfVar6;
  *(float *)(in_ECX + 0x194) = pfVar6[1];
  *(float *)(in_ECX + 0x198) = pfVar6[2];
  FUN_0059c910();
  *(undefined4 *)(in_ECX + 0xb4) = 0x428c0000;
  iVar4 = *(int *)(in_ECX + 0x21c);
  if (((iVar4 != 0) && ((*(byte *)(iVar4 + 0x36) & 7) == 3)) && (*(int *)(iVar4 + 0x71c) != 0)) {
    uVar5 = *(undefined4 *)(*(char *)(iVar4 + 0x718) * 0x1c + 0x5a0 + iVar4);
    uVar7 = FUN_005e6580();
    piVar8 = (int *)FUN_00743c60(uVar5,uVar7);
    if (((piVar8 != (int *)0x0) &&
        ((((uint)piVar8[6] >> 1 & 1) == 0 || ((*(uint *)(iVar4 + 0x46c) & 0x4000000) != 0)))) &&
       (*piVar8 != 0)) {
      iVar10 = *(int *)(iVar4 + 0x14) + 0x30;
      if (*(int *)(iVar4 + 0x14) == 0) {
        iVar10 = iVar4 + 4;
      }
      iVar9 = *(int *)(*(int *)(iVar4 + 0x71c) + 0x14);
      if (iVar9 == 0) {
        iVar9 = *(int *)(iVar4 + 0x71c) + 4;
      }
      else {
        iVar9 = iVar9 + 0x30;
      }
      FUN_0040fe60(&fStack_18,iVar9,iVar10);
      fVar11 = (float10)fpatan(-(float10)fStack_18,(float10)fStack_14);
      *(float *)(iVar4 + 0x55c) = (float)fVar11;
      *(float *)(iVar4 + 0x558) = (float)fVar11;
      FUN_0043e0c0((float)fVar11);
      thunk_FUN_01569bf0();
    }
  }
  return;
}

