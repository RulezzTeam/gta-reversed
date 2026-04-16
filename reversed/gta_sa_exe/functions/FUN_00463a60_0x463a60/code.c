/*
 * Decompiled function
 * Entry address: 0x463a60
 * Signature: undefined FUN_00463a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_00569240 @ 0x569240 | (global)
 * CALLEE: FUN_004342a0 @ 0x4342a0 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00463a60(int param_1,float *param_2,float param_3)

{
  float *pfVar1;
  char cVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar1 = param_2;
  cVar2 = FUN_00420c40(param_2,0x40800000,&DAT_00b6fa74);
  if (cVar2 == '\0') {
    if ((DAT_00b6f998 != '\0') &&
       (cVar2 = FUN_00420c40(pfVar1,0x40800000,&DAT_00b6fabc), cVar2 != '\0')) {
      return 0;
    }
    fStack_18 = *pfVar1 + 4.0;
    fStack_14 = pfVar1[1] + 4.0;
    fStack_10 = pfVar1[2] + 4.0;
    fStack_c = *pfVar1 - 4.0;
    fStack_8 = pfVar1[1] - 4.0;
    fStack_4 = pfVar1[2] - 4.0;
    FUN_00569240(&fStack_c,&fStack_18,&param_2,2,0,1,1,1);
    if ((short)param_2 == 0) {
      FUN_004342a0(param_1,*pfVar1,pfVar1[1],pfVar1[2],1,1);
      if (*(int *)(param_1 + 0x14) == 0) {
        *(float *)(param_1 + 0x10) = param_3 * 0.017453292;
        return 1;
      }
      FUN_0059b020(param_3 * 0.017453292);
      return 1;
    }
  }
  return 0;
}

