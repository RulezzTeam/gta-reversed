/*
 * Decompiled function
 * Entry address: 0x502760
 * Signature: undefined FUN_00502760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004f2830 @ 0x4f2830 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00502760(void)

{
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c508;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_LAB_00862d90;
  uStack_4 = 0;
  if (*(char *)(in_ECX + 2) != '\0') {
    (**(code **)(*(int *)in_ECX[0x800c] + 0x10))((int *)in_ECX[0x800c]);
    (**(code **)(*(int *)in_ECX[0x800c] + 8))((int *)in_ECX[0x800c]);
  }
  uStack_4 = 0xffffffff;
  FUN_004f2830();
  ExceptionList = pvStack_c;
  return;
}

