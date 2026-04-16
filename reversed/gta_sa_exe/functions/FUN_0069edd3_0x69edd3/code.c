/*
 * Decompiled function
 * Entry address: 0x69edd3
 * Signature: undefined FUN_0069edd3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00588a50 @ 0x588a50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0069edd3(void)

{
  undefined4 *in_EAX;
  int iVar1;
  
  iVar1 = 0x14;
  do {
    in_EAX[-7] = 0;
    *in_EAX = 0;
    in_EAX = in_EAX + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00588a50();
  return;
}

