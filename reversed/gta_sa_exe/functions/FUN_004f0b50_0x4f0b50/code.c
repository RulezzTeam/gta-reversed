/*
 * Decompiled function
 * Entry address: 0x4f0b50
 * Signature: undefined FUN_004f0b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d7910 @ 0x4d7910 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004f0b50(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c0d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085f3cc;
  uStack_4 = 0;
  if (in_ECX[2] != 0) {
    DAT_00b5f898 = DAT_00b5f898 + -1;
  }
  piVar1 = (int *)in_ECX[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)in_ECX[3];
  in_ECX[2] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  in_ECX[3] = 0;
  uStack_4 = 0xffffffff;
  FUN_004d7910();
  ExceptionList = pvStack_c;
  return;
}

