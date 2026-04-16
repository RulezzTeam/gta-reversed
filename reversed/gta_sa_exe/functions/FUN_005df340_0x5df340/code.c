/*
 * Decompiled function
 * Entry address: 0x5df340
 * Signature: undefined FUN_005df340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_007f1fd0 @ 0x7f1fd0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_005df340(int param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x4f4) != 0) && (*(int *)(in_ECX + 0x4f8) != 0)) {
    if (param_2 == '\0') {
      *(ushort *)(in_ECX + 0x504) = DAT_008d1370;
      *(short *)(in_ECX + 0x506) = (short)((longlong)(ulonglong)DAT_008d1370 / (longlong)param_1);
    }
    else {
      *(ushort *)(in_ECX + 0x508) = DAT_008d1370;
      *(short *)(in_ECX + 0x50a) = (short)((longlong)(ulonglong)DAT_008d1370 / (longlong)param_1);
    }
    iVar1 = _rand();
    FUN_007f1fd0(*(int *)(in_ECX + 0x4f8) + 0x10,&DAT_008d232c,
                 (float)iVar1 * 3.051851e-05 * 720.0 - 360.0,1);
    return 1;
  }
  return 0;
}

