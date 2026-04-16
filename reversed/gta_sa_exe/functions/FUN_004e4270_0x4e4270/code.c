/*
 * Decompiled function
 * Entry address: 0x4e4270
 * Signature: undefined FUN_004e4270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00441b70 @ 0x441b70 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

bool FUN_004e4270(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = FUN_0056e210(0);
  if (iVar5 != 0) {
    iVar1 = *(int *)(*(int *)(iVar5 + 0x480) + 4);
    iVar2 = *(int *)(iVar1 + 0x28);
    iVar3 = *(int *)(iVar1 + 0x30);
    iVar4 = *(int *)(iVar1 + 0x68);
    iVar1 = *(int *)(iVar1 + 100);
    if (*(int *)(iVar5 + 0x14) == 0) {
      puVar6 = (undefined4 *)(iVar5 + 4);
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(iVar5 + 0x14) + 0x30);
    }
    iVar5 = FUN_00441b70(*puVar6,puVar6[1],puVar6[2]);
    if (iVar5 == 1) {
      iVar5 = FUN_0053cf30("hoodyagreen");
      if (iVar2 != iVar5) {
        iVar5 = FUN_0053cf30("shirtbgang");
        if (iVar2 != iVar5) {
          iVar5 = FUN_0053cf30("tracktrgang");
          if (iVar3 != iVar5) {
            iVar5 = FUN_0053cf30("denimsgang");
            if (iVar3 != iVar5) {
              iVar5 = FUN_0053cf30("bandgang");
              if (iVar4 != iVar5) {
                iVar5 = FUN_0053cf30("hockey");
                if (iVar4 != iVar5) {
                  iVar5 = FUN_0053cf30("capgang");
                  if (iVar4 != iVar5) {
                    iVar5 = FUN_0053cf30("capgangback");
                    if (iVar4 != iVar5) {
                      iVar5 = FUN_0053cf30("capgangside");
                      if (iVar4 != iVar5) {
                        iVar5 = FUN_0053cf30("capgangover");
                        if (iVar4 != iVar5) {
                          iVar5 = FUN_0053cf30("capgangup");
                          if (iVar4 != iVar5) {
                            iVar5 = FUN_0053cf30("bandred3");
                            if (iVar1 != iVar5) {
                              iVar5 = FUN_0053cf30("bandblue3");
                              if (iVar1 != iVar5) {
                                iVar5 = FUN_0053cf30("bandgang3");
                                if (iVar1 != iVar5) {
                                  iVar5 = FUN_0053cf30("bandblack3");
                                  return iVar1 == iVar5;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      return true;
    }
  }
  return false;
}

