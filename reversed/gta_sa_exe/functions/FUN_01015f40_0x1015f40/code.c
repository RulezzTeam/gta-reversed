/*
 * Decompiled function
 * Entry address: 0x1015f40
 * Signature: undefined FUN_01015f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01017120 @ 0x1017120 | (global)
 * CALLEE: FUN_011671c0 @ 0x11671c0 | (global)
 * CALLEE: FUN_01167200 @ 0x1167200 | (global)
 * CALLEE: FUN_01167330 @ 0x1167330 | (global)
 * CALLEE: FUN_010165e0 @ 0x10165e0 | (global)
 * CALLEE: FUN_01017ce0 @ 0x1017ce0 | (global)
 * CALLEE: FUN_01135aa0 @ 0x1135aa0 | (global)
 * CALLEE: FUN_0115d182 @ 0x115d182 | (global)
 * CALLEE: FUN_0115d18c @ 0x115d18c | (global)
 * CALLEE: FUN_00e3c380 @ 0xe3c380 | (global)
 * CALLEE: FUN_01020520 @ 0x1020520 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: int[5] | int[5
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_01015f40(void *param_1,void *param_2,int param_3)

{
  uint uStack_e0;
  uint uStack_dc;
  int aiStack_80 [5];
  size_t sStack_6c;
  undefined1 auStack_68 [2];
  undefined1 auStack_66 [6];
  undefined1 auStack_60 [20];
  undefined1 auStack_4c [32];
  int iStack_2c;
  byte abStack_28 [16];
  int iStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c031b;
  pvStack_10 = ExceptionList;
  aiStack_80[0] = 0x10;
  aiStack_80[1] = 6;
  aiStack_80[2] = 8;
  aiStack_80[3] = 4;
  iStack_18 = aiStack_80[param_3 * 2];
  aiStack_80[4] = aiStack_80[param_3 * 2 + 1];
  sStack_6c = (-(uint)(param_3 != 0) & 0xfffffff6) + 0x1b;
  ExceptionList = &pvStack_10;
  _memset(auStack_68,0,sStack_6c);
  _memcpy(abStack_28,param_1,0x10);
  for (uStack_dc = 0; uStack_dc < 0x10; uStack_dc = uStack_dc + 1) {
    abStack_28[uStack_dc] = abStack_28[uStack_dc] ^ *(byte *)((int)param_1 + uStack_dc + 0x10);
  }
  for (uStack_e0 = 0; uStack_e0 < 0x10; uStack_e0 = uStack_e0 + 1) {
    abStack_28[uStack_e0] = abStack_28[uStack_e0] ^ *(byte *)((int)param_1 + uStack_e0 + 0x20);
  }
  FUN_01017120();
  _memcpy((void *)((int)param_2 + 8),auStack_60,iStack_18 + 3);
  FUN_011671c0();
  FUN_01167200();
  FUN_01167330();
  FUN_010165e0();
  FUN_01017ce0();
  _memcpy((void *)((int)param_2 + 2),auStack_66,iStack_18 + 3 + aiStack_80[4]);
  uStack_14 = FUN_01135aa0();
  FUN_010165e0();
  FUN_0115d182();
  iStack_2c = FUN_0115d18c();
  iStack_2c = iStack_2c % 100;
  FUN_00e3c380();
  uStack_8 = 0;
  FUN_00e3c380(iStack_2c);
  uStack_8 = 0xffffffff;
  FUN_01020520(auStack_4c);
  FUN_01017120();
  _memcpy(param_2,auStack_68,sStack_6c);
  ExceptionList = pvStack_10;
  return 0xb502cbf7;
}

