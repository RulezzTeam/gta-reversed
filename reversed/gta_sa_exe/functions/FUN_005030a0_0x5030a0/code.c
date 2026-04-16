/*
 * Decompiled function
 * Entry address: 0x5030a0
 * Signature: undefined FUN_005030a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef1c0 @ 0x4ef1c0 | (global)
 * TYPE: int * | int
 */

void FUN_005030a0(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0x90);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      FUN_004ef1c0();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

