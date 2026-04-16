/*
 * Decompiled function
 * Entry address: 0x410865
 * Signature: undefined FUN_00410865(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_005529f0 @ 0x5529f0 | (global)
 * CALLEE: thunk_FUN_0156cf50 @ 0x4104e0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x965560 | DAT_00965560 | read | type:— | value:../../data/globals/DAT_00965560/code.c | xrefs:../../data/globals/DAT_00965560/references.md
 */

void FUN_00410865(float param_1,float param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  char in_AL;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined1 *puVar8;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (in_AL == '\0') {
    iVar2 = FUN_0056e210(0xffffffff);
    if (((iVar2 != 0) && (param_4 == '\0')) && (iVar2 = FUN_0056e0d0(0xffffffff,0), iVar2 != 0)) {
      fStack_c = *(float *)(iVar2 + 0x44);
      fStack_8 = *(float *)(iVar2 + 0x48);
      uStack_4 = *(undefined4 *)(iVar2 + 0x4c);
      param_1 = fStack_c * 20.0 + param_1;
      param_2 = fStack_8 * 20.0 + param_2;
    }
    iVar2 = FUN_0056e210(0xffffffff);
    DAT_00965554 = DAT_00b72914;
    if (iVar2 != 0) {
      DAT_00965554 = (uint)*(byte *)(iVar2 + 0x2f);
    }
    fStack_c = param_1;
    fStack_8 = param_2;
    if (DAT_00965554 == DAT_00b72914) {
      puVar8 = &LAB_004103d0;
    }
    else {
      puVar8 = &LAB_00410470;
    }
    FUN_005529f0(&fStack_c,puVar8);
    if (DAT_00965558 != '\0') {
      thunk_FUN_0156cf50(&DAT_00965580,DAT_00b72914);
    }
    iVar2 = 0;
    piVar5 = DAT_00b74494;
    piVar6 = DAT_00b74490;
    do {
      if ((&DAT_00a90850)[iVar2] == '\x01') {
        iVar3 = *(int *)((int)&DAT_00a90854 + iVar2) >> 8;
        if ((*(char *)(iVar3 + piVar5[1]) == (char)*(int *)((int)&DAT_00a90854 + iVar2)) &&
           (iVar3 = iVar3 * 0xa18 + *piVar5, iVar3 != 0)) {
          bVar7 = (*(byte *)(iVar3 + 0x36) & 0xf8) == 0x28;
LAB_004109c5:
          if (!bVar7) {
LAB_004109c7:
            if ((iVar3 != 0) && ((*(uint *)(iVar3 + 0x40) & 0x6000) == 0)) {
              DAT_00965554 = (uint)*(byte *)(iVar3 + 0x2f);
              if (*(int *)(iVar3 + 0x14) == 0) {
                pfVar4 = (float *)(iVar3 + 4);
              }
              else {
                pfVar4 = (float *)(*(int *)(iVar3 + 0x14) + 0x30);
              }
              fStack_c = *pfVar4;
              fStack_8 = pfVar4[1];
              FUN_005529f0(&fStack_c,&LAB_00410470);
              piVar5 = DAT_00b74494;
              piVar6 = DAT_00b74490;
            }
          }
        }
      }
      else if ((&DAT_00a90850)[iVar2] == '\x02') {
        iVar3 = *(int *)((int)&DAT_00a90854 + iVar2) >> 8;
        if (*(char *)(iVar3 + piVar6[1]) != (char)*(int *)((int)&DAT_00a90854 + iVar2)) {
          iVar3 = 0;
          goto LAB_004109c7;
        }
        iVar3 = iVar3 * 0x7c4 + *piVar6;
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x530) != 0x36)) {
          bVar7 = *(int *)(iVar3 + 0x530) == 0x37;
          goto LAB_004109c5;
        }
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 < 600);
    iVar3 = 1;
    iVar2 = 0x2c;
    do {
      if ((-1 < *(char *)(iVar3 + DAT_00965560[1])) && (iVar1 = *DAT_00965560 + iVar2, iVar1 != 0))
      {
        if ((*(char *)(iVar1 + 0x29) == '\0') &&
           ((*(char *)(iVar1 + 0x2a) == '\0' && (*(short *)(iVar1 + 0x26) < 1)))) {
          if (*(char *)(iVar1 + 0x28) != '\0') {
            FUN_004089a0(iVar3 + 25000);
          }
        }
        else {
          if (*(char *)(iVar1 + 0x28) == '\0') {
            FUN_004087e0(iVar3 + 25000,0x18);
          }
          *(undefined1 *)(iVar1 + 0x29) = 0;
        }
      }
      iVar2 = iVar2 + 0x2c;
      iVar3 = iVar3 + 1;
    } while (iVar2 < 0x2bd4);
    if (param_4 == '\0') {
      DAT_00965558 = '\0';
    }
  }
  return;
}

