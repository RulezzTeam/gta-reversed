/*
 * Decompiled function
 * Entry address: 0x5dcd80
 * Signature: undefined FUN_005dcd80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_005dbf20 @ 0x5dbf20 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0054eef0 @ 0x54eef0 | (global)
 * CALLEE: thunk_FUN_01563af0 @ 0x40ede0 | (global)
 * CALLEE: FUN_0040ee20 @ 0x40ee20 | (global)
 * CALLEE: thunk_FUN_01567080 @ 0x40fcf0 | (global)
 * CALLEE: FUN_004120c0 @ 0x4120c0 | (global)
 * CALLEE: FUN_005dc8b0 @ 0x5dc8b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_005dcd80(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [24];
  
  iVar1 = *param_1;
  iVar3 = FUN_00535300();
  iVar3 = *(int *)(iVar3 + 0x2c);
  if (iVar3 != 0) {
    if ((int)*(short *)(iVar3 + 4) == (uint)*(ushort *)(param_1 + 2)) {
      iVar4 = *(ushort *)(param_1 + 2) - 1;
      FUN_005dbf20(param_1,param_2,param_3,0,iVar4);
      if ((*(byte *)(iVar3 + 7) & 2) == 0) {
        FUN_005dc8b0(param_1,param_2,param_3,0,iVar4);
      }
      else {
        iStack_5c = *(int *)(*(int *)(iVar3 + 0x18) + -4);
        if (0 < iStack_5c) {
          iStack_60 = 0;
          do {
            iVar4 = *(int *)(iVar3 + 0x18) - iStack_60;
            uStack_48 = *(undefined4 *)(iVar4 + -0x20);
            uStack_44 = *(undefined4 *)(iVar4 + -0x1c);
            uStack_40 = *(undefined4 *)(iVar4 + -0x18);
            uStack_3c = *(undefined4 *)(iVar4 + -0x14);
            uStack_38 = *(undefined4 *)(iVar4 + -0x10);
            uStack_34 = *(undefined4 *)(iVar4 + -0xc);
            if (*(int *)(iVar1 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(iVar1 + 0x14));
            }
            FUN_0054eef0(auStack_30,2,*(undefined4 *)(iVar1 + 0x14),&uStack_48);
            thunk_FUN_01563af0(auStack_30,auStack_24);
            FUN_0040ee20();
            thunk_FUN_01567080(0x42c80000,param_2);
            cVar2 = FUN_004120c0(auStack_58,auStack_18);
            if (cVar2 != '\0') {
              FUN_005dc8b0(param_1,param_2,param_3,(int)*(short *)(iVar4 + -8),
                           (int)*(short *)(iVar4 + -6));
            }
            iStack_60 = iStack_60 + 0x1c;
            iStack_5c = iStack_5c + -1;
          } while (iStack_5c != 0);
          return 1;
        }
      }
      return 1;
    }
  }
  return 0;
}

