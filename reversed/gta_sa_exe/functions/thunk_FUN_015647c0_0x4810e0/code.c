/*
 * Decompiled function
 * Entry address: 0x4810e0
 * Signature: undefined thunk_FUN_015647c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00402085 @ 0x725ba0 | (global)
 * TYPE: uint | uint
 */

void thunk_FUN_015647c0(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00a91268)[uVar1] != '\0') {
      thunk_FUN_00402085(*(undefined4 *)((int)&DAT_00a9126c + uVar1),1,(int)&DAT_00a91270 + uVar1,
                         *(undefined4 *)((int)&DAT_00a9127c + uVar1),0xff,0,0,0xe4,0x800,0x3dcccccd,
                         0);
    }
    uVar1 = uVar1 + 0x18;
  } while (uVar1 < 0x180);
  return;
}

