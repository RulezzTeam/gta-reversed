/*
 * Decompiled function
 * Entry address: 0x49b3c0
 * Signature: undefined FUN_0049b3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006df930 @ 0x6df930 | (global)
 * CALLEE: thunk_FUN_0156c970 @ 0x408c70 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_006e3400 @ 0x6e3400 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * CALLEE: FUN_006c21a0 @ 0x6c21a0 | (global)
 * CALLEE: FUN_006c2150 @ 0x6c2150 | (global)
 * CALLEE: FUN_006b1480 @ 0x6b1480 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_006b1600 @ 0x6b1600 | (global)
 * TYPE: char * | char
 * TYPE: short * | short
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0049b3c0(void)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  psVar3 = &DAT_00a97274;
  psVar4 = (short *)(iVar1 + 0x43a);
  do {
    if (*psVar4 != -1) {
      FUN_006df930((int)*psVar4);
    }
    *psVar4 = *psVar3;
    if (*psVar3 != -1) {
      thunk_FUN_0156c970((int)*psVar3,10);
    }
    psVar3 = psVar3 + 1;
    psVar4 = psVar4 + 1;
  } while ((int)psVar3 < 0xa97292);
  thunk_FUN_0040ea15(0);
  FUN_006e3400();
  psVar4 = &DAT_00a97274;
  do {
    if (*psVar4 != -1) {
      FUN_00409c10((int)*psVar4);
    }
    psVar4 = psVar4 + 1;
  } while ((int)psVar4 < 0xa97292);
  if (*(int *)(iVar1 + 0x590) == 0) {
    pcVar5 = &DAT_00a97258;
    iVar1 = -2;
    iVar2 = 0x19;
    do {
      switch(iVar1) {
      case 0:
        if ('\0' < *pcVar5) {
          FUN_006c21a0(2,(int)*pcVar5);
        }
        break;
      case 2:
        if ('\0' < *pcVar5) {
          FUN_006c21a0(3,(int)*pcVar5);
        }
        break;
      case 3:
        if ('\0' < *pcVar5) {
          FUN_006c21a0(0,(int)*pcVar5);
        }
        break;
      case 5:
        if ('\0' < *pcVar5) {
          FUN_006c21a0(1,(int)*pcVar5);
        }
        break;
      case 10:
        if ('\0' < *pcVar5) {
          FUN_006c2150(5,(int)*pcVar5);
          FUN_006b1480(5,1);
        }
        break;
      case 0xb:
        if ('\0' < *pcVar5) {
          FUN_006c2150(6,(int)*pcVar5);
          FUN_006b1480(6,1);
        }
        break;
      case 0xe:
        if ('\0' < *pcVar5) {
          FUN_006c21c0(0,(int)*pcVar5);
          uVar6 = 0;
LAB_0049b58e:
          FUN_006b1600(uVar6,1);
        }
        break;
      case 0xf:
        if ('\0' < *pcVar5) {
          FUN_006c21c0(1,(int)*pcVar5);
          uVar6 = 1;
          goto LAB_0049b58e;
        }
      }
      iVar1 = iVar1 + 1;
      pcVar5 = pcVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

