/*
 * Decompiled function
 * Entry address: 0x703f80
 * Signature: undefined FUN_00703f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409aaa @ 0x700cc0 | (global)
 * CALLEE: FUN_00700d70 @ 0x700d70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00700ec0 @ 0x700ec0 | (global)
 * CALLEE: FUN_00700e00 @ 0x700e00 | (global)
 * CALLEE: FUN_00703520 @ 0x703520 | (global)
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00703f80(undefined4 param_1,undefined1 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  thunk_FUN_00409aaa();
  FUN_00700d70();
  fVar2 = DAT_008d50b8;
  (**(code **)(DAT_00c97b24 + 0x20))(10,2);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    fVar1 = (float)iVar3 * fVar2 * 100.0;
    _DAT_00c401ec = DAT_00c40164;
    _DAT_00c40208 = DAT_00c4016c;
    _DAT_00c401f0 = DAT_00c40168;
    _DAT_00c4020c = DAT_00c40168;
    _DAT_00c40224 = DAT_00c40164;
    _DAT_00c40228 = DAT_00c40170;
    _DAT_00c40240 = DAT_00c4016c;
    _DAT_00c40244 = DAT_00c40170;
    FUN_00700ec0(-fVar1,-fVar1,(float)DAT_00c17044 + fVar1 + fVar1,
                 (float)DAT_00c17048 + fVar1 + fVar1,param_1,
                 CONCAT13(param_2,(int3)((uint)param_1 >> 8)),CONCAT12(param_2,param_1._2_2_),0xff,
                 DAT_00c40158);
  } while (iVar3 < 4);
  _DAT_00c401ec = 0;
  _DAT_00c401f0 = 0;
  _DAT_00c40208 = 0x3f800000;
  _DAT_00c4020c = 0;
  _DAT_00c40224 = 0;
  _DAT_00c40228 = 0x3f800000;
  _DAT_00c40240 = 0x3f800000;
  _DAT_00c40244 = 0x3f800000;
  (**(code **)(DAT_00c97b24 + 0x20))(10,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,3);
  FUN_00700ec0(0,0,(float)DAT_00c17044,(float)DAT_00c17048,0xff,0x40,0xff,0xff,0);
  FUN_00700e00();
  FUN_00703520();
  return;
}

