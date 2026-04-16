/*
 * Decompiled function
 * Entry address: 0x728cb0
 * Signature: undefined FUN_00728cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00728b40 @ 0x728b40 | (global)
 * CALLEE: FUN_00728c20 @ 0x728c20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 */

void FUN_00728cb0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  sVar2 = 0;
  do {
    if ((&DAT_00c80740)[sVar2 * 0xf3] == param_1) {
      if (sVar2 < 3) {
        iVar3 = (int)sVar2;
        iVar4 = iVar3 * 0x3cc;
        puVar1 = &DAT_00c80740 + iVar3 * 0xf3 + (*(short *)(&DAT_00c80744 + iVar4) + 1) * 3;
        *puVar1 = *param_2;
        puVar1[1] = param_2[1];
        puVar1[2] = param_2[2];
        puVar1 = &DAT_00c80740 + iVar3 * 0xf3 + (*(short *)(&DAT_00c80744 + iVar4) + 0x21) * 3;
        *puVar1 = *param_3;
        puVar1[1] = param_3[1];
        puVar1[2] = param_3[2];
        *(undefined1 *)((int)&DAT_00c80740 + *(short *)(&DAT_00c80744 + iVar4) + 0x30c + iVar4) = 1;
        return;
      }
      break;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 3);
  sVar2 = 0;
  do {
    if ((&DAT_00c80740)[sVar2 * 0xf3] == 0) {
      if (sVar2 < 3) {
        FUN_00728b40();
        (&DAT_00c80740)[sVar2 * 0xf3] = param_1;
        FUN_00728c20(param_2,param_3);
      }
      return;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 3);
  return;
}

