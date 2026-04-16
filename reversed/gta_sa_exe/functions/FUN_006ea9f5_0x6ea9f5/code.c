/*
 * Decompiled function
 * Entry address: 0x6ea9f5
 * Signature: undefined FUN_006ea9f5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006ea9f5(int param_1,int param_2,int param_3,int param_4)

{
  char in_AL;
  char cVar1;
  char cVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((in_AL != '\0') && (DAT_00c228e4 < 0x46)) {
    FUN_0056e010(&fStack_c,0xffffffff);
    cVar1 = FUN_006e8580((float)param_1,(float)param_2,0,&fStack_10,&fStack_18,&fStack_14);
    if (cVar1 == '\0') {
      fStack_10 = 0.0;
    }
    else if ((fStack_18 == 0.0) && (fStack_14 == 0.0)) {
      return;
    }
    cVar2 = '\0';
    cVar1 = '\0';
    if (((float)param_1 <= fStack_c) && (fStack_c <= (float)param_3)) {
      cVar2 = '\x01';
    }
    if (((float)param_2 <= fStack_8) && (fStack_8 <= (float)param_4)) {
      cVar1 = '\x01';
    }
    if ((char)(cVar1 + cVar2 + (fStack_4 < _DAT_008d37e4 + fStack_10)) == '\x03') {
      DAT_00c228e8 = 1;
    }
    (&DAT_00c21188)[DAT_00c228e4] = (undefined2)param_1;
    (&DAT_00c21214)[DAT_00c228e4] = (undefined2)param_2;
    (&DAT_00c212a0)[DAT_00c228e4] = (undefined2)param_3;
    (&DAT_00c2132c)[DAT_00c228e4] = (undefined2)param_4;
    (&DAT_00c213b8)[DAT_00c228e4] = fStack_10;
    DAT_00c228e4 = DAT_00c228e4 + 1;
  }
  return;
}

