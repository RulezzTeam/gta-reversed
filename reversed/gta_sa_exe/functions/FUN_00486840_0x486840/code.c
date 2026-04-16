/*
 * Decompiled function
 * Entry address: 0x486840
 * Signature: undefined FUN_00486840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00486840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  uStack_5c = param_1;
  uStack_58 = param_2;
  fStack_54 = -1000.0;
  FUN_005674e0(&uStack_5c,0x447a0000,auStack_2c,auStack_60,1,0,0,0,1,0,0);
  fStack_54 = fStack_24 + _FUN_00858ca0;
  uStack_50 = param_3;
  uStack_4c = param_2;
  fStack_48 = -1000.0;
  FUN_005674e0(&uStack_50,0x447a0000,auStack_2c,auStack_60,1,0,0,0,1,0,0);
  fStack_48 = fStack_24 + _FUN_00858ca0;
  uStack_44 = param_3;
  uStack_40 = param_4;
  fStack_3c = -1000.0;
  FUN_005674e0(&uStack_44,0x447a0000,auStack_2c,auStack_60,1,0,0,0,1,0,0);
  fStack_3c = fStack_24 + _FUN_00858ca0;
  uStack_38 = param_1;
  uStack_34 = param_4;
  uStack_30 = 0xc47a0000;
  FUN_005674e0(&uStack_38,0x447a0000,auStack_2c,auStack_60,1,0,0,0,1,0,0);
  return;
}

