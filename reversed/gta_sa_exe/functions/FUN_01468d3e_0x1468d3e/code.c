/*
 * Decompiled function
 * Entry address: 0x1468d3e
 * Signature: undefined FUN_01468d3e(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01468d3e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)((int)ExceptionList + 4) == 0x4123b8) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}

