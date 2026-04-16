/*
 * Decompiled function
 * Entry address: 0x5617e7
 * Signature: undefined FUN_005617e7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858114 | (global)
 * CALLEE: ? @ (register, 0x4, 4) | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005617e7(void)

{
  undefined4 in_EAX;
  BOOL BVar1;
  undefined8 uVar2;
  LARGE_INTEGER LStack_8;
  
  DAT_00b7cb40 = (undefined1)in_EAX;
  DAT_00b7cb80 = 1;
  DAT_00b7cb7c = 1;
  DAT_00b7cb64 = 0x3f800000;
  DAT_00b7cb5c = 0x3f800000;
  _DAT_00b7cb54 = 0x3f800000;
  _DAT_00b7cb60 = 0xbf800000;
  DAT_00b7cb44 = in_EAX;
  DAT_00b7cb48 = DAT_00b7cb40;
  DAT_00b7cb4c = in_EAX;
  _DAT_00b7cb50 = in_EAX;
  DAT_00b7cb68 = in_EAX;
  DAT_00b7cb6c = in_EAX;
  DAT_00b7cb70 = in_EAX;
  DAT_00b7cb74 = in_EAX;
  DAT_00b7cb78 = in_EAX;
  DAT_00b7cb84 = in_EAX;
  DAT_00b7cb88 = DAT_00b7cb40;
  DAT_00b7cb89 = DAT_00b7cb40;
  BVar1 = QueryPerformanceFrequency(&LStack_8);
  if (BVar1 == 0) {
    DAT_00b7cb28 = FUN_005617c0;
    DAT_00b7cb2c = 1;
  }
  else {
    DAT_00b7cb2c = LStack_8.s.LowPart / 1000;
    DAT_00b7cb28 = FUN_005617a0;
  }
  uVar2 = (*DAT_00b7cb28)();
  DAT_00b7cb38 = (int)uVar2;
  DAT_00b7cb3c = (int)((ulonglong)uVar2 >> 0x20);
  return;
}

