/*
 * Decompiled function
 * Entry address: 0x4495f0
 * Signature: undefined thunk_FUN_01561400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448740 @ 0x448740 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

int thunk_FUN_01561400(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int extraout_EDX;
  int iVar7;
  int iStack_8;
  
  piVar2 = DAT_00b74494;
  iVar6 = DAT_00b74494[2];
  iStack_8 = 0;
  iVar4 = 0;
  if (iVar6 != 0) {
    iVar1 = DAT_00b74494[1];
    iVar7 = iVar6 * 0xa18;
    do {
      iVar4 = iVar6 + -1;
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + -0xa18;
      if (((-1 < *(char *)(iVar4 + iVar1)) && (iVar4 = *piVar2 + iVar7, iVar4 != 0)) &&
         (iVar4 != param_1)) {
        if (*(int *)(iVar4 + 0x14) == 0) {
          puVar5 = (undefined4 *)(iVar4 + 4);
        }
        else {
          puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
        }
        cVar3 = FUN_00448740(*puVar5,puVar5[1],puVar5[2]);
        iVar6 = extraout_EDX;
        if (cVar3 != '\0') {
          iStack_8 = iStack_8 + 1;
        }
      }
      iVar4 = iStack_8;
    } while (iVar6 != 0);
  }
  return iVar4;
}

