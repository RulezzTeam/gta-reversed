/*
 * Decompiled function
 * Entry address: 0x520e40
 * Signature: undefined FUN_00520e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004012b0 @ 0x4012b0 | (global)
 * CALLEE: FUN_007ee1d0 @ 0x7ee1d0 | (global)
 * CALLEE: FUN_005df910 @ 0x5df910 | (global)
 * CALLEE: thunk_FUN_01569bf0 @ 0x446f90 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_00411990 @ 0x411990 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00520ede) */
/* WARNING: Removing unreachable block (ram,0x00520eea) */
/* WARNING: Removing unreachable block (ram,0x00520ee5) */
/* WARNING: Removing unreachable block (ram,0x00520eed) */
/* WARNING: Removing unreachable block (ram,0x00520f13) */
/* WARNING: Removing unreachable block (ram,0x00520f21) */
/* WARNING: Removing unreachable block (ram,0x00520f39) */
/* WARNING: Removing unreachable block (ram,0x00520f42) */
/* WARNING: Removing unreachable block (ram,0x00520f07) */
/* WARNING: Removing unreachable block (ram,0x00520f50) */
/* WARNING: Removing unreachable block (ram,0x00520f5d) */
/* WARNING: Removing unreachable block (ram,0x00520f70) */
/* WARNING: Removing unreachable block (ram,0x0052104a) */
/* WARNING: Removing unreachable block (ram,0x00521045) */
/* WARNING: Removing unreachable block (ram,0x0052104d) */
/* WARNING: Removing unreachable block (ram,0x00521092) */
/* WARNING: Removing unreachable block (ram,0x00521096) */
/* WARNING: Removing unreachable block (ram,0x005210a9) */
/* WARNING: Removing unreachable block (ram,0x0052106c) */
/* WARNING: Removing unreachable block (ram,0x00521070) */
/* WARNING: Removing unreachable block (ram,0x00521083) */
/* WARNING: Removing unreachable block (ram,0x005210b5) */
/* WARNING: Removing unreachable block (ram,0x005210c8) */
/* WARNING: Removing unreachable block (ram,0x005210db) */
/* WARNING: Removing unreachable block (ram,0x00521101) */
/* WARNING: Removing unreachable block (ram,0x005210f9) */
/* WARNING: Removing unreachable block (ram,0x00521103) */
/* WARNING: Removing unreachable block (ram,0x00521122) */
/* WARNING: Removing unreachable block (ram,0x0052112f) */
/* WARNING: Removing unreachable block (ram,0x00521137) */
/* WARNING: Removing unreachable block (ram,0x0052111a) */
/* WARNING: Removing unreachable block (ram,0x0052113d) */
/* WARNING: Removing unreachable block (ram,0x0052114a) */
/* WARNING: Removing unreachable block (ram,0x00521152) */
/* WARNING: Removing unreachable block (ram,0x0052116a) */
/* WARNING: Removing unreachable block (ram,0x00521165) */
/* WARNING: Removing unreachable block (ram,0x0052116d) */
/* WARNING: Removing unreachable block (ram,0x005211bd) */
/* WARNING: Removing unreachable block (ram,0x005211dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00520e40(char param_1)

{
  undefined4 *puVar1;
  float fVar2;
  short sVar3;
  float *pfVar4;
  bool bVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_c [8];
  float fStack_4;
  
  sVar3 = *(short *)(in_ECX + 0xc);
  if (((sVar3 != 0x12) && (sVar3 != 0x16)) && (sVar3 != 3)) {
    bVar7 = *(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7;
    if ((sVar3 == 0x10) && (bVar7 == 2)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (param_1 == '\0') {
      *(undefined1 *)(in_ECX + 8) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 9) = 1;
    }
    if (bVar5) {
      if (param_1 == '\0') {
        *(undefined1 *)(in_ECX + 8) = 1;
      }
      else {
        *(undefined1 *)(in_ECX + 9) = 1;
      }
      FUN_007ee1d0(DAT_00c1703c,DAT_008cce50);
      if (*(int *)(*(int *)(in_ECX + 0x21c) + 0x590) == 5) {
        if (*(int *)(*(int *)(in_ECX + 0x21c) + 0x460) == 0) {
          *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) - 0.5;
        }
        else {
          fStack_24 = 0.0;
          fStack_20 = 0.0;
          fStack_1c = 0.0;
          FUN_005df910();
          thunk_FUN_01569bf0();
          FUN_00532b00();
          FUN_00532b20();
          FUN_005e4280(&fStack_24,4,1);
          if (param_1 == '\0') {
            uVar8 = FUN_00411990();
            uVar9 = DAT_008cc49c;
          }
          else {
            uVar8 = FUN_00411990();
            uVar9 = DAT_008cc498;
          }
          uVar9 = FUN_0040fe90(auStack_c,uVar9,uVar8);
          FUN_00411a00(uVar9);
          iVar10 = FUN_00411990();
          fVar2 = _DAT_008cc494 * *(float *)(iVar10 + 0x24);
          fStack_4 = _DAT_008cc494 * *(float *)(iVar10 + 0x28);
          fStack_24 = _DAT_008cc494 * *(float *)(iVar10 + 0x20) + fStack_24;
          *(float *)(in_ECX + 0x19c) = fStack_24;
          fStack_20 = fVar2 + fStack_20;
          *(float *)(in_ECX + 0x1a0) = fStack_20;
          fStack_1c = fStack_4 + fStack_1c;
          *(float *)(in_ECX + 0x1a4) = fStack_1c;
        }
      }
      iVar10 = *(int *)(in_ECX + 0x21c);
      if (*(int *)(iVar10 + 0x590) != 9) {
        if (*(int *)(iVar10 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
        }
        pfVar4 = *(float **)(iVar10 + 0x14);
        fVar2 = pfVar4[1];
        fStack_4 = pfVar4[2] * 0.35;
        *(float *)(in_ECX + 0x19c) = *(float *)(in_ECX + 0x19c) - *pfVar4 * 0.35;
        *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x1a0) - fVar2 * 0.35;
        *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) - fStack_4;
      }
      iVar10 = *(int *)(in_ECX + 0x21c);
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
      }
      iVar10 = *(int *)(iVar10 + 0x14);
      puVar1 = (undefined4 *)(in_ECX + 0x1b4);
      *puVar1 = *(undefined4 *)(iVar10 + 0x20);
      *(undefined4 *)(in_ECX + 0x1b8) = *(undefined4 *)(iVar10 + 0x24);
      *(undefined4 *)(in_ECX + 0x1bc) = *(undefined4 *)(iVar10 + 0x28);
      FUN_0059c910();
      iVar10 = *(int *)(in_ECX + 0x21c);
      if (*(int *)(iVar10 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
      }
      iVar10 = *(int *)(iVar10 + 0x14);
      pfVar4 = (float *)(in_ECX + 400);
      *pfVar4 = *(float *)(iVar10 + 0x10);
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(iVar10 + 0x14);
      *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(iVar10 + 0x18);
      FUN_0059c910();
      if (param_1 == '\0') {
        pfVar11 = (float *)FUN_0059c730(auStack_c,puVar1,pfVar4);
        *pfVar4 = *pfVar11;
        *(float *)(in_ECX + 0x194) = pfVar11[1];
        *(float *)(in_ECX + 0x198) = pfVar11[2];
      }
      else {
        pfVar11 = (float *)FUN_0059c730(auStack_c,pfVar4,puVar1);
        *pfVar4 = *pfVar11;
        *(float *)(in_ECX + 0x194) = pfVar11[1];
        *(float *)(in_ECX + 0x198) = pfVar11[2];
      }
      FUN_0059c910();
      iVar10 = FUN_006d1080();
      if (iVar10 == 2) {
        *(float *)(in_ECX + 0x19c) = *(float *)(in_ECX + 0x19c) - *pfVar4 * 1.45;
        *(float *)(in_ECX + 0x1a0) = *(float *)(in_ECX + 0x1a0) - *(float *)(in_ECX + 0x194) * 1.45;
        *(float *)(in_ECX + 0x1a4) = *(float *)(in_ECX + 0x1a4) - *(float *)(in_ECX + 0x198) * 1.45;
      }
    }
    else if (bVar7 != 3) {
      return 0;
    }
    return 1;
  }
  uVar6 = FUN_004012b0();
  return uVar6;
}

