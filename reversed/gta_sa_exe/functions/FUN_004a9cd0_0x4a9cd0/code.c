/*
 * Decompiled function
 * Entry address: 0x4a9cd0
 * Signature: undefined FUN_004a9cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f440 @ 0x72f440 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_004a9cd0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = FUN_0072f440(*in_ECX,in_ECX[2],0);
  *in_ECX = uVar1;
  in_ECX[1] = in_ECX[2];
  return;
}

