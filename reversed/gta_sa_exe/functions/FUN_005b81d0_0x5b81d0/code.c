/*
 * Decompiled function
 * Entry address: 0x5b81d0
 * Signature: undefined FUN_005b81d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: thunk_FUN_01563af0 @ 0x40ede0 | (global)
 * CALLEE: FUN_0055ff40 @ 0x55ff40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_005b81d0(char *param_1)

{
  int iVar1;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  uStack_58 = 0x42c80000;
  uStack_5c = 0x3f800000;
  uStack_60 = 0x3f800000;
  iVar1 = _sscanf(param_1,"%f %f %f %f %f %f %d %d %f %f %f %f",&uStack_48,&uStack_44,&uStack_40,
                  &uStack_54,&uStack_50,&uStack_4c,&uStack_34,&uStack_38,&uStack_3c,&uStack_58,
                  &uStack_5c,&uStack_60);
  if (iVar1 < 0xc) {
    uStack_60 = uStack_5c;
  }
  uStack_30 = uStack_54;
  uStack_2c = uStack_50;
  uStack_28 = uStack_4c;
  uStack_24 = uStack_48;
  uStack_20 = uStack_44;
  uStack_1c = uStack_40;
  thunk_FUN_01563af0(&uStack_24,&uStack_30);
  FUN_0055ff40(auStack_18,uStack_34,uStack_38,uStack_3c,uStack_58,uStack_60);
  return;
}

