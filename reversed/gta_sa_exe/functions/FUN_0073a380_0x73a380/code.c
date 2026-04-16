/*
 * Decompiled function
 * Entry address: 0x73a380
 * Signature: undefined FUN_0073a380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0073a380(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00743c60(*in_ECX,1);
  if (*(int *)(iVar1 + 0xc) != -1) {
    FUN_004c4bb0();
  }
  iVar1 = FUN_00743c60(*in_ECX,1);
  if (*(int *)(iVar1 + 0x10) != -1) {
    FUN_004c4bb0();
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  return;
}

