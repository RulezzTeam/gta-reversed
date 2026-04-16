/*
 * Decompiled function
 * Entry address: 0x720fd0
 * Signature: undefined FUN_00720fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

int FUN_00720fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_4 [4];
  
  iVar5 = 0;
  pcVar1 = &DAT_00c80258;
  do {
    if (*pcVar1 == '\0') {
      if (iVar5 == -1) {
        return -1;
      }
      iVar4 = iVar5 * 0x1c;
      (&DAT_00c8025c)[iVar5 * 7] = param_1;
      (&DAT_00c80260)[iVar5 * 7] = param_2;
      (&DAT_00c80264)[iVar5 * 7] = param_3;
      pbVar2 = (byte *)FUN_0058fea0(auStack_4,param_4);
      *(uint *)(&DAT_00c80268 + iVar4) = (uint)*pbVar2;
      iVar3 = FUN_0058fea0(auStack_4,param_4);
      *(uint *)(&DAT_00c8026c + iVar4) = (uint)*(byte *)(iVar3 + 1);
      iVar3 = FUN_0058fea0(auStack_4,param_4);
      *(uint *)(&DAT_00c80270 + iVar4) = (uint)*(byte *)(iVar3 + 2);
      (&DAT_00c80258)[iVar4] = 1;
      return iVar5;
    }
    pcVar1 = pcVar1 + 0x1c;
    iVar5 = iVar5 + 1;
  } while ((int)pcVar1 < 0xc802e4);
  return -1;
}

