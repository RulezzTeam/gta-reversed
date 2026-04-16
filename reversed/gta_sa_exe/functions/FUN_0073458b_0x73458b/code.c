/*
 * Decompiled function
 * Entry address: 0x73458b
 * Signature: undefined FUN_0073458b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00733910 @ 0x733910 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

bool FUN_0073458b(void)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  code *pcStack00000008;
  int in_stack_00000010;
  
  pcStack00000008 = FUN_00732b40;
  if (in_EDX == in_ECX) {
    in_stack_00000010 = unaff_ESI;
    iVar1 = FUN_00733910(&stack0x00000010);
    if (iVar1 != 0) {
      return true;
    }
  }
  if ((*(uint *)(unaff_ESI + 0x1c) & 0x100000) != 0) {
    iVar1 = FUN_00733910(&stack0x00000004);
    return iVar1 != 0;
  }
  iVar1 = FUN_00733910(&stack0x00000004);
  return iVar1 != 0;
}

