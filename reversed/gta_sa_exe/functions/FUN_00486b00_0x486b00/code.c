/*
 * Decompiled function
 * Entry address: 0x486b00
 * Signature: undefined FUN_00486b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_00401c9d @ 0x4185c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005df100 @ 0x5df100 | (global)
 * CALLEE: FUN_00610f20 @ 0x610f20 | (global)
 * CALLEE: FUN_006d1180 @ 0x6d1180 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: thunk_FUN_01561040 @ 0x423ed0 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00486b00(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 uStack_50;
  float fStack_4c;
  uint uStack_48;
  int iStack_44;
  int aiStack_40 [16];
  
  if ((_DAT_00a95778 & 1) == 0) {
    _DAT_00a95778 = _DAT_00a95778 | 1;
  }
  uStack_48 = *(undefined4 *)
               (*(int *)((&DAT_00a9b0c8)[*(short *)((int)param_2 + 0x22)] + 0x14) + 0x24);
  uVar10 = 0;
  uStack_50 = 0;
  FUN_00568b80(param_1,uStack_48,0,&uStack_50,0x10,aiStack_40,0,1,1,0,0);
  if (0 < (short)uStack_50) {
    iVar12 = (int)(short)uStack_50;
    if (0 < iVar12) {
      uVar8 = 0;
      do {
        puVar1 = (undefined4 *)aiStack_40[uVar8];
        if (((puVar1 != param_2) && ((*(byte *)((int)puVar1 + 0x36) & 7) == 3)) &&
           ((puVar1[0x11b] & 0x100) != 0)) {
          aiStack_40[uVar8] = 0;
        }
        uVar10 = uVar10 + 1;
        uVar8 = uVar10 & 0xffff;
      } while ((int)uVar8 < iVar12);
    }
    uVar10 = 0;
    uStack_48 = 0;
    if (0 < iVar12) {
      do {
        puVar1 = (undefined4 *)aiStack_40[uVar10];
        if ((puVar1 != param_2) && (puVar1 != (undefined4 *)0x0)) {
          iVar12 = FUN_00535300();
          iStack_44 = *(int *)(iVar12 + 0x2c);
          if (iStack_44 != 0) {
            fStack_4c = (float)(int)*(char *)(iStack_44 + 6);
            if ('\0' < *(char *)(iStack_44 + 6)) {
              *(undefined1 *)(iStack_44 + 6) = 0;
            }
            if (puVar1[5] == 0) {
              FUN_0054f560();
              FUN_0054f1b0(puVar1[5]);
            }
            uVar2 = puVar1[5];
            if (param_2[5] == 0) {
              FUN_0054f560();
              FUN_0054f1b0(param_2[5]);
            }
            uVar3 = param_2[5];
            uVar9 = FUN_00535300(&DAT_00a951f8,0,0,0);
            iVar12 = thunk_FUN_00401c9d(uVar3,iVar12,uVar2,uVar9);
            if (0.0 < fStack_4c) {
              uVar5 = FUN_00821b40();
              *(undefined1 *)(iStack_44 + 6) = uVar5;
            }
            if (0 < iVar12) {
              bVar6 = *(byte *)((int)puVar1 + 0x36) & 7;
              if (bVar6 == 2) {
                if (((*(byte *)(puVar1 + 0x10a) & 8) == 0) &&
                   (cVar7 = FUN_006d1180(), cVar7 != '\0')) {
                  piVar11 = puVar1 + 0x118;
                  if (puVar1[0x118] != 0) {
                    FUN_00610f20(puVar1[0x118]);
                    if (*piVar11 != 0) {
                      FUN_00571a00(piVar11);
                    }
                    *piVar11 = 0;
                  }
                  iVar12 = 0;
                  if (*(char *)(puVar1 + 0x122) != '\0') {
                    piVar11 = puVar1 + 0x119;
                    do {
                      iVar4 = *piVar11;
                      if (iVar4 != 0) {
                        FUN_006d1610(iVar4);
                        FUN_00610f20(iVar4);
                      }
                      iVar12 = iVar12 + 1;
                      piVar11 = piVar11 + 1;
                    } while (iVar12 < (int)(uint)*(byte *)(puVar1 + 0x122));
                  }
                  thunk_FUN_01561040(puVar1);
                  FUN_00563280(puVar1);
                  (**(code **)*puVar1)(1);
                }
              }
              else if (((bVar6 == 3) && (cVar7 = FUN_005df8f0(), cVar7 == '\0')) &&
                      (cVar7 = FUN_005df100(), cVar7 != '\0')) {
                FUN_00610f20(puVar1);
              }
            }
          }
        }
        uStack_48 = uStack_48 + 1;
        uVar10 = uStack_48 & 0xffff;
      } while ((int)uVar10 < (int)(short)uStack_50);
    }
  }
  return;
}

