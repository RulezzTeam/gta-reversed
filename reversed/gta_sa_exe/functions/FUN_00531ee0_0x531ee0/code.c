/*
 * Decompiled function
 * Entry address: 0x531ee0
 * Signature: undefined FUN_00531ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00530500 @ 0x530500 | (global)
 * CALLEE: FUN_00530640 @ 0x530640 | (global)
 * CALLEE: FUN_0052d260 @ 0x52d260 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 */

void FUN_00531ee0(void)

{
  undefined4 *puVar1;
  undefined1 *in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 0xb70);
  iVar2 = 0xec;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *in_ECX = 0;
  in_ECX[0x12e0] = 0;
  FUN_00530500();
  FUN_00530640();
  FUN_0052d260();
  return;
}

