/*
 * Decompiled function
 * Entry address: 0x546db0
 * Signature: undefined FUN_00546db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: FUN_00532b00 @ 0x532b00 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00546db0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  undefined4 unaff_EBX;
  undefined1 auStack_c [4];
  float fStack_8;
  float fStack_4;
  
  pfVar3 = (float *)FUN_0059c890(auStack_c,*(undefined4 *)(param_1 + 0x14),&stack0x0000000c);
  fVar1 = DAT_00b7cb5c * 0.9;
  fStack_8 = fVar1 * *(float *)(param_1 + 0x48);
  fStack_4 = fVar1 * *(float *)(param_1 + 0x4c);
  fVar2 = fVar1 * *(float *)(param_1 + 0x44) + *pfVar3;
  fVar1 = pfVar3[1] + fStack_8;
  FUN_00563280(param_2);
  FUN_0059bbc0(*(undefined4 *)(param_1 + 0x14));
  if (*(int *)(param_2 + 0x14) == 0) {
    *(undefined4 *)(param_2 + 4) = unaff_EBX;
    *(float *)(param_2 + 8) = fVar2;
    *(float *)(param_2 + 0xc) = fVar1;
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x30) = unaff_EBX;
    *(float *)(*(int *)(param_2 + 0x14) + 0x34) = fVar2;
    *(float *)(*(int *)(param_2 + 0x14) + 0x38) = fVar1;
  }
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar4 = *(int *)(*(int *)(param_2 + 0x18) + 4) + 0x10;
    if (*(int *)(param_2 + 0x14) == 0) {
      FUN_0054ef40(iVar4);
    }
    else {
      FUN_0059ad70(iVar4);
    }
  }
  FUN_00532b00();
  FUN_00563220(param_2);
  return;
}

