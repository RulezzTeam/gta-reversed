/*
 * Decompiled function
 * Entry address: 0x658900
 * Signature: undefined FUN_00658900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_004aec50 @ 0x4aec50 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004aeca0 @ 0x4aeca0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_00658900(void)

{
  int iVar1;
  int in_ECX;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843b28;
  pvStack_c = ExceptionList;
  iVar1 = **(int **)(in_ECX + 0xc);
  if ((iVar1 != 0) &&
     (ExceptionList = &pvStack_c, *(undefined1 *)((int)*(int **)(in_ECX + 0xc) + 5) = 1,
     -1 < (char)((uint)*(undefined4 *)(iVar1 + 0x46c) >> 8))) {
    FUN_00602590(0xb,iVar1);
    FUN_004aec50();
    uStack_4 = 0;
    FUN_004ab420(auStack_18,0);
    uStack_4 = 0xffffffff;
    FUN_004aeca0();
  }
  ExceptionList = pvStack_c;
  return;
}

