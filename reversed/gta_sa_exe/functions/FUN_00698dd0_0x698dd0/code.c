/*
 * Decompiled function
 * Entry address: 0x698dd0
 * Signature: undefined FUN_00698dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00698d60 @ 0x698d60 | (global)
 * TYPE: float * | float
 * TYPE: char * | char
 */

undefined4 FUN_00698dd0(char *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined1 auStack_c [12];
  
  if (param_1 != (char *)0x0) {
    if ((('\0' < *param_1) && (*param_1 < '\x04')) && (*(int *)(param_1 + 0x10) == 0)) {
      *param_1 = '\0';
      DAT_00c197a4 = DAT_00c197a4 + -1;
    }
    if (*param_1 != '\0') {
      if ((*param_1 == '\x03') &&
         (fVar1 = *(float *)(param_1 + 4), fVar2 = *(float *)(param_1 + 8),
         fVar3 = *(float *)(param_1 + 0xc), pfVar4 = (float *)FUN_00698d60(auStack_c,param_1[2]),
         (param_2 - fVar1) * *pfVar4 + (param_3 - fVar2) * pfVar4[1] + (param_4 - fVar3) * pfVar4[2]
         <= 0.0)) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}

