/*
 * Decompiled function
 * Entry address: 0x68b690
 * Signature: undefined FUN_0068b690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: int * | int
 */

void FUN_0068b690(void)

{
  int *piVar1;
  char cVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00846d08;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00870984;
  uStack_4 = 0;
  if (in_ECX[4] != 0) {
    FUN_004cebe0(&LAB_004d1390,0);
  }
  piVar1 = in_ECX + 2;
  if (in_ECX[2] != 0) {
    FUN_00571a00(piVar1);
  }
  if ((in_ECX[4] != 0) && (*piVar1 != 0)) {
    cVar2 = FUN_005df8f0();
    if ((cVar2 == '\0') &&
       (((*(uint *)(*piVar1 + 0x46c) & 0x100) != 0 && (*(int *)(*piVar1 + 0x530) == 0x3f)))) {
      FUN_005e4500(0x32);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

