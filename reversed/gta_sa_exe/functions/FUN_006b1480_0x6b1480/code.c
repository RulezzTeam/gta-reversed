/*
 * Decompiled function
 * Entry address: 0x6b1480
 * Signature: undefined FUN_006b1480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2180 @ 0x6c2180 | (global)
 * CALLEE: FUN_006c26a0 @ 0x6c26a0 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_006f4920 @ 0x6f4920 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * CALLEE: FUN_0071c2b0 @ 0x71c2b0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: short * | short
 */

void FUN_006b1480(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  short *psVar3;
  int iVar4;
  float10 fVar5;
  
  cVar1 = FUN_006c2180(param_1);
  iVar2 = FUN_006c26a0(param_1);
  if ((*(int *)(in_ECX + 0x648 + iVar2 * 4) != 0) &&
     ((*(uint *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + 0x310) &
      1 << ((byte)iVar2 & 0x1f)) != 0)) {
    if (cVar1 == '\x02') {
      if ((*(uint *)(*(int *)(in_ECX + 900) + 0xcc) & 0x10000000) == 0) {
        iVar4 = 0;
        psVar3 = (short *)(in_ECX + 0x6ac);
        while (*psVar3 != -1) {
          if (*psVar3 == iVar2) goto LAB_006b1568;
          iVar4 = iVar4 + 1;
          psVar3 = psVar3 + 0x10;
          if (3 < iVar4) {
            FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar2 * 4),2);
            return;
          }
        }
        if (((iVar2 != 0x12) && (iVar2 != 0xf)) && (iVar2 != 0xe)) {
          fVar5 = (float10)FUN_0041bd90(0xbe4ccccd,0xbf000000);
          FUN_006f4920(iVar2,1,(float)fVar5);
        }
LAB_006b1568:
        FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar2 * 4),2);
        return;
      }
    }
    else {
      if (cVar1 == '\x01') {
        if (param_1 == 4) {
          FUN_004f6420(0x5b,0);
        }
        FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar2 * 4),2);
        return;
      }
      if (cVar1 == '\x03') {
        if (param_2 == '\0') {
          FUN_006a8580(iVar2,5);
        }
        else if (param_1 == 4) {
          FUN_0071c2b0();
        }
        FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar2 * 4),0);
      }
    }
  }
  return;
}

