/*
 * Decompiled function
 * Entry address: 0x43a870
 * Signature: undefined thunk_FUN_0156a7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_00718710 @ 0x718710 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_0156a7c0(char *param_1,char *param_2,char *param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  size_t _Count;
  
  _strncpy(&DAT_00969360 + DAT_009691c8 * 0x2c,param_1,6);
  FUN_00718710(&DAT_00969360 + DAT_009691c8 * 0x2c);
  iVar1 = DAT_009691c8;
  iVar2 = DAT_009691c8 * 0x2c;
  (&DAT_00969380)[DAT_009691c8 * 0xb] = param_4;
  (&DAT_00969384)[iVar1 * 0xb] = param_5;
  (&DAT_00969388)[iVar1 * 0xb] = param_6;
  if (param_2 == (char *)0x0) {
    (&DAT_00969368)[iVar2] = 0;
    FUN_00718710();
  }
  else {
    _strncpy(&DAT_00969368 + iVar2,param_2,6);
  }
  if (param_3 != (char *)0x0) {
    _Count = FUN_00cb73e0(&DAT_0155fff8,&stack0xfffffff8);
    LOCK();
    UNLOCK();
    _strncpy(&DAT_00969370 + DAT_009691c8 * 0x2c,param_3,_Count);
    FUN_00718710(&DAT_00969370 + DAT_009691c8 * 0x2c);
    DAT_009691c8 = DAT_009691c8 + 1;
    return;
  }
  (&DAT_00969370)[DAT_009691c8 * 0x2c] = 0;
  DAT_009691c8 = DAT_009691c8 + 1;
  return;
}

