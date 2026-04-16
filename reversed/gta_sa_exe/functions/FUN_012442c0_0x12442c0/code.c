/*
 * Decompiled function
 * Entry address: 0x12442c0
 * Signature: undefined FUN_012442c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01245640 @ 0x1245640 | (global)
 * CALLEE: basic_string<> @ 0xcc1420 | (global)
 * CALLEE: FID_conflict:length_error @ 0xcc0f70 | (global)
 * CALLEE: __CxxThrowException@8 @ 0x115bdce | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_012442c0(uint param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 auStack_54 [28];
  undefined1 auStack_38 [40];
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e6708;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_01245640();
  if ((uint)(iVar1 - *(int *)(in_ECX + 8)) < param_1) {
    basic_string<>(s_list<T>_too_long_0154538c);
    uStack_8 = 0;
    FID_conflict_length_error(auStack_54);
    __CxxThrowException_8(auStack_38,&LAB_0154f4a4);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  ExceptionList = pvStack_10;
  return;
}

