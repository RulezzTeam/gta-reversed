/*
 * Decompiled function
 * Entry address: 0x449100
 * Signature: undefined thunk_FUN_01566680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00448ee0 @ 0x448ee0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: short * | short
 */

undefined4 thunk_FUN_01566680(int param_1)

{
  char *pcVar1;
  short *psVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iStack_20;
  undefined1 auStack_c [12];
  
  piVar3 = DAT_00b74494;
  iVar9 = DAT_00b74494[2];
  if (iVar9 != 0) {
    iVar5 = iVar9 * 0xa18;
    do {
      pcVar1 = (char *)(piVar3[1] + -1 + iVar9);
      iVar9 = iVar9 + -1;
      iVar5 = iVar5 + -0xa18;
      if ((((-1 < *pcVar1) && (iVar8 = *piVar3 + iVar5, iVar8 != 0)) && (iVar8 != param_1)) &&
         (((*(byte *)(iVar8 + 0x36) & 0xf8) != 0x28 && (cVar4 = FUN_00448ee0(iVar8), cVar4 != '\0'))
         )) {
        iVar6 = FUN_00535300();
        psVar2 = *(short **)(iVar6 + 0x2c);
        iStack_20 = 0;
        if (0 < *psVar2) {
          iVar6 = *(int *)(psVar2 + 4);
          iVar10 = 0;
          do {
            puVar7 = (undefined4 *)
                     FUN_0059c890(auStack_c,*(undefined4 *)(iVar8 + 0x14),iVar6 + iVar10);
            uVar11 = FUN_004487d0(*puVar7,puVar7[1],puVar7[2],
                                  *(undefined4 *)(*(int *)(psVar2 + 4) + 0xc + iVar10));
            iVar6 = (int)((ulonglong)uVar11 >> 0x20);
            if ((char)uVar11 != '\0') {
              return 1;
            }
            iStack_20 = iStack_20 + 1;
            iVar10 = iVar10 + 0x14;
          } while (iStack_20 < *psVar2);
        }
      }
    } while (iVar9 != 0);
  }
  return 0;
}

