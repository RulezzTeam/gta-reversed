/*
 * Decompiled function
 * Entry address: 0x6804d0
 * Signature: undefined FUN_006804d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: thunk_FUN_0040103c @ 0x67fd30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006804d0(undefined4 param_1,float *param_2,float param_3)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  fVar2 = (float10)fsin((float10)param_3);
  fVar1 = param_2[2];
  fStack_18 = (float)((float10)*param_2 - fVar2 * (float10)DAT_008d2f24);
  fVar2 = (float10)fcos((float10)param_3);
  fStack_14 = (float)(fVar2 * (float10)DAT_008d2f24 + (float10)param_2[1]);
  fStack_10 = _DAT_00c18f78 + fVar1;
  if ((*(byte *)(*(int *)(in_ECX + 0x24) + 0x36) & 7) != 2) {
    fVar1 = (float)thunk_FUN_0040103c(param_1,auStack_c,&param_2,&param_3,0,0,1,&fStack_18);
    if (fVar1 == 0.0) {
      return 1;
    }
  }
  return (uint)fVar1 & 0xffffff00;
}

