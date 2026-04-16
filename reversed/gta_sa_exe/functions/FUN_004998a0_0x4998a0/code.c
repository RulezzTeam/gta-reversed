/*
 * Decompiled function
 * Entry address: 0x4998a0
 * Signature: undefined FUN_004998a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00407c50 @ 0x407c50 | (global)
 * CALLEE: FUN_006e2d50 @ 0x6e2d50 | (global)
 * CALLEE: FUN_006b0a90 @ 0x6b0a90 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * CALLEE: FUN_006d2330 @ 0x6d2330 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: short[2] | short[2
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float10 | float10
 */

int * FUN_004998a0(float param_1,float param_2,float param_3,float param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  short asStack_68 [2];
  int iStack_64;
  undefined1 auStack_60 [4];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  float fStack_30;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838ddb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_00407c50(1);
  if (-1 < iVar2) {
    iStack_64 = FUN_006e2d50(0x988);
    uStack_4 = 0;
    if (iStack_64 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_006b0a90(iVar2,1,1);
    }
    fStack_5c = param_1;
    fStack_58 = param_2;
    uStack_4 = 0xffffffff;
    fStack_54 = 1000.0;
    cVar1 = FUN_005674e0(&fStack_5c,0xc47a0000,auStack_38,auStack_60,1,0,0,0,1,0,0);
    if (cVar1 != '\0') {
      fVar4 = (float10)(**(code **)(*piVar3 + 0xd4))();
      fStack_54 = (float)(fVar4 + (float10)fStack_30);
    }
    uStack_3c = 0;
    fStack_50 = param_3 - param_1;
    uStack_48 = 0;
    fStack_4c = param_4 - param_2;
    fStack_44 = fStack_50;
    fStack_40 = fStack_4c;
    FUN_0059c910();
    *(float *)(piVar3[5] + 0x10) = fStack_50;
    *(float *)(piVar3[5] + 0x14) = fStack_4c;
    *(undefined4 *)(piVar3[5] + 0x18) = 0;
    *(float *)piVar3[5] = fStack_4c;
    *(float *)(piVar3[5] + 4) = -fStack_50;
    *(undefined4 *)(piVar3[5] + 8) = 0;
    *(undefined4 *)(piVar3[5] + 0x20) = 0;
    *(undefined4 *)(piVar3[5] + 0x24) = 0;
    *(undefined4 *)(piVar3[5] + 0x28) = 0x3f800000;
    *(float *)(piVar3[5] + 0x30) = fStack_5c;
    *(float *)(piVar3[5] + 0x34) = fStack_58;
    *(float *)(piVar3[5] + 0x38) = fStack_54;
    FUN_00568b80(&fStack_5c,
                 *(undefined4 *)
                  (*(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar3 + 0x22)] + 0x14) + 0x24),0,
                 asStack_68,0x10,0,0,1,1,0,0);
    if (asStack_68[0] == 0) {
      FUN_006d2330(1);
      FUN_00563220(piVar3);
      ExceptionList = pvStack_c;
      return piVar3;
    }
    (**(code **)*piVar3)(1);
  }
  ExceptionList = pvStack_c;
  return (int *)0x0;
}

