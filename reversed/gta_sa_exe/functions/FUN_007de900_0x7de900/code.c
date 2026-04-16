/*
 * Decompiled function
 * Entry address: 0x7de900
 * Signature: undefined FUN_007de900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dfa90 @ 0x7dfa90 | (global)
 * CALLEE: FUN_007d34f0 @ 0x7d34f0 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * CALLEE: FUN_007dd7b0 @ 0x7dd7b0 | (global)
 * CALLEE: FUN_007d0960 @ 0x7d0960 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007de900(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  iVar3 = param_1;
  *(undefined4 *)(param_1 + 0x74) = param_2;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x104) + 1;
  do {
    iVar4 = FUN_007dfa90(iVar3 + 0x74,0);
    if (iVar4 != 0) {
      pcVar6 = *(char **)(iVar3 + 0x8c);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = s_zlib_error_008defd0;
      }
      FUN_007d34f0(iVar3,pcVar6);
    }
    if (*(int *)(iVar3 + 0x84) == 0) {
      iVar4 = *(int *)(iVar3 + 0xb0);
      iVar1 = *(int *)(iVar3 + 0xac);
      param_1 = CONCAT13((char)iVar4,
                         CONCAT12((char)((uint)iVar4 >> 8),
                                  CONCAT11((char)((uint)iVar4 >> 0x10),(char)((uint)iVar4 >> 0x18)))
                        );
      FUN_007d2be0(iVar3,&param_1,4);
      FUN_007d2be0(iVar3,&DAT_008830ec,4);
      FUN_007d2e10(iVar3);
      FUN_007d2e30(iVar3,&DAT_008830ec,4);
      if ((iVar1 != 0) && (iVar4 != 0)) {
        FUN_007d2e30(iVar3,iVar1,iVar4);
        FUN_007d2be0(iVar3,iVar1,iVar4);
      }
      uVar2 = *(undefined4 *)(iVar3 + 0x110);
      param_2 = CONCAT13((char)uVar2,
                         CONCAT12((char)((uint)uVar2 >> 8),
                                  CONCAT11((char)((uint)uVar2 >> 0x10),(char)((uint)uVar2 >> 0x18)))
                        );
      FUN_007d2be0(iVar3,&param_2,4);
      *(uint *)(iVar3 + 0x68) = *(uint *)(iVar3 + 0x68) | 4;
      *(undefined4 *)(iVar3 + 0x80) = *(undefined4 *)(iVar3 + 0xac);
      *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar3 + 0xb0);
    }
  } while (*(int *)(iVar3 + 0x78) != 0);
  if (*(int *)(iVar3 + 0xe8) != 0) {
    uVar2 = *(undefined4 *)(iVar3 + 0xec);
    *(int *)(iVar3 + 0xec) = *(int *)(iVar3 + 0xe8);
    *(undefined4 *)(iVar3 + 0xe8) = uVar2;
  }
  FUN_007dd7b0(iVar3);
  uVar5 = *(int *)(iVar3 + 0x154) + 1;
  *(uint *)(iVar3 + 0x154) = uVar5;
  if ((*(uint *)(iVar3 + 0x150) != 0) && (*(uint *)(iVar3 + 0x150) <= uVar5)) {
    FUN_007d0960(iVar3);
  }
  return;
}

