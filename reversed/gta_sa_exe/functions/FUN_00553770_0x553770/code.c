/*
 * Decompiled function
 * Entry address: 0x553770
 * Signature: undefined FUN_00553770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_005534b0 @ 0x5534b0 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

void FUN_00553770(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  
  piVar5 = &DAT_00c8e0e0;
  if (DAT_00b745d0 != &DAT_00c8e0e0) {
    do {
      iVar1 = *piVar5;
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x1c) & 0x80) == 0)) {
        *(undefined1 *)(iVar1 + 0x35) = 0;
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 2;
    } while (piVar5 != DAT_00b745d0);
  }
  do {
    piVar5 = &DAT_00c8e0e0;
    bVar4 = false;
    if (DAT_00b745d0 == &DAT_00c8e0e0) break;
    do {
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        if ((*(byte *)(iVar1 + 0x34) == 0) ||
           ((int)*(char *)(iVar1 + 0x35) != (uint)*(byte *)(iVar1 + 0x34))) {
          iVar3 = *(int *)(iVar1 + 0x30);
          if (iVar3 != 0) {
            if (((*(char *)((&DAT_00a9b0c8)[*(short *)(iVar1 + 0x22)] + 0xc) != -1) &&
                (*(char *)(iVar3 + 0x35) != -0x80)) && ((*(uint *)(iVar3 + 0x1c) & 0x2000000) != 0))
            {
              *(undefined1 *)(iVar3 + 0x35) = 0;
            }
            if (*(int *)(iVar1 + 0x18) == 0) {
              if ((*(uint *)(iVar3 + 0x1c) & 0x2000000) != 0) {
                *(undefined1 *)(iVar3 + 0x35) = 0x80;
              }
              *piVar5 = 0;
              *(undefined1 *)(iVar1 + 0x35) = 0;
              FUN_004087e0((int)*(short *)(iVar1 + 0x22),0);
            }
          }
        }
        else {
          *(undefined1 *)(iVar1 + 0x35) = 0;
          *piVar5 = 0;
          bVar4 = true;
        }
      }
      piVar5 = piVar5 + 2;
    } while (piVar5 != DAT_00b745d0);
  } while (bVar4);
  piVar5 = &DAT_00c8e0e0;
  if (DAT_00b745d0 != &DAT_00c8e0e0) {
    do {
      iVar1 = *piVar5;
      if ((iVar1 != 0) && ('\0' < *(char *)(iVar1 + 0x35))) {
        *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfdffffff;
        *(undefined1 *)(iVar1 + 0x35) = 0;
        *piVar5 = 0;
      }
      piVar5 = piVar5 + 2;
    } while (piVar5 != DAT_00b745d0);
  }
  if (DAT_00b745d0 != &DAT_00c8e0e0) {
    piVar5 = &DAT_00c8e0e0;
    do {
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        if ((*(char *)(iVar1 + 0x35) == -0x80) || (*(char *)(iVar1 + 0x35) == '\0')) {
          uVar2 = *(uint *)(iVar1 + 0x1c);
          iVar3 = (&DAT_00a9b0c8)[*(short *)(iVar1 + 0x22)];
          *(uint *)(iVar1 + 0x1c) = uVar2 | 0x2000000;
          if (*(char *)(iVar3 + 0xc) != -1) {
            *(uint *)(iVar1 + 0x1c) = uVar2 | 0x2008000;
          }
          FUN_005534b0(iVar1,piVar5[1]);
        }
        *(undefined1 *)(iVar1 + 0x35) = 0;
      }
      piVar5 = piVar5 + 2;
    } while (piVar5 != DAT_00b745d0);
  }
  return;
}

