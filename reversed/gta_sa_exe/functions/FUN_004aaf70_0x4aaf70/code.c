/*
 * Decompiled function
 * Entry address: 0x4aaf70
 * Signature: undefined FUN_004aaf70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9440 @ 0x4a9440 | (global)
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: FUN_004a9460 @ 0x4a9460 | (global)
 * CALLEE: FUN_007edac0 @ 0x7edac0 | (global)
 * CALLEE: FUN_004aaf30 @ 0x4aaf30 | (global)
 * CALLEE: FUN_004aa2f0 @ 0x4aa2f0 | (global)
 * CALLEE: FUN_004aac90 @ 0x4aac90 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa390 @ 0x4aa390 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

undefined4 FUN_004aaf70(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(in_ECX + 0x51) == '\x03') {
    return 1;
  }
  if (*(char *)(in_ECX + 0x51) == '\x02') {
    *(undefined1 *)(in_ECX + 0x51) = 3;
    return 0;
  }
  puVar5 = (undefined4 *)FUN_004a9440();
  if (*(int *)(in_ECX + 0xc) == 0) {
    puVar9 = (undefined4 *)(in_ECX + 0x10);
    puVar10 = puVar5;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  else {
    FUN_007f18b0(puVar5,in_ECX + 0x10,*(int *)(in_ECX + 0xc));
  }
  fVar3 = *(float *)(in_ECX + 0x58);
  iVar7 = *(int *)(param_1 + 4);
  FUN_004a9460(puVar5);
  fStack_c = *(float *)(iVar7 + 0x40) - (float)puVar5[0xc];
  fStack_8 = *(float *)(iVar7 + 0x44) - (float)puVar5[0xd];
  fStack_4 = *(float *)(iVar7 + 0x48) - (float)puVar5[0xe];
  fVar11 = (float10)FUN_007edac0(&fStack_c);
  *(float *)(in_ECX + 0x58) = (float)fVar11;
  cVar8 = '\0';
  fVar1 = (float)*(ushort *)(*(int *)(in_ECX + 8) + 0x18) * 0.00390625;
  if ((*(char *)(*(int *)(in_ECX + 8) + 0x1a) == '\0') ||
     ((fVar11 < (float10)fVar1 && (cVar4 = FUN_004aaf30(), cVar4 != '\0')))) {
    cVar4 = '\0';
    if (*(char *)(in_ECX + 0x50) == '\0') {
      param_2 = (float)*(ushort *)(in_ECX + 0x60) * 0.001 * param_2;
      if (*(char *)(in_ECX + 0x52) == '\0') {
        fVar3 = param_2 + *(float *)(in_ECX + 0x54);
      }
      else {
        fVar3 = (float)*(ushort *)(in_ECX + 0x5c) * 0.00390625;
      }
      iVar7 = *(int *)(in_ECX + 8);
      *(float *)(in_ECX + 0x54) = fVar3;
      cVar4 = *(char *)(iVar7 + 0x1a);
      if ((cVar4 != '\x02') || (*(float *)(iVar7 + 0x10) <= 0.0)) {
        if (*(float *)(iVar7 + 0xc) < *(float *)(in_ECX + 0x54)) {
          if (cVar4 == '\0') {
            if (*(char *)(in_ECX + 0x51) == '\x01') {
              FUN_004aa390();
              *(undefined1 *)(in_ECX + 0x51) = 2;
            }
            else {
LAB_004ab1dc:
              FUN_004aa390();
            }
          }
          else if (cVar4 == '\x01') {
            *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar7 + 0xc);
          }
          else if (cVar4 == '\x02') {
            *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) - *(float *)(iVar7 + 0xc);
          }
          else if (cVar4 == '\x03') goto LAB_004ab1dc;
        }
      }
      else {
        if (*(float *)(iVar7 + 0xc) < *(float *)(in_ECX + 0x54)) {
          *(byte *)(in_ECX + 0x62) = *(byte *)(in_ECX + 0x62) | 8;
        }
        fVar3 = *(float *)(iVar7 + 0xc) + *(float *)(in_ECX + 100);
        if (fVar3 < *(float *)(in_ECX + 0x54)) {
          iVar7 = *(int *)(in_ECX + 8);
          *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) - fVar3;
          iVar6 = _rand();
          fVar3 = *(float *)(iVar7 + 0x14);
          fVar1 = *(float *)(iVar7 + 0x10);
          fVar2 = *(float *)(iVar7 + 0x10);
          *(byte *)(in_ECX + 0x62) = *(byte *)(in_ECX + 0x62) & 0xf7;
          *(float *)(in_ECX + 100) = (fVar3 - fVar1) * (float)(iVar6 % 10000) * 0.0001 + fVar2;
        }
      }
      if ((*(byte *)(in_ECX + 0x62) & 0x10) != 0) {
        param_2 = param_2 + 0.25;
      }
      iVar7 = 0;
      if ('\0' < *(char *)(*(int *)(in_ECX + 8) + 0x1b)) {
        do {
          (**(code **)(**(int **)(*(int *)(in_ECX + 0x78) + iVar7 * 4) + 8))
                    (*(undefined4 *)(in_ECX + 0x54),param_2);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(char *)(*(int *)(in_ECX + 8) + 0x1b));
      }
      goto LAB_004ab08b;
    }
  }
  else {
    cVar4 = '\x01';
  }
  cVar8 = cVar4;
  if ((((*(char *)(in_ECX + 0x50) == '\x01') && (*(float *)(in_ECX + 0x58) < fVar1)) &&
      (fVar1 <= fVar3)) && (*(char *)(*(int *)(in_ECX + 8) + 0x1a) == '\x03')) {
    FUN_004aa2f0();
  }
LAB_004ab08b:
  *(byte *)(in_ECX + 0x62) =
       *(byte *)(in_ECX + 0x62) ^ (cVar8 << 4 ^ *(byte *)(in_ECX + 0x62)) & 0x10;
  if (*(char *)(in_ECX + 0x50) == '\0') {
    FUN_004aac90(puVar5[0xc],puVar5[0xd],puVar5[0xe]);
  }
  return 0;
}

