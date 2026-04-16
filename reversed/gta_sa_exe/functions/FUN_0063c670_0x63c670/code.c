/*
 * Decompiled function
 * Entry address: 0x63c670
 * Signature: undefined FUN_0063c670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00647d10 @ 0x647d10 | (global)
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

byte FUN_0063c670(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841858;
  pvStack_c = ExceptionList;
  if (param_2 != 2) {
    *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) | 8;
    return ~(*(byte *)(in_ECX + 0x5c) >> 5) & 1;
  }
  ExceptionList = &pvStack_c;
  if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) &&
     (ExceptionList = &pvStack_c, *(int *)(param_1 + 0x58c) != 0)) {
    ExceptionList = &pvStack_c;
    uVar2 = FUN_0064f110(*(int *)(param_1 + 0x58c),param_1);
    FUN_006478b0(*(undefined4 *)(in_ECX + 8),uVar2,0);
    uStack_4 = 0;
    FUN_00647d10(param_1);
    uStack_4 = 0xffffffff;
    FUN_00647950();
  }
  cVar1 = FUN_006181a0(param_1);
  if (cVar1 != '\0') {
    FUN_00618280(param_1,0xfa);
  }
  ExceptionList = pvStack_10;
  return 1;
}

