/*
 * Decompiled function
 * Entry address: 0x683a40
 * Signature: undefined FUN_00683a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool | bool
 */

void FUN_00683a40(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008468b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_00870664;
  uStack_4 = 0;
  if (in_ECX[0xe] != 0) {
    FUN_00571a00(in_ECX + 0xe);
  }
  if (*(char *)((int)in_ECX + 0x6e) != '\0') {
    iVar2 = 1;
    bVar5 = true;
    pcVar3 = (char *)((int)in_ECX + 0x5e);
    pcVar4 = "";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      uVar1 = FUN_004d3990((char *)((int)in_ECX + 0x5e));
      FUN_004d3fd0(uVar1);
    }
    *(undefined1 *)((int)in_ECX + 0x6e) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

