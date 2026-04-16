/*
 * Decompiled function
 * Entry address: 0x73a3e0
 * Signature: undefined FUN_0073a3e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534540 @ 0x534540 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_0073a3e0(int param_1,undefined4 param_2,float *param_3,undefined4 param_4)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int *in_ECX;
  float *pfVar4;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    cVar1 = FUN_00534540();
    if (cVar1 != '\0') {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
      if (*(int *)(param_1 + 0x14) == 0) {
        pfVar4 = (float *)(param_1 + 4);
      }
      if (DAT_00b6f03c == 0) {
        pfVar2 = (float *)&DAT_00b6f02c;
      }
      else {
        pfVar2 = (float *)(DAT_00b6f03c + 0x30);
      }
      if ((pfVar2[1] - pfVar4[1]) * (pfVar2[1] - pfVar4[1]) +
          (*pfVar2 - *pfVar4) * (*pfVar2 - *pfVar4) +
          (pfVar2[2] - pfVar4[2]) * (pfVar2[2] - pfVar4[2]) <= 100.0) {
        fStack_28 = *param_3 * 1.0;
        fStack_24 = param_3[1] * 1.0;
        iVar3 = _rand();
        fStack_20 = (float)iVar3 * 3.051851e-05 * 0.06 * 20.0 + 0.39999998;
        FUN_00407180(0xffffffec,0x14);
        FUN_004ab290(0x3f000000,0x3f000000,0x3f000000,0x3f800000,param_4,0x3f800000,0x3f800000);
        if ((*in_ECX == 0x19) || (*in_ECX == 0x1b)) {
          uStack_1c = 0x3f19999a;
          uStack_18 = 0x3dcccccd;
          uStack_14 = 0x3dcccccd;
        }
        FUN_004aa440(param_2,&fStack_28,0,&uStack_1c,0xbf800000,0x3f99999a,0x3f19999a,0);
      }
    }
  }
  return;
}

