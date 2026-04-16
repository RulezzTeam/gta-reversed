/*
 * Decompiled function
 * Entry address: 0x5fab60
 * Signature: undefined FUN_005fab60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00699db0 @ 0x699db0 | (global)
 * CALLEE: FUN_0069a340 @ 0x69a340 | (global)
 * CALLEE: FUN_00601cc0 @ 0x601cc0 | (global)
 * CALLEE: FUN_0069a770 @ 0x69a770 | (global)
 * CALLEE: FUN_0069a620 @ 0x69a620 | (global)
 * CALLEE: FUN_0069b240 @ 0x69b240 | (global)
 * CALLEE: FUN_00699fa0 @ 0x699fa0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_005f7540 @ 0x5f7540 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * CALLEE: FUN_00667d50 @ 0x667d50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_005fab60(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iStack_e0;
  undefined1 auStack_d4 [12];
  int iStack_c8;
  undefined4 auStack_c4 [31];
  undefined1 auStack_48 [52];
  void *pvStack_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_0083e443;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  FUN_00699db0();
  FUN_0069a340(in_ECX + 8);
  iVar3 = FUN_00601cc0();
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x58c) == 0)) {
    FUN_0069a620(&iStack_c8,param_1);
  }
  else {
    FUN_0069a770(&iStack_c8,*(int *)(param_1 + 0x58c));
  }
  FUN_0069b240(&iStack_c8);
  iStack_e0 = 0;
  if (0 < iStack_c8) {
    do {
      uVar1 = auStack_c4[iStack_e0];
      cVar2 = FUN_00699fa0(uVar1,auStack_d4);
      if (cVar2 != '\0') {
        FUN_00667cd0(7,auStack_d4,0x40000000,1,0);
        iStack_c = 0;
        FUN_0061a390();
        iStack_c._0_1_ = 1;
        FUN_005f7540(uVar1,auStack_48,in_ECX + 0x3c,0xffffffff,0);
        iStack_c = (uint)iStack_c._1_3_ << 8;
        FUN_0061a3a0();
        iStack_c = 0xffffffff;
        FUN_00667d50();
      }
      iStack_e0 = iStack_e0 + 1;
    } while (iStack_e0 < iStack_c8);
  }
  ExceptionList = pvStack_14;
  return;
}

