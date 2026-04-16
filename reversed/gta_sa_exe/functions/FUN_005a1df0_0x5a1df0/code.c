/*
 * Decompiled function
 * Entry address: 0x5a1df0
 * Signature: undefined FUN_005a1df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00542260 @ 0x542260 | (global)
 * CALLEE: FUN_00533700 @ 0x533700 | (global)
 * CALLEE: FUN_00533ed0 @ 0x533ed0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0054f610 @ 0x54f610 | (global)
 * CALLEE: FUN_00533fb0 @ 0x533fb0 | (global)
 * CALLEE: FUN_0059f840 @ 0x59f840 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_005d7f40 @ 0x5d7f40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_005a1df0(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d2e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00542260();
  *in_ECX = &PTR_FUN_00866f60;
  uStack_4 = 0;
  FUN_00533700((int)*(short *)(param_1 + 0x22));
  if (*(int *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_0054f610(*(undefined4 *)(param_1 + 0x14));
  }
  else {
    FUN_00533ed0(*(int *)(param_1 + 0x18),1);
  }
  FUN_00533fb0();
  FUN_0059f840();
  *(undefined1 *)((int)in_ECX + 0x2e) = *(undefined1 *)(param_1 + 0x2e);
  pcVar1 = (char *)in_ECX[6];
  *(undefined1 *)((int)in_ECX + 0x2f) = *(undefined1 *)(param_1 + 0x2f);
  in_ECX[7] = in_ECX[7] ^ (*(uint *)(param_1 + 0x1c) ^ in_ECX[7]) & 0x200;
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\x01') {
      pcVar1 = (char *)FUN_00734820(pcVar1);
    }
    iVar2 = FUN_005d7f40(pcVar1);
    if (iVar2 == 0) {
      in_ECX[7] = in_ECX[7] | 0x10000000;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

