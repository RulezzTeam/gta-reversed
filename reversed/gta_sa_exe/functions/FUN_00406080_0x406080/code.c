/*
 * Decompiled function
 * Entry address: 0x406080
 * Signature: undefined FUN_00406080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00405c00 @ 0x405c00 | (global)
 * CALLEE: FUN_005b2ed0 @ 0x5b2ed0 | (global)
 * CALLEE: FUN_00552cd0 @ 0x552cd0 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_00538090 @ 0x538090 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_01563730 @ 0x404c90 | (global)
 * CALLEE: FUN_00537990 @ 0x537990 | (global)
 * CALLEE: FUN_00536fe0 @ 0x536fe0 | (global)
 * CALLEE: FUN_00538690 @ 0x538690 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

char FUN_00406080(int param_1,char *param_2)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float afStack_4c [9];
  undefined4 uStack_28;
  float *pfStack_8;
  int iStack_4;
  
  if (*(char *)(param_1 + DAT_008e3fb0[1]) < '\0') {
    pfStack_8 = (float *)0x0;
  }
  else {
    pfStack_8 = (float *)(param_1 * 0x34 + *DAT_008e3fb0);
  }
  if ((*pfStack_8 <= pfStack_8[2]) && (pfStack_8[3] <= pfStack_8[1])) {
    bVar2 = false;
    iStack_4 = 0;
    if (*(short *)((int)pfStack_8 + 0x2a) != -1) {
      iStack_4 = (&DAT_008e3f08)[*(short *)((int)pfStack_8 + 0x2a)];
    }
    uStack_28 = 0x4061b4;
    iVar6 = _strncmp(param_2,"bnry",4);
    if (iVar6 == 0) {
      if (0 < *(short *)(param_2 + 4)) {
        uVar7 = 0;
        *(char **)(param_2 + 0x1c) = param_2 + *(int *)(param_2 + 0x1c);
        if (*(short *)(param_2 + 4) != 0) {
          do {
            piVar4 = (int *)FUN_00538090();
            *(undefined1 *)((int)piVar4 + 0x2e) = (undefined1)param_1;
            if (piVar4[0xc] == -1) {
              piVar4[0xc] = 0;
            }
            else {
              iVar6 = *(int *)(iStack_4 + piVar4[0xc] * 4);
              piVar4[0xc] = iVar6;
              pcVar5 = (char *)(iVar6 + 0x34);
              *pcVar5 = *pcVar5 + '\x01';
            }
            (**(code **)(*piVar4 + 8))();
            thunk_FUN_01563730();
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(int)*(short *)(param_2 + 4));
        }
      }
      if (0 < *(short *)(param_2 + 0x14)) {
        *(char **)(param_2 + 0x3c) = param_2 + *(int *)(param_2 + 0x3c);
        uVar7 = 0;
        if (*(short *)(param_2 + 0x14) != 0) {
          do {
            FUN_00537990();
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(int)*(short *)(param_2 + 0x14));
          *(undefined1 *)((int)pfStack_8 + 0x2d) = 1;
          return '\x01';
        }
      }
    }
    else {
      pcVar5 = (char *)FUN_00536fe0();
      while (pcVar5 != (char *)0x0) {
        cVar3 = *pcVar5;
        if ((cVar3 != '\0') && (cVar3 != '#')) {
          if (bVar2) {
            if (((cVar3 == 'e') && (pcVar5[1] == 'n')) && (pcVar5[2] == 'd')) {
              bVar2 = false;
            }
            else {
              piVar4 = (int *)FUN_00538690();
              *(undefined1 *)((int)piVar4 + 0x2e) = (undefined1)param_1;
              if (piVar4[0xc] == -1) {
                piVar4[0xc] = 0;
              }
              else {
                iVar6 = *(int *)(iStack_4 + piVar4[0xc] * 4);
                piVar4[0xc] = iVar6;
                pcVar5 = (char *)(iVar6 + 0x34);
                *pcVar5 = *pcVar5 + '\x01';
              }
              (**(code **)(*piVar4 + 8))();
              thunk_FUN_01563730();
            }
          }
          else if (((cVar3 == 'i') && (pcVar5[1] == 'n')) &&
                  ((pcVar5[2] == 's' && (pcVar5[3] == 't')))) {
            bVar2 = true;
          }
        }
        pcVar5 = (char *)FUN_00536fe0();
      }
    }
    *(undefined1 *)((int)pfStack_8 + 0x2d) = 1;
    return '\x01';
  }
  uStack_28 = 0x4060df;
  cVar3 = FUN_00405c00();
  if (cVar3 != '\0') {
    if (*(char *)((int)pfStack_8 + 0x31) == '\0') {
      *pfStack_8 = *pfStack_8 - 200.0;
      pfStack_8[2] = pfStack_8[2] + 200.0;
      pfStack_8[3] = pfStack_8[3] - 200.0;
      fVar1 = pfStack_8[1] + 200.0;
    }
    else {
      *pfStack_8 = *pfStack_8 - 350.0;
      pfStack_8[2] = pfStack_8[2] + 350.0;
      pfStack_8[3] = pfStack_8[3] - 350.0;
      fVar1 = pfStack_8[1] + 350.0;
    }
    pfStack_8[1] = fVar1;
    pfVar8 = pfStack_8;
    pfVar9 = afStack_4c;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_005b2ed0(param_1);
    FUN_00552cd0();
  }
  *(undefined1 *)((int)pfStack_8 + 0x2d) = 1;
  return cVar3;
}

