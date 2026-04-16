/*
 * Decompiled function
 * Entry address: 0x4416e0
 * Signature: undefined FUN_004416e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004138d0 @ 0x4138d0 | (global)
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

uint FUN_004416e0(float *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  uint uStack_4;
  
  iVar1 = param_2;
  uStack_4 = 0;
  if (0 < param_2) {
    iVar4 = 1;
    pfVar3 = param_1;
    do {
      cVar2 = FUN_004138d0(param_3,param_4,0x49742400,0,*pfVar3,pfVar3[1],
                           param_1[(iVar4 % iVar1) * 3] - *pfVar3,
                           param_1[(iVar4 % iVar1) * 3 + 1] - pfVar3[1]);
      if (cVar2 != '\0') {
        uStack_4 = uStack_4 + 1;
      }
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 3;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return uStack_4 & 1;
}

