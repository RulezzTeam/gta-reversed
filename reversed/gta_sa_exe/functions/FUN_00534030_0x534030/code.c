/*
 * Decompiled function
 * Entry address: 0x534030
 * Signature: undefined FUN_00534030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: thunk_FUN_01561520 @ 0x409710 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005336b0 @ 0x5336b0 | (global)
 * CALLEE: FUN_00533bf0 @ 0x533bf0 | (global)
 * CALLEE: FUN_00717900 @ 0x717900 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00534030(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  
  pcVar1 = *(char **)(in_ECX + 0x18);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\x01') {
      uVar2 = *(undefined4 *)(pcVar1 + 4);
      FUN_00749dc0(pcVar1);
      FUN_007f05a0(uVar2);
    }
    else if (*pcVar1 == '\x02') {
      iVar5 = FUN_00734820(pcVar1);
      if (iVar5 != 0) {
        iVar5 = FUN_007c7550(*(undefined4 *)(iVar5 + 0x18));
        if (iVar5 != 0) {
          FUN_00749b70(pcVar1,&LAB_00734b90,0);
        }
      }
      FUN_0074a310(pcVar1);
    }
    *(undefined4 *)(in_ECX + 0x18) = 0;
    FUN_004c4bb0();
    thunk_FUN_01561520(*(undefined4 *)(in_ECX + 0x28));
    *(undefined4 *)(in_ECX + 0x28) = 0;
    if ((*(byte *)(in_ECX + 0x36) & 7) == 1) {
      _DAT_00b71804 = _DAT_00b71804 + -1;
    }
    piVar3 = (int *)(&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)];
    cVar4 = (**(code **)(*piVar3 + 0x10))();
    if (((cVar4 == '\x05') && ((*(byte *)((int)piVar3 + 0x13) & 1) != 0)) &&
       ((*(byte *)(in_ECX + 0x36) & 7) != 4)) {
      FUN_005336b0(in_ECX);
    }
    FUN_00533bf0();
    FUN_00717900();
    return;
  }
  return;
}

