/*
 * Decompiled function
 * Entry address: 0x657ba0
 * Signature: undefined FUN_00657ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00654b80 @ 0x654b80 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00656f80 @ 0x656f80 | (global)
 * CALLEE: FUN_0063a040 @ 0x63a040 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_00657ba0(int param_1)

{
  float *pfVar1;
  byte bVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 *puVar10;
  int in_ECX;
  char cVar11;
  int iStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  int iStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  bVar2 = *(byte *)(in_ECX + 0x49);
  **(undefined4 **)(in_ECX + 0xc) = 0;
  iStack_5c = 0;
  iStack_34 = ((bVar2 & 1) != 0) + 1;
  cVar11 = *(char *)(in_ECX + 0x4a) + '\x01';
  *(char *)(in_ECX + 0x4a) = cVar11;
  if (cVar11 < '\x14') {
    fStack_4c = *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x2c);
    iStack_78 = 1;
    fStack_48 = *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x30);
    fStack_44 = *(float *)(in_ECX + 0x34) + *(float *)(in_ECX + 0x34);
    do {
      FUN_00654b80(param_1,&fStack_18);
      fVar8 = fStack_10;
      fVar7 = fStack_14;
      fVar5 = fStack_18;
      iVar9 = _rand();
      fVar4 = ((float)iVar9 * 3.051851e-05 * 0.4 - 0.2) + (float)(int)*(char *)(in_ECX + 0x4a);
      fVar6 = (float)iStack_78;
      fStack_2c = *(float *)(in_ECX + 0x30) * 0.35;
      fStack_28 = *(float *)(in_ECX + 0x34) * 0.35;
      fVar5 = *(float *)(in_ECX + 0x2c) * 0.35 + fVar6 * fVar5 * fVar4;
      fVar7 = fStack_2c + fVar7 * fVar4 * fVar6;
      fVar4 = fStack_28 + fVar8 * fVar4 * fVar6;
      fStack_68 = fVar5;
      fStack_64 = fVar7;
      fStack_60 = fVar4;
      FUN_0059c910();
      fStack_68 = fStack_68 * 0.7;
      fStack_64 = fStack_64 * 0.7;
      fStack_60 = fStack_60 * 0.7;
      if ((*(byte *)(in_ECX + 0x49) & 1) == 0) {
        iVar9 = -3;
      }
      else {
        iVar9 = -2;
      }
      iStack_78 = iStack_78 + iVar9;
      fStack_74 = fVar5 + *(float *)(in_ECX + 0x20);
      fStack_70 = fVar7 + *(float *)(in_ECX + 0x24);
      fStack_6c = (fVar4 + *(float *)(in_ECX + 0x28)) - 0.5;
      fStack_40 = fStack_74 - fStack_68;
      fStack_3c = fStack_70 - fStack_64;
      fStack_38 = fStack_6c - fStack_60;
      if (*(int *)(param_1 + 0x14) == 0) {
        puVar10 = (undefined4 *)(param_1 + 4);
      }
      else {
        puVar10 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
      }
      uStack_24 = *puVar10;
      fStack_1c = (float)puVar10[2] - 0.5;
      uStack_20 = puVar10[1];
      cVar11 = FUN_0056a490(&uStack_24,&fStack_74,1,0,0,0,0,0,0);
      if (cVar11 == '\0') {
        iStack_5c = iStack_5c + 1;
      }
      else {
        cVar11 = FUN_0056a490(&fStack_74,in_ECX + 0x14,1,0,0,0,0,0,0);
        if (cVar11 != '\0') {
          piVar3 = *(int **)(in_ECX + 0xc);
          if (*piVar3 < 8) {
            pfVar1 = (float *)(piVar3 + *piVar3 * 3 + 1);
            *pfVar1 = fStack_74;
            pfVar1[1] = fStack_70;
            pfVar1[2] = fStack_6c;
            *piVar3 = *piVar3 + 1;
          }
          goto LAB_0065800f;
        }
        fStack_58 = fStack_74 - fStack_4c;
        fStack_54 = fStack_70 - fStack_48;
        fStack_50 = fStack_6c - fStack_44;
        fStack_c = fStack_40 - fStack_4c;
        fStack_8 = fStack_3c - fStack_48;
        fStack_4 = fStack_38 - fStack_44;
        cVar11 = FUN_0056a490(&fStack_74,&fStack_58,1,0,0,0,0,0,0);
        if (cVar11 != '\0') {
          cVar11 = FUN_0056a490(&fStack_40,&fStack_c,1,0,0,0,0,0,0);
          if (cVar11 != '\0') {
            if ((*(byte *)(in_ECX + 0x49) & 8) == 0) {
              **(undefined4 **)(in_ECX + 0x10) = 0;
              piVar3 = *(int **)(in_ECX + 0x10);
              if (*piVar3 < 8) {
                pfVar1 = (float *)(piVar3 + *piVar3 * 3 + 1);
                *pfVar1 = fStack_74;
                pfVar1[1] = fStack_70;
                pfVar1[2] = fStack_6c;
                *piVar3 = *piVar3 + 1;
              }
              piVar3 = *(int **)(in_ECX + 0x10);
              if (*piVar3 < 8) {
                pfVar1 = (float *)(piVar3 + *piVar3 * 3 + 1);
                *pfVar1 = fStack_58;
                pfVar1[1] = fStack_54;
                pfVar1[2] = fStack_50;
                *piVar3 = *piVar3 + 1;
              }
              *(byte *)(in_ECX + 0x49) = *(byte *)(in_ECX + 0x49) | 8;
            }
            cVar11 = FUN_0056a490(&fStack_58,in_ECX + 0x14,1,0,0,0,0,0,0);
            if (cVar11 != '\0') {
              piVar3 = *(int **)(in_ECX + 0xc);
              if (*piVar3 < 8) {
                pfVar1 = (float *)(piVar3 + *piVar3 * 3 + 1);
                *pfVar1 = fStack_74;
                pfVar1[1] = fStack_70;
                pfVar1[2] = fStack_6c;
                *piVar3 = *piVar3 + 1;
              }
              piVar3 = *(int **)(in_ECX + 0xc);
              if (*piVar3 < 8) {
                pfVar1 = (float *)(piVar3 + *piVar3 * 3 + 1);
                *pfVar1 = fStack_58;
                pfVar1[1] = fStack_54;
                pfVar1[2] = fStack_50;
                *piVar3 = *piVar3 + 1;
              }
              *(byte *)(in_ECX + 0x49) = *(byte *)(in_ECX + 0x49) | 2;
            }
          }
        }
      }
    } while (-2 < iStack_78);
    if ((*(char *)(in_ECX + 0x4a) == '\x01') && (iStack_5c == iStack_34)) {
      *(undefined1 *)(in_ECX + 0x4a) = 0x14;
      return;
    }
  }
  else {
    if ((*(byte *)(in_ECX + 0x49) & 8) == 0) {
      FUN_00656f80(param_1);
    }
    FUN_0063a040(*(undefined4 *)(in_ECX + 0x10));
LAB_0065800f:
    *(byte *)(in_ECX + 0x49) = *(byte *)(in_ECX + 0x49) | 2;
  }
  return;
}

