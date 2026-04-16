/*
 * Decompiled function
 * Entry address: 0x5a2d00
 * Signature: undefined FUN_005a2d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a2cb0 @ 0x5a2cb0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: char | char
 */

void FUN_005a2d00(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  
  if (*(short *)((&DAT_00a9b0c8)[param_1] + 0x10) == -1) {
    *(undefined4 *)(param_2 + 0x8c) = 0x47c34f80;
    *(undefined4 *)(param_2 + 0x90) = 0x47c34f80;
    *(undefined4 **)(param_2 + 0x160) = &DAT_00bb4a90;
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd | 0x80000c;
  }
  else {
    iVar2 = (int)*(short *)((&DAT_00a9b0c8)[param_1] + 0x10);
    iVar4 = iVar2 * 0x50;
    pfVar5 = (float *)(&DAT_00bb4a90 + iVar2 * 0x14);
    *(float **)(param_2 + 0x160) = pfVar5;
    *(float *)(param_2 + 0x8c) = *pfVar5;
    *(undefined4 *)(param_2 + 0x90) = (&DAT_00bb4a94)[iVar2 * 0x14];
    *(undefined4 *)(param_2 + 0x98) = (&DAT_00bb4a98)[iVar2 * 0x14];
    *(undefined4 *)(param_2 + 0x9c) = (&DAT_00bb4a9c)[iVar2 * 0x14];
    *(undefined4 *)(param_2 + 0xa0) = (&DAT_00bb4aa0)[iVar2 * 0x14];
    *(undefined1 *)(param_2 + 0x144) = (&DAT_00bb4aac)[iVar4];
    if (99998.0 <= *pfVar5) {
      uVar3 = *(uint *)(param_2 + 0x40) & 0xfffffffd;
      *(uint *)(param_2 + 0x40) = uVar3 | 0xc;
      if ((&DAT_00bb4aac)[iVar4] == '\0') {
        *(uint *)(param_2 + 0x40) = uVar3 | 0x80000c;
      }
    }
    cVar1 = (&DAT_00bb4aad)[iVar4];
    if (cVar1 == '\x06') {
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 0x20;
      *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0x140) & 0xffff3fff;
      return;
    }
    if (cVar1 == '\a') {
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 0x2c;
      *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0x140) & 0xffff7fff | 0x4000;
      return;
    }
    if (cVar1 == '\b') {
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 0x40;
      FUN_005a2cb0(0,0,*(float *)(*(int *)((&DAT_00a9b0c8)[param_1] + 0x14) + 8) * 0.8);
      return;
    }
    if (cVar1 == '\t') {
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd | 0x80;
      return;
    }
  }
  return;
}

