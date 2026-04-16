/*
 * Decompiled function
 * Entry address: 0x43ffd0
 * Signature: undefined FUN_0043ffd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * CALLEE: FUN_00609590 @ 0x609590 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0043f630 @ 0x43f630 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0066bb20 @ 0x66bb20 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0066bba0 @ 0x66bba0 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_0040fec0 @ 0x40fec0 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0050bec0 @ 0x50bec0 | (global)
 * CALLEE: FUN_0050c8b0 @ 0x50c8b0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0156cba0 @ 0x43e2e0 | (global)
 * TYPE: float | float
 * TYPE: float[3] | float[3
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0043ffd0(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int in_ECX;
  float10 fVar8;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float afStack_48 [3];
  undefined1 auStack_3c [24];
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008377cf;
  pvStack_c = ExceptionList;
  if ((((*(byte *)(in_ECX + 0x31) & 0x40) != 0) && (DAT_0096a7cc == 0)) &&
     (ExceptionList = &pvStack_c,
     cVar2 = FUN_0052cee0(*(undefined1 *)(in_ECX + 0x34),*(undefined1 *)(in_ECX + 0x35)),
     cVar2 != '\0')) {
    if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
      if ((*(byte *)(in_ECX + 0x31) & 8) != 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
    }
    else {
      puVar1 = *(undefined1 **)(*(int *)(param_1 + 0x58c) + 0x590);
      if ((puVar1 != (undefined1 *)0x0) && (puVar1 != &DAT_00000009)) {
        ExceptionList = pvStack_c;
        return 0;
      }
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x58c) + 900) + 0xcc) & 8) != 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      if (((*(ushort *)(in_ECX + 0x30) & 0x20) == 0) && (puVar1 == (undefined1 *)0x0)) {
        ExceptionList = pvStack_c;
        return 0;
      }
      if (((*(ushort *)(in_ECX + 0x30) & 0x40) == 0) && (puVar1 == &DAT_00000009)) {
        ExceptionList = pvStack_c;
        return 0;
      }
    }
    DAT_0096a7c0 = *(int *)(in_ECX + 0x38);
    iVar3 = in_ECX;
    if (DAT_0096a7c0 != 0) {
      *(int *)(*(int *)(in_ECX + 0x38) + 0x38) = in_ECX;
      iVar3 = DAT_0096a7c0;
    }
    DAT_0096a7c0 = iVar3;
    fStack_80 = *(float *)(in_ECX + 0x18);
    fStack_84 = (*(float *)(in_ECX + 0x14) + *(float *)(in_ECX + 0xc)) * 0.5;
    fStack_88 = (*(float *)(in_ECX + 0x10) + *(float *)(in_ECX + 8)) * 0.5;
    fStack_7c = *(float *)(DAT_0096a7c0 + 0x24);
    fStack_8c = *(float *)(DAT_0096a7c0 + 0x28) - fStack_80;
    fStack_54 = *(float *)(DAT_0096a7c0 + 0x20);
    fStack_90 = fStack_7c - fStack_84;
    fStack_94 = fStack_54 - fStack_88;
    cVar2 = FUN_00609590();
    if (cVar2 != '\0') {
      *(byte *)(in_ECX + 0x31) = *(byte *)(in_ECX + 0x31) | 0x20;
      _DAT_0096a7bc = 0;
      *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) & 0xfbffffff;
      if (((*(ushort *)(in_ECX + 0x30) & 0x202) == 0) && ((*(uint *)(param_1 + 0x46c) & 0x100) == 0)
         ) {
        fVar8 = (float10)FUN_004082c0();
        DAT_0096a7b8 = (float10)10.0 < fVar8;
        FUN_0059c910();
        iVar3 = FUN_0043f630();
        if (iVar3 == 0) {
          if (DAT_0096a7b8 != '\0') {
            *(byte *)(in_ECX + 0x30) = *(byte *)(in_ECX + 0x30) | 2;
            ExceptionList = pvStack_c;
            return 1;
          }
          fStack_7c = (float)FUN_0061a5a0(0x38);
          uStack_4 = 2;
          if (fStack_7c == 0.0) {
            uVar5 = 0;
          }
          else {
            afStack_48[0] = fStack_94 * 4.0;
            fStack_70 = fStack_8c * 4.0 + fStack_80;
            fStack_74 = fStack_84 + fStack_90 * 4.0;
            fStack_78 = afStack_48[0] + fStack_88;
            uVar5 = FUN_0066bba0(&fStack_88,&fStack_78);
          }
          uStack_4 = 0xffffffff;
          FUN_004b0a00(3,uVar5,0);
          uStack_4 = 3;
          FUN_004ab420(auStack_3c,0);
        }
        else {
          iVar4 = FUN_0061a5a0(0x38);
          uStack_4 = 0;
          if (iVar4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_0066bb20(iVar3);
          }
          uStack_4 = 0xffffffff;
          FUN_004b0a00(3,uVar5,0);
          uStack_4 = 1;
          FUN_004ab420(&fStack_78,0);
          if (*(int *)(iVar3 + 0x14) == 0) {
            iVar4 = iVar3 + 4;
          }
          else {
            iVar4 = *(int *)(iVar3 + 0x14) + 0x30;
          }
          _DAT_0096a7bc = iVar3;
          pfVar6 = (float *)FUN_0040fe60(afStack_48,iVar4,&fStack_88);
          fStack_94 = *pfVar6;
          fStack_90 = pfVar6[1];
          fStack_8c = 0.0;
          FUN_0059c910();
        }
        uStack_4 = 0xffffffff;
        FUN_004b0a50();
        uVar5 = FUN_0040fec0(afStack_48,&fStack_94,DAT_008a5e40);
        puVar7 = (undefined4 *)FUN_0040fe60(&fStack_78,&fStack_88,uVar5);
        uStack_60 = *puVar7;
        uStack_5c = puVar7[1];
        fStack_58 = (float)puVar7[2] + _DAT_008a5e38;
        uVar5 = FUN_0040fec0(afStack_48,&fStack_94,DAT_008a5e3c);
        pfVar6 = (float *)FUN_0040fe30(&fStack_78,&fStack_88,uVar5);
        fStack_54 = *pfVar6;
        fStack_50 = pfVar6[1];
        fStack_4c = pfVar6[2];
        fStack_78 = 0.0;
        fStack_74 = 0.0;
        fStack_70 = 0.0;
        FUN_0050bec0(&uStack_60,&fStack_78);
        FUN_0050c8b0(&fStack_54,2,1);
      }
      else {
        fVar8 = (float10)FUN_004082c0();
        if ((float10)10.0 < fVar8) {
          DAT_0096a7b8 = '\x01';
        }
      }
      iVar3 = FUN_0053fb70(0);
      *(byte *)(iVar3 + 0x10e) = *(byte *)(iVar3 + 0x10e) | 8;
      if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
        iVar3 = FUN_0061a5a0(8);
        uStack_4 = 4;
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = thunk_FUN_0156cba0();
        }
        uStack_4 = 0xffffffff;
        FUN_004b0a00(3,uVar5,0);
        uStack_4 = 5;
        FUN_004ab420(auStack_24,0);
        uStack_4 = 0xffffffff;
        FUN_004b0a50();
      }
      ExceptionList = pvStack_c;
      return 1;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

