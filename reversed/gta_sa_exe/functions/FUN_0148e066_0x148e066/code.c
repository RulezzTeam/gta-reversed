/*
 * Decompiled function
 * Entry address: 0x148e066
 * Signature: undefined FUN_0148e066(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0148e066(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)((int)ExceptionList + 4) == 0x1000a6b0) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}

