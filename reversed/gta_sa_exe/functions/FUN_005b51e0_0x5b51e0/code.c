/*
 * Decompiled function
 * Entry address: 0x5b51e0
 * Signature: undefined FUN_005b51e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040220f @ 0x5b2ac0 | (global)
 * CALLEE: FUN_005b3040 @ 0x5b3040 | (global)
 * CALLEE: FUN_00533150 @ 0x533150 | (global)
 * CALLEE: FUN_004c4c40 @ 0x4c4c40 | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * CALLEE: FUN_005b2f10 @ 0x5b2f10 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b51e0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = DAT_00bcc0d8;
  uVar6 = 0;
  iVar5 = 0;
  if (0 < DAT_00bcc0d8) {
    do {
      iVar2 = (&DAT_00bcc0e0)[iVar5];
      if (*(int *)(iVar2 + 0x30) == -1) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
      }
      else {
        iVar3 = (&DAT_00bcc0e0)[*(int *)(iVar2 + 0x30)];
        *(int *)(iVar2 + 0x30) = iVar3;
        pcVar1 = (char *)(iVar3 + 0x34);
        *pcVar1 = *pcVar1 + '\x01';
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar7);
  }
  if (iVar7 + param_1 != 0) {
    do {
      cVar4 = thunk_FUN_0040220f();
      if (cVar4 == '\0') {
        if (DAT_00bcc0d8 <= (int)uVar6) {
          FUN_005b3040(&DAT_00bcc0e0,DAT_00bcc0d8,uVar6);
        }
LAB_005b5258:
        iVar7 = (&DAT_00bcc0e0)[uVar6];
        if ((*(char *)(iVar7 + 0x34) != '\0') ||
           (300.0 < _DAT_00b6f118 * *(float *)((&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)] + 0x18))) {
          FUN_00533150();
        }
        iVar5 = *(int *)(iVar7 + 0x30);
        if (iVar5 != 0) {
          iVar2 = (&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)];
          iVar3 = (&DAT_00a9b0c8)[*(short *)(iVar7 + 0x22)];
          if (*(char *)(iVar5 + 0x34) == '\x01') {
            if ((*(uint *)(iVar7 + 0x1c) & 0x100000) != 0) {
              *(uint *)(iVar5 + 0x1c) = *(uint *)(iVar5 + 0x1c) | 0x100000;
            }
            if ((*(int *)(iVar2 + 0x14) != *(int *)(iVar3 + 0x14)) && (*(int *)(iVar3 + 0x14) != 0))
            {
              FUN_004c4c40();
              FUN_004c4bc0(*(undefined4 *)(iVar3 + 0x14),0);
            }
          }
          else if ((*(byte *)(iVar3 + 0x12) & 0x20) == 0) {
            *(char *)(iVar5 + 0x34) = *(char *)(iVar5 + 0x34) + -1;
            *(undefined4 *)(iVar7 + 0x30) = 0;
          }
          else {
            *(undefined4 *)(iVar3 + 0x18) = 0x43c80000;
          }
        }
      }
      else if ((int)uVar6 < DAT_00bcc0d8) goto LAB_005b5258;
      uVar6 = uVar6 + 1;
      iVar7 = DAT_00bcc0d8;
    } while (uVar6 < (uint)(DAT_00bcc0d8 + param_1));
  }
  FUN_005b2f10(&DAT_00bcc0e0,iVar7);
  iVar7 = 0;
  if (0 < DAT_00bcc0d8) {
    do {
      FUN_00563220((&DAT_00bcc0e0)[iVar7]);
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_00bcc0d8);
  }
  return;
}

