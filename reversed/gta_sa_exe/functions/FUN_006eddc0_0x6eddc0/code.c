/*
 * Decompiled function
 * Entry address: 0x6eddc0
 * Signature: undefined FUN_006eddc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_006e8780 @ 0x6e8780 | (global)
 * CALLEE: FUN_006ecf00 @ 0x6ecf00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_006eddc0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,int param_13,int param_14,
                 undefined4 param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_1;
  fStack_c = (float)(param_1 + param_7 + param_13) * 0.3333333;
  uStack_4 = param_3;
  fStack_8 = (float)(param_2 + param_8 + param_14) * 0.3333333;
  fVar1 = (float)(param_7 - param_1) * 0.71;
  cVar3 = FUN_00420c40(&fStack_c,fVar1,&DAT_00b6fa74);
  if ((cVar3 != '\0') ||
     ((DAT_00b6f998 != '\0' && (cVar3 = FUN_00420c40(&fStack_c,fVar1,&DAT_00b6fabc), cVar3 != '\0'))
     )) {
    iVar7 = (param_7 - param_1) / 2;
    iVar5 = 0;
    iVar6 = iVar7 * iVar7;
    iVar4 = 1;
    param_1 = 0;
    if (0 < iVar7 + 1) {
      do {
        iVar5 = iVar5 + iVar4;
        iVar4 = iVar4 + 1;
        param_1 = iVar5;
      } while (iVar4 <= iVar7 + 1);
    }
    if ((iVar6 * 3 < 0x1000) && (param_1 < 0x800)) {
      FUN_006e8780(iVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,0,iVar6,
                   param_1,iVar7);
      FUN_006e8780(iVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,1,iVar6,
                   param_1,iVar7);
      return;
    }
    FUN_006ecf00(iVar2 + (iVar7 / 2) * 2,iVar2,param_2,param_3,param_4,param_5,param_6,param_7,
                 param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16,
                 param_17,param_18);
  }
  return;
}

