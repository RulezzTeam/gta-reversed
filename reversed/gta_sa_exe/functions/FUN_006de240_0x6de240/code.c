/*
 * Decompiled function
 * Entry address: 0x6de240
 * Signature: undefined FUN_006de240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: thunk_FUN_004019fc @ 0x6b7150 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_00509760 @ 0x509760 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_006eb690 @ 0x6eb690 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: short | short
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006de240(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint uVar10;
  int in_ECX;
  float *pfVar11;
  byte bVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  undefined4 uVar16;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008487f8;
  pvStack_c = ExceptionList;
  if ((*(uint *)(in_ECX + 0x1c) & 0x20000) != 0) {
    return;
  }
  iVar13 = *(int *)(in_ECX + 0x14);
  pfVar11 = (float *)(iVar13 + 0x30);
  if (iVar13 == 0) {
    pfVar11 = (float *)(in_ECX + 4);
  }
  if (DAT_00b6f03c == 0) {
    pfVar8 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar8 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar4 = (pfVar8[2] - pfVar11[2]) * (pfVar8[2] - pfVar11[2]) +
          (pfVar8[1] - pfVar11[1]) * (pfVar8[1] - pfVar11[1]) +
          (*pfVar8 - *pfVar11) * (*pfVar8 - *pfVar11);
  if (256.0 < fVar4) {
    return;
  }
  if ((64.0 < fVar4) && (((uint)*(byte *)(in_ECX + 0x22) + DAT_00b7cb4c & 1) == 0)) {
    return;
  }
  iVar2 = (&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
  iVar3 = *(int *)(iVar2 + 0x5c);
  fStack_6c = *(float *)(iVar3 + 0x48);
  uStack_90 = *(undefined4 *)(iVar3 + 0x4c);
  uStack_8c = *(undefined4 *)(iVar3 + 0x50);
  fStack_94 = fStack_6c * -1.0;
  ExceptionList = &pvStack_c;
  uStack_68 = uStack_90;
  uStack_64 = uStack_8c;
  FUN_0059bcf0(iVar13);
  bVar12 = (byte)(*(uint *)(*(int *)(in_ECX + 900) + 0xcc) >> 0xd) & 1;
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0x594) != 9) goto LAB_006de3cf;
  thunk_FUN_004019fc();
  FUN_0059bbc0(in_ECX + 0x5cc);
  sVar1 = *(short *)(in_ECX + 0x22);
  if (sVar1 == 0x209) {
    cVar7 = *(char *)(in_ECX + 0x438);
    if (cVar7 != '\x01') goto LAB_006de3c9;
  }
  else {
    if (sVar1 == 0x20a) {
      if ((*(char *)(in_ECX + 0x438) == '\0') || (*(char *)(in_ECX + 0x438) == '\x01')) {
        iVar13 = *(int *)(iVar2 + 0x5c);
        fStack_94 = *(float *)(iVar13 + 0x84);
        uStack_90 = *(undefined4 *)(iVar13 + 0x88);
        uStack_8c = *(undefined4 *)(iVar13 + 0x8c);
      }
      goto LAB_006de3cf;
    }
    if (sVar1 != 0x245) goto LAB_006de3cf;
    cVar7 = *(char *)(in_ECX + 0x438);
LAB_006de3c9:
    if (cVar7 != '\x02') goto LAB_006de3cf;
  }
  bVar12 = 1;
LAB_006de3cf:
  uStack_ac = 0;
  uStack_a8 = 0;
  fStack_a4 = 0.0;
  cVar7 = FUN_00509760(&fStack_6c,&uStack_ac);
  if (cVar7 != '\0') {
    iVar13 = *(int *)(in_ECX + 0x14);
    uStack_b0 = 0;
    if (0.05 <= *(float *)(iVar13 + 0x10) * *(float *)(in_ECX + 0x44) +
                *(float *)(iVar13 + 0x14) * *(float *)(in_ECX + 0x48) +
                *(float *)(iVar13 + 0x18) * *(float *)(in_ECX + 0x4c)) {
      fStack_b8 = *(float *)(in_ECX + 0x44) * 30.0;
      fStack_b4 = *(float *)(in_ECX + 0x48) * 30.0;
    }
    else {
      if ((DAT_00c1cdb8 & 1) == 0) {
        DAT_00c1cdb8 = DAT_00c1cdb8 | 1;
        fVar14 = (float10)FUN_0041bd90(0xbfe66666,0xbf666666);
        _DAT_00c1cdb4 = (float)fVar14;
      }
      fStack_b8 = _DAT_00c1cdb4 * *(float *)(*(int *)(in_ECX + 0x14) + 0x10);
      fStack_b4 = _DAT_00c1cdb4 * *(float *)(*(int *)(in_ECX + 0x14) + 0x14);
    }
    FUN_0059c890(&uStack_a0,auStack_54,&fStack_6c);
    bVar5 = false;
    bVar6 = false;
    if ((((*(uint *)(in_ECX + 0x40) & 0x8000000) != 0) &&
        (cVar7 = FUN_006eb690(uStack_a0,uStack_9c,fStack_98,&fStack_bc,1,0), cVar7 != '\0')) &&
       (fStack_98 <= fStack_bc)) {
      bVar5 = true;
    }
    if (bVar12 != 0) {
      puVar9 = (undefined4 *)FUN_0059c890(auStack_60,auStack_54,&fStack_94);
      uStack_ac = *puVar9;
      uStack_a8 = puVar9[1];
      fStack_a4 = (float)puVar9[2];
      if ((((*(uint *)(in_ECX + 0x40) & 0x8000000) != 0) &&
          (cVar7 = FUN_006eb690(uStack_ac,uStack_a8,fStack_a4,&fStack_bc,1,0), cVar7 != '\0')) &&
         (fStack_a4 <= fStack_bc)) {
        bVar6 = true;
      }
    }
    fVar4 = *(float *)(in_ECX + 0x49c);
    fStack_bc = (float)_rand();
    if (_DAT_008d3680 <
        (fVar4 + 1.1) *
        ((float)(int)fStack_bc * 3.051851e-05 + (float)(int)fStack_bc * 3.051851e-05 + 1.0)) {
      fVar14 = (float10)FUN_004082c0();
      fVar15 = (float10)0.25 - fVar14 * (float10)0.5;
      if ((float10)0.0 <= fVar15) {
        fStack_c0 = (float)fVar15;
      }
      else {
        fStack_c0 = 0.0;
      }
      fVar14 = (float10)0.2 - fVar14 * (float10)0.5;
      if ((float10)0.0 <= fVar14) {
        fStack_bc = (float)fVar14;
      }
      else {
        fStack_bc = 0.0;
      }
      FUN_004ab290(0x3f666666,0x3f666666,0x3f800000,fStack_c0,0x3e4ccccd,0x3f800000,fStack_bc);
      iVar13 = 2;
      do {
        if (bVar5) {
          uVar16 = *(undefined4 *)(in_ECX + 300);
          fStack_7c = fStack_c0 * 0.5;
          uStack_78 = 0x3f19999a;
        }
        else {
          uVar16 = *(undefined4 *)(in_ECX + 300);
        }
        FUN_004aa440(&uStack_a0,&fStack_b8,0,auStack_88,0xbf800000,uVar16,0x3f19999a,0);
        if (bVar12 != 0) {
          if (bVar6) {
            uVar16 = *(undefined4 *)(in_ECX + 300);
            fStack_7c = fStack_c0 * 0.5;
            uStack_78 = 0x3f19999a;
          }
          else {
            uVar16 = *(undefined4 *)(in_ECX + 300);
          }
          FUN_004aa440(&uStack_ac,&fStack_b8,0,auStack_88,0xbf800000,uVar16,0x3f19999a,0);
        }
        if ((_DAT_008d367c < *(float *)(in_ECX + 0x49c)) && (*(byte *)(in_ECX + 0x4b4) < 3)) {
          uVar10 = _rand();
          if ((uVar10 & 1) == 0) {
            if (bVar12 == 0) goto LAB_006de82a;
            if (bVar6) {
              uVar16 = *(undefined4 *)(in_ECX + 300);
              fStack_7c = fStack_c0 * 0.5;
              puVar9 = &uStack_ac;
              uStack_78 = 0x3f19999a;
            }
            else {
              uVar16 = *(undefined4 *)(in_ECX + 300);
              puVar9 = &uStack_ac;
            }
          }
          else if (bVar5) {
            uVar16 = *(undefined4 *)(in_ECX + 300);
            fStack_7c = fStack_c0 * 0.5;
            puVar9 = &uStack_a0;
            uStack_78 = 0x3f19999a;
          }
          else {
            uVar16 = *(undefined4 *)(in_ECX + 300);
            puVar9 = &uStack_a0;
          }
          FUN_004aa440(puVar9,&fStack_b8,0,auStack_88,0xbf800000,uVar16,0x3f19999a,0);
        }
LAB_006de82a:
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

