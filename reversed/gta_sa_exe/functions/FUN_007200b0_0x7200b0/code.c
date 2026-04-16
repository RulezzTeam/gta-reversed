/*
 * Decompiled function
 * Entry address: 0x7200b0
 * Signature: undefined FUN_007200b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0071da00 @ 0x71da00 | (global)
 * CALLEE: FUN_0071e580 @ 0x71e580 | (global)
 * CALLEE: FUN_0071fa40 @ 0x71fa40 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

undefined4 FUN_007200b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (DAT_00c73cc0 != 0) {
    uStack_14 = param_2;
    uStack_10 = param_3;
    uStack_18 = param_1;
    cVar1 = FUN_0071da00(&uStack_18,&uStack_c,&fStack_24,&fStack_20);
    if (cVar1 != '\0') {
      if (fStack_20 < fStack_24) {
        fStack_20 = fStack_24;
      }
      fStack_1c = fStack_20 * param_4;
      iVar3 = 0;
      if (0 < DAT_00c73cc0) {
        fStack_24 = fStack_4 - param_4;
        puVar2 = &DAT_00c78610;
        do {
          fStack_20 = (float)(int)*(short *)(puVar2 + 0x78);
          if ((((float)(int)fStack_20 < fStack_24) &&
              (cVar1 = FUN_0071e580(uStack_c,uStack_8,fStack_1c), cVar1 != '\0')) &&
             (cVar1 = FUN_0071fa40(param_1,param_2,param_3,param_4), cVar1 != '\0')) {
            return 1;
          }
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 0xac;
        } while (iVar3 < DAT_00c73cc0);
      }
    }
  }
  return 0;
}

