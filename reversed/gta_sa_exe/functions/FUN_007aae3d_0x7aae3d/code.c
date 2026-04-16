/*
 * Decompiled function
 * Entry address: 0x7aae3d
 * Signature: undefined FUN_007aae3d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * CALLEE: FUN_00825d50 @ 0x825d50 | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * CALLEE: _atol @ 0x82258e | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 */

undefined4 FUN_007aae3d(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_1c [4];
  uint uStack_18;
  int iStack_10;
  char *pcStack_c;
  char *pcStack_8;
  
  pcStack_8 = (char *)0x0;
  pcStack_c = (char *)0x0;
  if (*(int *)(in_ECX + 0xec) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  pcVar6 = (char *)0x0;
  iStack_10 = in_ECX;
  if (iVar2 != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 8);
      pcVar7 = pcVar6;
      if (*(int *)(iVar1 + 4) == 0x10) {
        iVar4 = 0;
        if (*(int *)(iVar1 + 0x10) != 0) {
          iVar4 = *(int *)(*(int *)(iVar1 + 0x10) + 0x18);
        }
        if (*(int *)(iVar1 + 0x14) == 0) {
          pcVar5 = (char *)0x0;
        }
        else {
          pcVar5 = *(char **)(*(int *)(iVar1 + 0x14) + 0x18);
        }
        if (iVar4 == 0) {
          iVar1 = FUN_00825d50((int)*pcVar5);
          if (iVar1 == 99) {
            pcStack_c = pcVar5;
          }
        }
        else {
          iVar1 = FUN_00766088(iVar4,0,auStack_1c);
          if ((((-1 < iVar1) && (iVar1 = FUN_00825d50((int)*pcVar5), iVar1 == 99)) &&
              (pcVar7 = pcVar5, *(uint *)(iStack_10 + 0x30) != uStack_18)) &&
             ((pcVar7 = pcVar6, ((*(uint *)(iStack_10 + 0x30) ^ uStack_18) & 0xffff0000) == 0 &&
              ((short)uStack_18 == 0)))) {
            pcStack_8 = pcVar5;
          }
        }
      }
      iVar2 = *(int *)(iVar2 + 0xc);
      pcVar6 = pcVar7;
    } while (iVar2 != 0);
    if (pcVar7 != (char *)0x0) goto LAB_007aaf07;
  }
  pcVar7 = pcStack_8;
  if ((pcStack_8 == (char *)0x0) && (pcVar7 = pcStack_c, pcStack_c == (char *)0x0)) {
    return 0;
  }
LAB_007aaf07:
  iVar2 = FUN_00825d50((int)*pcVar7);
  if (iVar2 == 99) {
    iVar2 = _isdigit((int)pcVar7[1]);
    if (iVar2 != 0) {
      pcVar6 = pcVar7 + 2;
      while (iVar2 = _isdigit((int)*pcVar6), iVar2 != 0) {
        pcVar6 = pcVar6 + 1;
      }
      if (*pcVar6 == '\0') {
        uVar3 = _atol(pcVar7 + 1);
        if (0x1fff < uVar3) {
          FUN_007899a1(iStack_10,0,0,
                       "Constant variable \'%s\' bound to register greater than 8191 (%d requested)"
                       ,pcVar7 + 2,uVar3);
          return 0x80004005;
        }
        *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | (ushort)(uVar3 << 2) | 2;
      }
    }
  }
  return 0;
}

