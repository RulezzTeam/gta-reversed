/*
 * Decompiled function
 * Entry address: 0x113f740
 * Signature: undefined FUN_0113f740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113e5b0 @ 0x113e5b0 | (global)
 * CALLEE: FUN_00e3bed0 @ 0xe3bed0 | (global)
 * CALLEE: FUN_00e3bf80 @ 0xe3bf80 | (global)
 * CALLEE: FUN_00e3ab50 @ 0xe3ab50 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0113f740(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined1 auStack_7c [40];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined1 auStack_3c [52];
  undefined1 *puStack_8;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  puStack_4c = param_1 + 2;
  puStack_50 = in_ECX + 2;
  uStack_54 = 0x113f775;
  puStack_40 = in_ECX;
  FUN_0113e5b0();
  puStack_4c = param_1 + 0x42;
  puStack_50 = puStack_40 + 0x42;
  uStack_54 = 0x113f790;
  FUN_0113e5b0();
  puStack_8 = auStack_7c;
  uStack_44 = FUN_00e3bed0(param_1 + 0x82);
  uStack_48 = FUN_00e3bf80(auStack_3c);
  puStack_4c = (undefined4 *)0x113f7c9;
  FUN_00e3ab50();
  return;
}

