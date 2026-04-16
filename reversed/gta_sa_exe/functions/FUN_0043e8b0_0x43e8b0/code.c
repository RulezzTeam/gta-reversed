/*
 * Decompiled function
 * Entry address: 0x43e8b0
 * Signature: undefined FUN_0043e8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006133f0 @ 0x6133f0 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_00616470 @ 0x616470 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0043e8b0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *in_ECX;
  
  DAT_00c0fcb6 = 0;
  if (DAT_00b72914 == 0) {
    DAT_008d253c = 0;
    FUN_006133f0(*param_1,param_1[1],param_1[2],*(float *)(DAT_0096a7c0 + 0x2c) * 0.017453292);
    return;
  }
  iVar2 = __stricmp("POLICE1",in_ECX);
  if (iVar2 != 0) {
    iVar2 = __stricmp("POLICE2",in_ECX);
    if (iVar2 != 0) {
      iVar2 = __stricmp("POLICE3",in_ECX);
      if (iVar2 != 0) {
        iVar2 = __stricmp("POLICE4",in_ECX);
        if (iVar2 != 0) goto LAB_0043e953;
      }
    }
  }
  DAT_00c0fcb6 = 1;
LAB_0043e953:
  if (*(int *)(in_ECX + 0x38) == 0) {
    cVar1 = in_ECX[0x36];
  }
  else {
    cVar1 = *(char *)(*(int *)(in_ECX + 0x38) + 0x36);
  }
  DAT_008d253c = (int)cVar1;
  FUN_00616470(DAT_008d253c,*param_1,param_1[1],param_1[2]);
  return;
}

