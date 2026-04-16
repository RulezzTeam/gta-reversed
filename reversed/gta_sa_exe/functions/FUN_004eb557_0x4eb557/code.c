/*
 * Decompiled function
 * Entry address: 0x4eb557
 * Signature: undefined FUN_004eb557(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004eb3c0 @ 0x4eb3c0 | (global)
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 */

void FUN_004eb557(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  bool in_ZF;
  
  if (in_ZF) {
    return;
  }
  if (*(char *)(param_1 + 0x1b) == '\x03') {
    FUN_004eb3c0(0,*(undefined1 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
    return;
  }
  if (*(char *)(param_1 + 0x1b) != '\0') {
    return;
  }
  if (((((*(char *)(in_ECX + 7) != '\0') && (iVar2 = *(int *)(in_ECX + 0x74), -1 < iVar2)) &&
       (iVar2 != *(char *)(param_1 + 0x1a))) && ((iVar2 != 0xd && (iVar2 != 0)))) &&
     ((DAT_00b7cb84 <= *(int *)(in_ECX + 0x58) + 60000U &&
      ((-1 < *(char *)(in_ECX + 0x17) && (-1 < *(char *)(in_ECX + 0x16))))))) {
    iVar2 = (uint)DAT_00b70154 - (int)*(char *)(in_ECX + 0x16);
    if (iVar2 < 0) {
      cVar3 = DAT_00b70155 + -1;
      if (cVar3 < '\0') {
        cVar3 = DAT_00b70155 + '\v';
      }
      iVar2 = iVar2 + (uint)(byte)(&DAT_008ccf24)[cVar3];
    }
    if ((int)((iVar2 * 0x18 - (int)*(char *)(in_ECX + 0x17)) + (uint)DAT_00b70153) < 6) {
      FUN_00506ea0(0x22,0,0x3f800000);
      uVar1 = *(undefined1 *)(in_ECX + 0x74);
      goto LAB_004eb640;
    }
  }
  uVar1 = *(undefined1 *)(param_1 + 0x1a);
LAB_004eb640:
  FUN_004eb3c0(uVar1,*(undefined1 *)(param_1 + 6),*(undefined4 *)(param_1 + 8),0);
  return;
}

