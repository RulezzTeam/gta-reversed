/*
 * Decompiled function
 * Entry address: 0x728200
 * Signature: undefined FUN_00728200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00727a00 @ 0x727a00 | (global)
 * CALLEE: FUN_007273d0 @ 0x7273d0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_00728200(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  short sVar1;
  int iVar2;
  
  iVar2 = DAT_00c8045c;
  FUN_00727a00(&DAT_00c5f958 + DAT_00c8045c * 7,param_1,param_2,param_2,param_2,param_2,param_3,
               param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  sVar1 = (short)iVar2;
  (&DAT_00c4b95a)[DAT_00c80458] = sVar1 + 1;
  (&DAT_00c4b958)[DAT_00c80458] = sVar1;
  (&DAT_00c4b960)[DAT_00c80458] = sVar1;
  DAT_00c8045c = iVar2 + 4;
  (&DAT_00c4b95c)[DAT_00c80458] = sVar1 + 2;
  (&DAT_00c4b95e)[DAT_00c80458] = sVar1 + 3;
  (&DAT_00c4b962)[DAT_00c80458] = sVar1 + 2;
  DAT_00c80458 = DAT_00c80458 + 6;
  if ((DAT_00c8045c < 0x5fd) && (DAT_00c80458 < 0xffb)) {
    return;
  }
  FUN_007273d0();
  return;
}

