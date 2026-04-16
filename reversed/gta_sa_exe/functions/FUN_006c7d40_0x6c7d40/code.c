/*
 * Decompiled function
 * Entry address: 0x6c7d40
 * Signature: undefined FUN_006c7d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a2ae0 @ 0x6a2ae0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_006c7d40(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  FUN_006a2ae0();
  puVar1 = (undefined4 *)(in_ECX + 0x838);
  iVar2 = 4;
  do {
    *puVar1 = puVar1[0x14];
    puVar1[0x54] = 0x3f800000;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

