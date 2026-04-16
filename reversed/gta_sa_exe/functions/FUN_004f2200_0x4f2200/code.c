/*
 * Decompiled function
 * Entry address: 0x4f2200
 * Signature: undefined FUN_004f2200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004eeaa0 @ 0x4eeaa0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d7910 @ 0x4d7910 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004f2200(void)

{
  int *piVar1;
  char cVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c138;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0085f3f0;
  uStack_4 = 0;
  cVar2 = FUN_004eeaa0(in_ECX[2],0xc2c80000,0x23,1);
  if (cVar2 == '\0') {
    (**(code **)(*(int *)in_ECX[2] + 0x48))((int *)in_ECX[2]);
  }
  piVar1 = (int *)in_ECX[2];
  in_ECX[0x1801d] = 0xfffffffb;
  in_ECX[0x18021] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x54))(piVar1,0,0,0);
  }
  piVar1 = (int *)in_ECX[0x18024];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)in_ECX[2];
  in_ECX[0x18024] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  in_ECX[2] = 0;
  if ((int *)in_ECX[0x1801b] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x1801b] + 0x18))(1);
    in_ECX[0x1801b] = 0;
  }
  if ((int *)in_ECX[0x1801c] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x1801c] + 0x18))(1);
    in_ECX[0x1801c] = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_004d7910();
  ExceptionList = pvStack_c;
  return;
}

