/*
 * Decompiled function
 * Entry address: 0x1132f40
 * Signature: undefined FUN_01132f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: FUN_01132e50 @ 0x1132e50 | (global)
 * CALLEE: FUN_0114bf80 @ 0x114bf80 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * CALLEE: FUN_0115d944 @ 0x115d944 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: void * | void
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_01132f40(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                    int param_7)

{
  double dVar1;
  double dVar2;
  void *_Memory;
  void *_Memory_00;
  float10 fVar3;
  float10 fVar4;
  undefined4 uStack_48;
  undefined8 uStack_44;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined4 uStack_8;
  
  uStack_44 = _DAT_0153ce08;
  uStack_34 = _DAT_0153ce08;
  uStack_2c = _DAT_0153ce08;
  _Memory = _malloc(param_7 << 3);
  _Memory_00 = _malloc(param_7 << 3);
  if (((param_3 < 0) || (param_2 <= param_3)) || (param_2 <= param_3 + param_7)) {
    fVar3 = (float10)_DAT_0153ce08;
  }
  else if (((param_6 < 0) || (param_5 <= param_6)) || (param_5 <= param_6 + param_7)) {
    fVar3 = (float10)_DAT_0153ce08;
  }
  else {
    uStack_48 = 0;
    for (uStack_8 = param_3; uStack_8 < param_3 + param_7; uStack_8 = uStack_8 + 1) {
      *(undefined8 *)((int)_Memory + uStack_48 * 8) = *(undefined8 *)(param_1 + uStack_8 * 8);
      uStack_48 = uStack_48 + 1;
    }
    uStack_48 = 0;
    for (uStack_8 = param_6; uStack_8 < param_6 + param_7; uStack_8 = uStack_8 + 1) {
      *(undefined8 *)((int)_Memory_00 + uStack_48 * 8) = *(undefined8 *)(param_4 + uStack_8 * 8);
      uStack_48 = uStack_48 + 1;
    }
    fVar3 = (float10)FUN_01132e50(_Memory);
    dVar1 = (double)fVar3;
    fVar3 = (float10)FUN_01132e50(_Memory_00);
    dVar2 = (double)fVar3;
    FUN_0114bf80();
    for (uStack_8 = 0; uStack_8 < param_7; uStack_8 = uStack_8 + 1) {
      uStack_44 = (*(double *)((int)_Memory + uStack_8 * 8) - dVar1) *
                  (*(double *)((int)_Memory + uStack_8 * 8) - dVar1) + uStack_44;
      uStack_34 = (*(double *)((int)_Memory_00 + uStack_8 * 8) - dVar2) *
                  (*(double *)((int)_Memory_00 + uStack_8 * 8) - dVar2) + uStack_34;
      uStack_2c = (*(double *)((int)_Memory_00 + uStack_8 * 8) - dVar2) *
                  (*(double *)((int)_Memory + uStack_8 * 8) - dVar1) + uStack_2c;
    }
    _free(_Memory);
    _free(_Memory_00);
    fVar3 = (float10)FUN_0115d944(uStack_44);
    fVar4 = (float10)FUN_0115d944(uStack_34);
    if ((float10)_DAT_0153ce08 == fVar4 * (float10)(double)fVar3) {
      fVar3 = (float10)_DAT_0153ce08;
    }
    else {
      fVar3 = (float10)FUN_0115d944(uStack_44);
      fVar4 = (float10)FUN_0115d944(uStack_34);
      fVar3 = (float10)uStack_2c / (fVar4 * (float10)(double)fVar3);
    }
  }
  return fVar3;
}

