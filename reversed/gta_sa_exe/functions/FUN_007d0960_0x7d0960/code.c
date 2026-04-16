/*
 * Decompiled function
 * Entry address: 0x7d0960
 * Signature: undefined FUN_007d0960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dfa90 @ 0x7dfa90 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007db040 @ 0x7db040 | (global)
 * CALLEE: FUN_007d2c00 @ 0x7d2c00 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_007d0960(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(uint *)(param_1 + 0xe4) < *(uint *)(param_1 + 0xd0)) {
    while( true ) {
      iVar1 = FUN_007dfa90(param_1 + 0x74,2);
      if (iVar1 != 0) {
        pcVar2 = *(char **)(param_1 + 0x8c);
        if (pcVar2 == (char *)0x0) {
          pcVar2 = s_zlib_error_008defd0;
        }
        FUN_007d34f0(param_1,pcVar2);
      }
      if (*(int *)(param_1 + 0x84) != 0) break;
      FUN_007db040(param_1,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0));
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xb0);
    }
    if (*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0x84)) {
      FUN_007db040(param_1,*(undefined4 *)(param_1 + 0xac),
                   *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0x84));
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xac);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xb0);
    }
    *(undefined4 *)(param_1 + 0x154) = 0;
    FUN_007d2c00(param_1);
  }
  return;
}

