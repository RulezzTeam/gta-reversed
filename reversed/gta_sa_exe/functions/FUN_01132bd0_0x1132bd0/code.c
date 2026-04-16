/*
 * Decompiled function
 * Entry address: 0x1132bd0
 * Signature: undefined FUN_01132bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _malloc @ 0x115b447 | (global)
 * CALLEE: _qsort @ 0x115d6a0 | (global)
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: float10 | float10
 * TYPE: double | double
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_01132bd0(int param_1,int param_2,int param_3)

{
  void *_Base;
  float10 fVar1;
  double dStack_24;
  int iStack_14;
  double dStack_c;
  
  dStack_24 = _DAT_0153ce08;
  dStack_c = _DAT_0153ce08;
  if ((param_3 < 0) || (param_2 <= param_3)) {
    fVar1 = (float10)_DAT_0153ce08;
  }
  else if ((param_3 + -0xc < 0) || (param_2 <= param_3 + 0xc)) {
    fVar1 = (float10)*(double *)(param_1 + param_3 * 8);
  }
  else {
    _Base = _malloc(200);
    for (iStack_14 = param_3 + -0xc; iStack_14 <= param_3 + 0xc; iStack_14 = iStack_14 + 1) {
      *(undefined8 *)((int)_Base + (iStack_14 - (param_3 + -0xc)) * 8) =
           *(undefined8 *)(param_1 + iStack_14 * 8);
    }
    _qsort(_Base,0x19,8,FUN_01132b90);
    for (iStack_14 = 5; iStack_14 < 0x14; iStack_14 = iStack_14 + 1) {
      dStack_24 = dStack_24 + *(double *)((int)_Base + iStack_14 * 8);
      dStack_c = dStack_c + _DAT_01543280;
    }
    _free(_Base);
    fVar1 = (float10)dStack_24 / (float10)dStack_c;
  }
  return fVar1;
}

