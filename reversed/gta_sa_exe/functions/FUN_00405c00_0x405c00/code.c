/*
 * Decompiled function
 * Entry address: 0x405c00
 * Signature: undefined FUN_00405c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_00538090 @ 0x538090 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_01563730 @ 0x404c90 | (global)
 * CALLEE: FUN_00536fe0 @ 0x536fe0 | (global)
 * CALLEE: FUN_00538690 @ 0x538690 | (global)
 * CALLEE: FUN_00404200 @ 0x404200 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: char * | char
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3efc | DAT_008e3efc | write | type:— | value:../../data/globals/DAT_008e3efc/code.c | xrefs:../../data/globals/DAT_008e3efc/references.md
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

undefined4 FUN_00405c00(int param_1,char *param_2)

{
  short *psVar1;
  char *pcVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  char *pcVar11;
  undefined4 uVar12;
  float *pfVar13;
  int iStack_18;
  uint uStack_14;
  undefined1 auStack_10 [16];
  
  if (*(char *)(param_1 + DAT_008e3fb0[1]) < '\0') {
    pfVar13 = (float *)0x0;
  }
  else {
    pfVar13 = (float *)(param_1 * 0x34 + *DAT_008e3fb0);
  }
  bVar6 = false;
  iStack_18 = 0;
  if (*(short *)((int)pfVar13 + 0x2a) != -1) {
    iStack_18 = (&DAT_008e3f08)[*(short *)((int)pfVar13 + 0x2a)];
  }
  iVar7 = _strncmp(param_2,"bnry",4);
  pcVar11 = param_2;
  if (iVar7 == 0) {
    uVar4 = *(ushort *)(param_2 + 4);
    uVar8 = (uint)uVar4;
    psVar1 = (short *)(param_2 + 4);
    if (0 < (short)uVar4) {
      *(char **)(param_2 + 0x1c) = param_2 + *(int *)(param_2 + 0x1c);
      uStack_14 = 0;
      if (uVar4 != 0) {
        iVar7 = 0;
        do {
          piVar9 = (int *)FUN_00538090(*(int *)(pcVar11 + 0x1c) + iVar7,0);
          *(undefined1 *)((int)piVar9 + 0x2e) = (undefined1)param_1;
          if (piVar9[0xc] == -1) {
            piVar9[0xc] = 0;
          }
          else {
            iVar5 = *(int *)(iStack_18 + piVar9[0xc] * 4);
            piVar9[0xc] = iVar5;
            pcVar2 = (char *)(iVar5 + 0x34);
            *pcVar2 = *pcVar2 + '\x01';
            if (DAT_008e3efc != (undefined4 *)0x0) {
              *DAT_008e3efc = piVar9;
              DAT_008e3efc = DAT_008e3efc + 1;
            }
          }
          if (150.0 < *(float *)((&DAT_00a9b0c8)[*(short *)((int)piVar9 + 0x22)] + 0x18)) {
            *(undefined1 *)((int)pfVar13 + 0x31) = 1;
          }
          (**(code **)(*piVar9 + 8))();
          thunk_FUN_01563730(param_1,piVar9);
          pfVar10 = (float *)(**(code **)(*piVar9 + 0x24))(auStack_10);
          if (*pfVar10 < *pfVar13) {
            *pfVar13 = *pfVar10;
          }
          if (pfVar13[2] < pfVar10[2]) {
            pfVar13[2] = pfVar10[2];
          }
          if (pfVar10[3] < pfVar13[3]) {
            pfVar13[3] = pfVar10[3];
          }
          if (pfVar13[1] < pfVar10[1]) {
            pfVar13[1] = pfVar10[1];
          }
          uStack_14 = uStack_14 + 1;
          iVar7 = iVar7 + 0x28;
        } while (uStack_14 < (uint)(int)*psVar1);
        return CONCAT31((int3)(uStack_14 >> 8),1);
      }
    }
  }
  else {
    pcVar11 = (char *)FUN_00536fe0(&param_2,&stack0x0000000c);
    while (uVar8 = 0, pcVar11 != (char *)0x0) {
      cVar3 = *pcVar11;
      if ((cVar3 != '\0') && (cVar3 != '#')) {
        if (bVar6) {
          if (((cVar3 == 'e') && (pcVar11[1] == 'n')) && (pcVar11[2] == 'd')) {
            bVar6 = false;
          }
          else {
            piVar9 = (int *)FUN_00538690(pcVar11);
            *(undefined1 *)((int)piVar9 + 0x2e) = (undefined1)param_1;
            if (piVar9[0xc] == -1) {
              piVar9[0xc] = 0;
            }
            else {
              iVar7 = *(int *)(iStack_18 + piVar9[0xc] * 4);
              piVar9[0xc] = iVar7;
              pcVar11 = (char *)(iVar7 + 0x34);
              *pcVar11 = *pcVar11 + '\x01';
              if (DAT_008e3efc != (undefined4 *)0x0) {
                *DAT_008e3efc = piVar9;
                DAT_008e3efc = DAT_008e3efc + 1;
              }
            }
            if (150.0 < *(float *)((&DAT_00a9b0c8)[*(short *)((int)piVar9 + 0x22)] + 0x18)) {
              *(undefined1 *)((int)pfVar13 + 0x31) = 1;
            }
            (**(code **)(*piVar9 + 8))();
            thunk_FUN_01563730(param_1,piVar9);
            uVar12 = (**(code **)(*piVar9 + 0x24))(auStack_10);
            FUN_00404200(uVar12);
          }
        }
        else if (((cVar3 == 'i') && (pcVar11[1] == 'n')) &&
                ((pcVar11[2] == 's' && (pcVar11[3] == 't')))) {
          bVar6 = true;
        }
      }
      pcVar11 = (char *)FUN_00536fe0(&param_2,&stack0x0000000c);
    }
  }
  return CONCAT31((int3)(uVar8 >> 8),1);
}

