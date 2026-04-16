/*
 * Decompiled function
 * Entry address: 0x699120
 * Signature: undefined FUN_00699120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00698f30 @ 0x698f30 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

void FUN_00699120(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  bVar1 = *(byte *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0xd);
  iVar5 = 0;
  if (bVar1 != 0) {
    do {
      iVar3 = FUN_004c4c70(iVar5);
      if (*(char *)(iVar3 + 0xc) == '\t') {
        uStack_20 = *(undefined4 *)(iVar3 + 0x14);
        uStack_24 = *(undefined4 *)(iVar3 + 0x10);
        uStack_1c = 0;
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
        }
        pfVar4 = (float *)FUN_0059c790(auStack_c,*(undefined4 *)(param_1 + 0x14),&uStack_24);
        fpatan(-(float10)*pfVar4,(float10)pfVar4[1]);
        uVar2 = FUN_00821b40();
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_0054f560();
          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
        }
        FUN_0059c890(auStack_18,*(undefined4 *)(param_1 + 0x14),iVar3);
        FUN_00698f30(3,param_1,auStack_18,*(undefined1 *)(iVar3 + 0x18),uVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)bVar1);
  }
  return;
}

