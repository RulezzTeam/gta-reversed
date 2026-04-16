/*
 * Decompiled function
 * Entry address: 0x700ec0
 * Signature: undefined FUN_00700ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00700ec0(float param_1,float param_2,float param_3,float param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined4 param_9)

{
  (**(code **)(DAT_00c97b24 + 0x20))(1,param_9);
  _DAT_00c401f4 = param_1 + param_3;
  _DAT_00c401dc = param_2;
  _DAT_00c40214 = param_2 + param_4;
  _DAT_00c401d8 = param_1;
  _DAT_00c401e0 = DAT_00c40150;
  _DAT_00c401e8 = CONCAT31(CONCAT21(CONCAT11(param_8,param_5),param_6),param_7);
  _DAT_00c401f8 = param_2;
  _DAT_00c40210 = param_1;
  _DAT_00c401fc = DAT_00c40150;
  _DAT_00c40218 = DAT_00c40150;
  _DAT_00c40234 = DAT_00c40150;
  _DAT_00c40204 = _DAT_00c401e8;
  _DAT_00c40220 = _DAT_00c401e8;
  _DAT_00c4022c = _DAT_00c401f4;
  _DAT_00c40230 = _DAT_00c40214;
  _DAT_00c4023c = _DAT_00c401e8;
  FUN_00734e90(4,&DAT_00c401d8,4);
  return;
}

