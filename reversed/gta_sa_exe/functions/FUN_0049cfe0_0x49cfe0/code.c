/*
 * Decompiled function
 * Entry address: 0x49cfe0
 * Signature: undefined FUN_0049cfe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732380 @ 0x732380 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 */

void FUN_0049cfe0(float *param_1,undefined1 param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = DAT_00a9ad70;
  while (iVar3 != 0) {
    iVar1 = *(int *)(&DAT_00a9a8b8 + iVar3 * 8);
    iVar3 = iVar3 + -1;
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar2 = (float *)(iVar1 + 4);
    }
    else {
      pfVar2 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    if ((((*param_1 <= *pfVar2) && (*pfVar2 <= param_1[2])) && (param_1[3] <= pfVar2[1])) &&
       (pfVar2[1] <= param_1[1])) {
      if (*(int *)(iVar1 + 0x18) != 0) {
        FUN_00732380(*(int *)(iVar1 + 0x18),param_2);
      }
      (&DAT_00a9a8c4)[iVar3 * 8] = param_2;
    }
  }
  DAT_00a9ad74 = 0;
  iVar3 = DAT_00a9ad70;
  while (iVar3 != 0) {
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + -1;
    if (0xe4 < (byte)(&DAT_00a9a8bc)[iVar1]) {
      DAT_00a9ad74 = DAT_00a9ad74 + 1;
    }
  }
  return;
}

