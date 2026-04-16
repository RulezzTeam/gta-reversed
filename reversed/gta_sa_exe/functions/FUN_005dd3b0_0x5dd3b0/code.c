/*
 * Decompiled function
 * Entry address: 0x5dd3b0
 * Signature: undefined FUN_005dd3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: FUN_0055d220 @ 0x55d220 | (global)
 * CALLEE: thunk_FUN_00401a13 @ 0x6f9de0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * CALLEE: FUN_00402251 @ 0x402251 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: _atof @ 0x823cee | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: bool | bool
 * TYPE: double | double
 * TYPE: undefined4 | undefined4
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: FILE *[33] | FILE *[33
 * TYPE: long | long
 */

uint FUN_005dd3b0(undefined4 param_1)

{
  FILE *_File;
  char *pcVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 *puVar10;
  bool bVar11;
  double dVar12;
  undefined4 uStack_90;
  int iStack_8c;
  uint uStack_88;
  FILE *apFStack_84 [33];
  
  FUN_005387d0(&DAT_0086a784);
  _File = (FILE *)thunk_FUN_008232d8(param_1,&DAT_0085a53c);
  apFStack_84[0] = _File;
  FUN_005387d0(&DAT_00858b54);
  iStack_8c = 0;
  pcVar1 = (char *)FUN_00536f80(_File);
  while (pcVar1 != (char *)0x0) {
    iStack_8c = iStack_8c + 1;
    iVar5 = 9;
    bVar11 = true;
    pcVar8 = pcVar1;
    pcVar9 = ";the end";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (bVar11) break;
    if (*pcVar1 != ';') {
      uVar6 = 0;
      uStack_88 = 0;
      uVar2 = (uint)uStack_90 >> 0x18;
      uStack_90 = CONCAT13((char)uVar2,0x920);
      pcVar1 = (char *)FUN_0082244b(pcVar1,&uStack_90);
      puVar7 = (undefined2 *)0x0;
      puVar10 = (undefined2 *)0x0;
      do {
        switch(uVar6) {
        case 0:
          uVar2 = FUN_0055d220(pcVar1);
          if ((short)uVar2 == 0) {
            uVar4 = FUN_00821bb5(apFStack_84,
                                 "Unknown surface name \'%s\' in \'Plants.dat\' (line %d)! See Andrzej to fix this."
                                 ,pcVar1,uStack_90);
            goto LAB_005dd652;
          }
          puVar7 = (undefined2 *)thunk_FUN_00401a13(uVar2);
          uVar6 = uStack_88;
          if (puVar7 == (undefined2 *)0x0) {
            uVar4 = 0;
            if (0x38 < DAT_00c39ed4) goto LAB_005dd652;
            puVar7 = &DAT_00c38338 + DAT_00c39ed4 * 0x3e;
            DAT_00c39ed4 = DAT_00c39ed4 + 1;
            (&DAT_00c38070)[uVar2 & 0xffff] = puVar7;
            uVar4 = 0;
            if (puVar7 == (undefined2 *)0x0) goto LAB_005dd652;
          }
          break;
        case 1:
          uVar2 = _atol(pcVar1);
          if (2 < (ushort)uVar2) {
            uVar2 = 0;
          }
          puVar10 = puVar7 + (uVar2 & 0xffff) * 0x14 + 2;
          break;
        case 2:
          lVar3 = _atol(pcVar1);
          *puVar7 = (short)lVar3;
          break;
        case 3:
          lVar3 = _atol(pcVar1);
          *puVar10 = (short)lVar3;
          break;
        case 4:
          lVar3 = _atol(pcVar1);
          puVar10[1] = (short)lVar3;
          break;
        case 5:
          lVar3 = _atol(pcVar1);
          *(char *)(puVar10 + 2) = (char)lVar3;
          break;
        case 6:
          lVar3 = _atol(pcVar1);
          *(char *)((int)puVar10 + 5) = (char)lVar3;
          break;
        case 7:
          lVar3 = _atol(pcVar1);
          *(char *)(puVar10 + 3) = (char)lVar3;
          break;
        case 8:
          lVar3 = _atol(pcVar1);
          *(char *)(puVar10 + 4) = (char)lVar3;
          break;
        case 9:
          lVar3 = _atol(pcVar1);
          *(char *)((int)puVar10 + 9) = (char)lVar3;
          break;
        case 10:
          lVar3 = _atol(pcVar1);
          *(char *)((int)puVar10 + 7) = (char)lVar3;
          break;
        case 0xb:
          dVar12 = _atof(pcVar1);
          *(float *)(puVar10 + 6) = (float)dVar12;
          break;
        case 0xc:
          dVar12 = _atof(pcVar1);
          *(float *)(puVar10 + 8) = (float)dVar12;
          break;
        case 0xd:
          dVar12 = _atof(pcVar1);
          *(float *)(puVar10 + 10) = (float)dVar12;
          break;
        case 0xe:
          dVar12 = _atof(pcVar1);
          *(float *)(puVar10 + 0xc) = (float)dVar12;
          break;
        case 0xf:
          dVar12 = _atof(pcVar1);
          *(float *)(puVar10 + 0x10) = (float)dVar12;
          break;
        case 0x10:
          dVar12 = _atof(pcVar1);
          *(float *)(puVar10 + 0x12) = (float)dVar12;
          break;
        case 0x11:
          dVar12 = _atof(pcVar1);
          *(float *)(puVar10 + 0xe) = (float)dVar12;
        }
        pcVar1 = (char *)FUN_0082244b(0,&uStack_90);
        uVar6 = uVar6 + 1;
        uStack_88 = uVar6;
      } while (pcVar1 != (char *)0x0);
      uVar4 = 0;
      _File = apFStack_84[0];
      if (uVar6 < 0x12) {
LAB_005dd652:
        return uVar4 & 0xffffff00;
      }
    }
    pcVar1 = (char *)FUN_00536f80(_File);
  }
  _fclose(_File);
  uVar2 = FUN_00402251();
  return uVar2;
}

