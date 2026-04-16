/*
 * Decompiled function
 * Entry address: 0x5d3390
 * Signature: undefined FUN_005d3390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156d9f0 @ 0x470a20 | (global)
 * TYPE: uint | uint
 */

void FUN_005d3390(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((*(int *)((int)&DAT_00a44800 + uVar1) != -1) && (*(int *)((int)&DAT_00a44804 + uVar1) != -1)
       ) {
      thunk_FUN_0156d9f0(*(int *)((int)&DAT_00a44800 + uVar1),*(int *)((int)&DAT_00a44804 + uVar1));
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x50);
  return;
}

