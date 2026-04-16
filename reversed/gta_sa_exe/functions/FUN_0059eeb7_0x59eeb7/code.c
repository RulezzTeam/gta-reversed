/*
 * Decompiled function
 * Entry address: 0x59eeb7
 * Signature: undefined FUN_0059eeb7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a1d10 @ 0x5a1d10 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_00532b20 @ 0x532b20 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_00532ae0 @ 0x532ae0 | (global)
 * CALLEE: FUN_004d6720 @ 0x4d6720 | (global)
 * CALLEE: FUN_00734e50 @ 0x734e50 | (global)
 * CALLEE: FUN_00734940 @ 0x734940 | (global)
 * CALLEE: FUN_005a0760 @ 0x5a0760 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_0059eeb7(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_005a1d10();
  *in_ECX = &PTR_FUN_00866ee0;
  uVar1 = FUN_00734a40(*(undefined4 *)(param_4 + 0x18));
  in_ECX[0x5f] = param_4;
  FUN_00532b20();
  if (param_5 == '\0') {
    uVar4 = 0x17;
  }
  else {
    uVar4 = 0x21;
  }
  uVar1 = FUN_007c51a0(uVar1,uVar4);
  in_ECX[0x60] = uVar1;
  FUN_00532ae0(param_3);
  FUN_004d6720(in_ECX[6]);
  iVar2 = (int)*(short *)((&DAT_00a9b0c8)[*(short *)(param_4 + 0x22)] + 10);
  if ((*(byte *)(iVar2 + DAT_00c8800c[1]) & 0x80) == 0) {
    puVar3 = (undefined4 *)(*DAT_00c8800c + iVar2 * 0xc);
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  uVar1 = *puVar3;
  iVar2 = FUN_00734e50(uVar1,*(undefined4 *)((&DAT_00a9b0c8)[*(short *)(param_4 + 0x22)] + 4));
  in_ECX[0x61] = iVar2;
  if (iVar2 == 0) {
    uVar1 = FUN_00734940(uVar1);
    in_ECX[0x61] = uVar1;
  }
  in_ECX[7] = in_ECX[7] & 0xfffffffe | 0x10000400;
  *(byte *)((int)in_ECX + 0x36) = *(byte *)((int)in_ECX + 0x36) & 7 | 0x10;
  *(undefined1 *)(in_ECX + 0x4f) = 5;
  FUN_005a0760(0);
  *(undefined1 *)((&DAT_00a9b0c8)[param_3] + 0xc) = 0xff;
  *(undefined1 *)(in_ECX + 0x62) = 1;
  ExceptionList = pvStack_4;
  return;
}

