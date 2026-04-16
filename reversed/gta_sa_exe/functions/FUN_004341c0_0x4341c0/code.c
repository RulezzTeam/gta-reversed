/*
 * Decompiled function
 * Entry address: 0x4341c0
 * Signature: undefined FUN_004341c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01563620 @ 0x443ac0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056cf20 @ 0x56cf20 | (global)
 * CALLEE: FUN_0056cee0 @ 0x56cee0 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056d050 @ 0x56d050 | (global)
 * CALLEE: FUN_0040a2a0 @ 0x40a2a0 | (global)
 * CALLEE: thunk_FUN_015674b0 @ 0x407d30 | (global)
 * CALLEE: FUN_0042b7d0 @ 0x42b7d0 | (global)
 * CALLEE: FUN_00538f10 @ 0x538f10 | (global)
 * CALLEE: FUN_00538f40 @ 0x538f40 | (global)
 * CALLEE: thunk_FUN_01570230 @ 0x40a400 | (global)
 * CALLEE: thunk_FUN_0156ce80 @ 0x407dc0 | (global)
 * CALLEE: thunk_FUN_0156eff0 @ 0x4439c0 | (global)
 * CALLEE: FUN_00441c10 @ 0x441c10 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: thunk_FUN_00403aee @ 0x430050 | (global)
 * CALLEE: FUN_006f7900 @ 0x6f7900 | (global)
 * CALLEE: FUN_006cd2f0 @ 0x6cd2f0 | (global)
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004341c0(void)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 unaff_ESI;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_00b5f851 == '\0') {
    cVar1 = thunk_FUN_0156eff0();
    if ((cVar1 == '\0') && (DAT_00b72914 == 0)) {
      cVar1 = FUN_00441c10();
      if ((cVar1 != '\0') && (480.0 < _DAT_009690bc)) {
        uStack_8 = 0x43700000;
        uStack_c = 0x43420e;
        fVar7 = (float10)FUN_0041bd90();
        _DAT_009690bc = (float)fVar7;
      }
      _DAT_009690bc = _DAT_009690bc - DAT_00b7cb5c * 0.02;
      if (DAT_00969094 < 0x2d) {
        if (DAT_009690c0 == '\0') {
          thunk_FUN_00403aee();
          thunk_FUN_00403aee();
        }
        else {
          DAT_009690c0 = DAT_009690c0 + -1;
          if (DAT_009690c0 == '\0') {
            iVar6 = 100;
            do {
              uStack_8 = 0x434256;
              thunk_FUN_00403aee();
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            DAT_00c279d0 = 0x14;
          }
        }
      }
      FUN_006f7900();
      FUN_006cd2f0();
      if (((DAT_00b7cb78 ^ DAT_00b7cb84) & 0xfffff000) != 0) {
        if (DAT_008a5b28 != '\0') {
          cVar1 = thunk_FUN_01563620(unaff_ESI);
          if (cVar1 == '\0') {
            iVar6 = FUN_0056e210(0xffffffff);
            if (*(int **)(iVar6 + 0x480) == (int *)0x0) {
              iVar6 = 0;
            }
            else {
              iVar6 = **(int **)(iVar6 + 0x480);
            }
            if ((((*(int *)(iVar6 + 0x2c) < 4) && (DAT_00b72914 == 0)) && (DAT_00ba6718 != 0)) &&
               (DAT_009690ac + DAT_009690a8 + DAT_009690a0 + DAT_0096909c + DAT_00969098 +
                DAT_00969094 <= DAT_008a5b24)) {
              if (DAT_009690a8 == 0) {
                FUN_0056cf20();
                iVar6 = FUN_0056cee0();
                uVar8 = 0;
                if (iVar6 < 2) {
                  FUN_0040a2a0(0);
                }
                else {
                  uVar3 = FUN_0056e010(&uStack_c,0xffffffff);
                  FUN_0056cf20(uVar3);
                  piVar4 = (int *)FUN_0056d050(uVar3,uVar8);
                  if (piVar4 != (int *)0x0) {
                    cVar1 = FUN_0040a2a0(1);
                    if ((cVar1 != '\0') && (DAT_009690b0 + 30000 < DAT_00b7cb84)) {
                      iVar6 = *(int *)(*piVar4 + 0x14);
                      if (iVar6 == 0) {
                        puVar5 = (undefined4 *)(*piVar4 + 4);
                      }
                      else {
                        puVar5 = (undefined4 *)(iVar6 + 0x30);
                      }
                      uVar8 = thunk_FUN_015674b0(*puVar5,puVar5[1],puVar5[2]);
                      iVar6 = FUN_0042b7d0(uVar8);
                      if (iVar6 != 0) {
                        DAT_009690b0 = DAT_00b7cb84;
                      }
                    }
                  }
                }
              }
              if (DAT_009690ac == 0) {
                uVar2 = FUN_00538f10();
                if (uVar2 < 3) {
                  thunk_FUN_01570230(0);
                }
                else {
                  uVar9 = 1;
                  uVar3 = 1;
                  uVar8 = FUN_0056e010(&uStack_c,0xffffffff,1,1);
                  iVar6 = FUN_00538f40(uVar8,uVar3,uVar9);
                  if (iVar6 != 0) {
                    cVar1 = thunk_FUN_01570230(1);
                    if ((cVar1 != '\0') && (DAT_009690b4 + 35000 < DAT_00b7cb84)) {
                      uVar8 = thunk_FUN_0156ce80(*(undefined4 *)(iVar6 + 4),
                                                 *(undefined4 *)(iVar6 + 8),
                                                 *(undefined4 *)(iVar6 + 0xc));
                      iVar6 = FUN_0042b7d0(uVar8);
                      if (iVar6 != 0) {
                        DAT_009690b4 = DAT_00b7cb84;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        return;
      }
    }
  }
  else {
    DAT_009690c0 = '\x02';
  }
  return;
}

