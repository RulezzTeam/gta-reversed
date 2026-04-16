/*
 * Decompiled function
 * Entry address: 0x7354e0
 * Signature: undefined FUN_007354e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00560330 @ 0x560330 | (global)
 * CALLEE: FUN_00560340 @ 0x560340 | (global)
 * CALLEE: FUN_00560350 @ 0x560350 | (global)
 * CALLEE: FUN_00560360 @ 0x560360 | (global)
 * CALLEE: FUN_00560370 @ 0x560370 | (global)
 * CALLEE: FUN_00560380 @ 0x560380 | (global)
 * CALLEE: FUN_00751a90 @ 0x751a90 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_007f0f70 @ 0x7f0f70 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007354e0(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fVar1 = DAT_008d4b5c;
  if (DAT_00c886e8 != 0) {
    fVar4 = (float10)FUN_00560330();
    fVar2 = DAT_008d4b5c;
    _DAT_00c886d4 = (float)(fVar4 * (float10)fVar1);
    fVar4 = (float10)FUN_00560340();
    fVar1 = DAT_008d4b5c;
    _DAT_00c886d8 = (float)(fVar4 * (float10)fVar2);
    fVar4 = (float10)FUN_00560350();
    fVar2 = DAT_008d4b5c;
    _DAT_00c886dc = (float)(fVar4 * (float10)fVar1);
    fVar4 = (float10)FUN_00560360();
    fVar1 = DAT_008d4b5c;
    _DAT_00c886c4 = (float)(fVar4 * (float10)fVar2);
    fVar4 = (float10)FUN_00560370();
    fVar2 = DAT_008d4b5c;
    _DAT_00c886c8 = (float)(fVar4 * (float10)fVar1);
    fVar4 = (float10)FUN_00560380();
    _DAT_00c886cc = (float)(fVar4 * (float10)fVar2);
    if (DAT_00c812cc != '\0') {
      _DAT_00c886dc = 1.0;
      _DAT_00c886d8 = 1.0;
      _DAT_00c886d4 = 1.0;
      _DAT_00c886cc = 1.0;
      _DAT_00c886c8 = 1.0;
      _DAT_00c886c4 = 1.0;
    }
    FUN_00751a90(DAT_00c886e8,&DAT_00c886d4);
  }
  if (DAT_00c886ec != 0) {
    _DAT_00c886b4 = _DAT_00b7c544 * 0.99609375 * DAT_008d4b5c;
    _DAT_00c886b8 = _DAT_00c886b4;
    _DAT_00c886bc = _DAT_00c886b4;
    FUN_00751a90(DAT_00c886ec,&DAT_00c886b4);
    fStack_64 = DAT_00b7cb14;
    uStack_4c = 0;
    fStack_60 = DAT_00b7cb18;
    uStack_48 = 0;
    fStack_5c = DAT_00b7cb1c;
    uStack_70 = 0;
    uStack_44 = 0x3f800000;
    uStack_6c = 0;
    uStack_68 = 0x3f800000;
    puVar3 = (undefined4 *)FUN_0059c730(&uStack_4c,&uStack_70,&fStack_64);
    uStack_58 = *puVar3;
    uStack_54 = puVar3[1];
    uStack_50 = puVar3[2];
    FUN_0059c910();
    puVar3 = (undefined4 *)FUN_0059c730(&uStack_4c,&uStack_58,&fStack_64);
    uStack_70 = *puVar3;
    fStack_20 = -fStack_64;
    uStack_6c = puVar3[1];
    uStack_68 = puVar3[2];
    fStack_1c = -fStack_60;
    fStack_18 = -fStack_5c;
    uStack_30 = uStack_58;
    uStack_2c = uStack_54;
    uStack_28 = uStack_50;
    uStack_40 = uStack_70;
    uStack_3c = uStack_6c;
    uStack_38 = uStack_68;
    FUN_007f0f70(*(undefined4 *)(DAT_00c886ec + 4),&uStack_40,0);
  }
  return;
}

