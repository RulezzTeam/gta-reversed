/*
 * Decompiled function
 * Entry address: 0x5b3040
 * Signature: undefined FUN_005b3040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: int[4] | int[4
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b3040(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int aiStack_14 [4];
  uint uStack_4;
  
  if (DAT_00bc40a0 != 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + param_3 * 4);
  iVar1 = *(int *)(iVar3 + 0x30);
  aiStack_14[0] = param_3;
  aiStack_14[2] = (int)*(short *)(iVar3 + 0x22);
  uStack_4 = 0;
  aiStack_14[3] = (int)*(short *)(iVar1 + 0x22);
  if ((*(char *)(iVar3 + 0x34) != '\0') ||
     (300.0 < _DAT_00b6f118 * *(float *)((&DAT_00a9b0c8)[aiStack_14[2]] + 0x18))) {
    uStack_4 = 8;
  }
  iVar2 = 0;
  aiStack_14[1] = 0xffffffff;
  if (0 < param_2) {
    do {
      if (*(int *)(param_1 + iVar2 * 4) == iVar1) {
        aiStack_14[1] = iVar2;
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  if (*(char *)(iVar1 + 0x34) == '\x01') {
    if ((*(uint *)(iVar3 + 0x1c) & 0x100000) != 0) {
      uStack_4 = uStack_4 | 1;
    }
    iVar3 = *(int *)((&DAT_00a9b0c8)[aiStack_14[2]] + 0x14);
    if ((*(int *)((&DAT_00a9b0c8)[*(short *)(iVar1 + 0x22)] + 0x14) == iVar3) || (iVar3 == 0))
    goto LAB_005b311b;
    uStack_4 = uStack_4 | 2;
  }
  else {
    if ((*(byte *)((&DAT_00a9b0c8)[aiStack_14[2]] + 0x12) & 0x20) == 0) goto LAB_005b311b;
    uStack_4 = uStack_4 | 4;
  }
LAB_005b311b:
  if (uStack_4 != 0) {
    piVar4 = aiStack_14;
    piVar5 = (int *)(DAT_00bc40ac + DAT_00bc40b0 * 0x14);
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    DAT_00bc40b0 = DAT_00bc40b0 + 1;
  }
  return;
}

