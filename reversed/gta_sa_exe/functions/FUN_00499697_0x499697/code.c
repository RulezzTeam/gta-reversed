/*
 * Decompiled function
 * Entry address: 0x499697
 * Signature: undefined FUN_00499697(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * CALLEE: FUN_005e4720 @ 0x5e4720 | (global)
 * CALLEE: FUN_005ddc60 @ 0x5ddc60 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_00499697(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined1 auStack_30 [8];
  float fStack_28;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  iVar2 = 0;
  uStack_3c = param_3;
  uStack_38 = param_4;
  fStack_34 = 1000.0;
  ExceptionList = &pvStack_4;
  cVar1 = FUN_005674e0(&uStack_3c,0xc47a0000,auStack_30,auStack_44,1,0,0,0,1,0,0);
  if (cVar1 != '\0') {
    fStack_34 = fStack_28 + 0.9;
  }
  FUN_00568b80(&uStack_3c,0x3f19999a,0,&param_3,0x10,0,0,1,1,0,0);
  if ((short)param_3 == 0) {
    iStack_40 = FUN_005e4720(0x7c4);
    if (iStack_40 != 0) {
      iVar2 = FUN_005ddc60(0);
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x30) = uStack_3c;
    *(undefined4 *)(*(int *)(iVar2 + 0x14) + 0x34) = uStack_38;
    *(float *)(*(int *)(iVar2 + 0x14) + 0x38) = fStack_34;
    FUN_00563220(iVar2);
    ExceptionList = pvStack_4;
    return iVar2;
  }
  ExceptionList = pvStack_4;
  return 0;
}

