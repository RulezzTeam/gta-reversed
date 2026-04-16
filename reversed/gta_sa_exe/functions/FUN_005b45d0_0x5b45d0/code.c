/*
 * Decompiled function
 * Entry address: 0x5b45d0
 * Signature: undefined FUN_005b45d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: thunk_FUN_01561a90 @ 0x49cb40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_005b45d0(char *param_1)

{
  int iVar1;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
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
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = _sscanf(param_1,"%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %d",&uStack_74,&uStack_6c,
                  &uStack_64,&uStack_48,&uStack_7c,&uStack_78,&uStack_68,&uStack_44,&uStack_60,
                  &uStack_40,&uStack_70,&uStack_50,&uStack_58,&uStack_54,&uStack_4c,&uStack_5c);
  if (iVar1 == 0x10) {
    uStack_3c = uStack_58;
    uStack_38 = uStack_54;
    uStack_34 = uStack_4c;
    uStack_30 = uStack_68;
    uStack_2c = uStack_44;
    uStack_24 = uStack_40;
    uStack_28 = uStack_60;
    uStack_20 = uStack_70;
    uStack_1c = uStack_50;
    uStack_18 = uStack_74;
    uStack_14 = uStack_6c;
    uStack_c = uStack_48;
    uStack_10 = uStack_64;
    uStack_8 = uStack_7c;
    uStack_4 = uStack_78;
    thunk_FUN_01561a90(&uStack_18,&uStack_30,&uStack_3c,uStack_5c,uStack_74,uStack_6c,uStack_64);
  }
  return;
}

