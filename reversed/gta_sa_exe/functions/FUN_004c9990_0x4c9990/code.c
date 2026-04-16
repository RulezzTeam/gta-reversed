/*
 * Decompiled function
 * Entry address: 0x4c9990
 * Signature: undefined FUN_004c9990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074e9e0 @ 0x74e9e0 | (global)
 * CALLEE: FUN_00730d30 @ 0x730d30 | (global)
 * CALLEE: FUN_007fac10 @ 0x7fac10 | (global)
 * CALLEE: FUN_007f56a0 @ 0x7f56a0 | (global)
 * CALLEE: FUN_007f5ae0 @ 0x7f5ae0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_004c9990(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  
  pcVar7 = *(char **)(param_1 + 0xc);
  if ((pcVar7 != (char *)0x0) && (cVar1 = *pcVar7, cVar1 != -1)) {
    uVar3 = 0;
    pcVar4 = (char *)(param_1 + 0x36);
    do {
      if (*pcVar4 == '\0') {
        if (cVar1 != '\b') {
          if (cVar1 != '\x01') break;
          pcVar7 = *(char **)(pcVar7 + 0x18);
        }
        FUN_0074e9e0(pcVar7);
        break;
      }
      uVar3 = uVar3 + 1;
      pcVar4 = pcVar4 + 0x10;
    } while (uVar3 < 2);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00730d30(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_007fac10(*(int *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar6 = (int *)(param_1 + 0x2c);
  iVar5 = 2;
  do {
    iVar2 = piVar6[-1];
    if (iVar2 != 0) {
      if (*(char *)((int)piVar6 + 10) == '\0') {
        if ((*piVar6 == 0) && (*(char *)((int)piVar6 + 0xb) == '\0')) {
          FUN_007f5ae0(iVar2);
        }
      }
      else {
        FUN_007f56a0(piVar6[1],*(int *)(param_1 + 0x54) * piVar6[1],iVar2,*piVar6);
      }
      piVar6[-1] = 0;
    }
    *piVar6 = 0;
    piVar6[1] = 0;
    *(undefined2 *)(piVar6 + 2) = 0;
    *(undefined1 *)((int)piVar6 + 10) = 0;
    *(undefined1 *)((int)piVar6 + 0xb) = 0;
    piVar6 = piVar6 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

