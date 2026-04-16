/*
 * Decompiled function
 * Entry address: 0x76c3c1
 * Signature: undefined FUN_0076c3c1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076f59e @ 0x76f59e | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_0076e6ef @ 0x76e6ef | (global)
 * CALLEE: FUN_0076eb1c @ 0x76eb1c | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: char * | char
 */

void FUN_0076c3c1(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  uint uStack_18;
  uint uStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  uint uStack_8;
  
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  iVar1 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),(int *)(in_ECX + 0x60));
  if (-1 < iVar1) {
    if (*(int *)(in_ECX + 0x60) == 1) {
      iVar1 = 2;
      bVar7 = true;
      pcVar5 = (char *)(in_ECX + 0x68);
      pcVar4 = "(";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar7 = *pcVar5 == *pcVar4;
        pcVar5 = pcVar5 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar7);
      if (bVar7) {
        iVar1 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),in_ECX + 0x60);
        if (iVar1 < 0) goto LAB_0076c6c0;
        uStack_8 = 0;
        do {
          do {
            do {
              iVar1 = *(int *)(in_ECX + 0x60);
              if (iVar1 == 1) {
                iVar3 = 2;
                bVar7 = true;
                pcVar5 = (char *)(in_ECX + 0x68);
                pcVar4 = ")";
                do {
                  if (iVar3 == 0) break;
                  iVar3 = iVar3 + -1;
                  bVar7 = *pcVar5 == *pcVar4;
                  pcVar5 = pcVar5 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar7);
                if (bVar7) {
                  iVar1 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),(int *)(in_ECX + 0x60));
                  if (iVar1 < 0) goto LAB_0076c6c0;
                  iVar1 = *(int *)(in_ECX + 0x60);
                  if ((iVar1 == 0xc) || (iVar1 == 0xd)) {
                    uStack_18 = 0;
                    if (uStack_8 != 0) goto LAB_0076c726;
                    goto LAB_0076c6c0;
                  }
                  goto LAB_0076c6a9;
                }
              }
              if (iVar1 == 9) {
                pcVar5 = *(char **)(in_ECX + 0x68);
                iVar1 = 5;
                bVar7 = true;
                pcVar4 = pcVar5;
                pcVar6 = "once";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar7 = *pcVar4 == *pcVar6;
                  pcVar4 = pcVar4 + 1;
                  pcVar6 = pcVar6 + 1;
                } while (bVar7);
                if (bVar7) {
                  uStack_14 = 0x10;
                }
                else {
                  iVar1 = 6;
                  bVar7 = true;
                  pcVar4 = pcVar5;
                  pcVar6 = "error";
                  do {
                    if (iVar1 == 0) break;
                    iVar1 = iVar1 + -1;
                    bVar7 = *pcVar4 == *pcVar6;
                    pcVar4 = pcVar4 + 1;
                    pcVar6 = pcVar6 + 1;
                  } while (bVar7);
                  if (bVar7) {
                    uStack_14 = 0xf;
                  }
                  else {
                    iVar1 = 8;
                    bVar7 = true;
                    pcVar4 = pcVar5;
                    pcVar6 = "disable";
                    do {
                      if (iVar1 == 0) break;
                      iVar1 = iVar1 + -1;
                      bVar7 = *pcVar4 == *pcVar6;
                      pcVar4 = pcVar4 + 1;
                      pcVar6 = pcVar6 + 1;
                    } while (bVar7);
                    if (bVar7) {
                      uStack_14 = 0;
                    }
                    else {
                      iVar1 = 8;
                      bVar7 = true;
                      pcVar4 = "default";
                      do {
                        if (iVar1 == 0) break;
                        iVar1 = iVar1 + -1;
                        bVar7 = *pcVar5 == *pcVar4;
                        pcVar5 = pcVar5 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while (bVar7);
                      if (!bVar7) goto LAB_0076c6a9;
                      uStack_14 = 0xff;
                    }
                  }
                }
              }
              else if ((((iVar1 != 2) && (iVar1 != 3)) && (iVar1 != 4)) ||
                      ((uStack_14 = *(uint *)(in_ECX + 0x68), uStack_14 == 0 || (4 < uStack_14))))
              goto LAB_0076c6a9;
              iVar1 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),(int *)(in_ECX + 0x60));
              if (iVar1 < 0) goto LAB_0076c6c0;
              if (*(int *)(in_ECX + 0x60) != 1) goto LAB_0076c6a9;
              iVar1 = 2;
              bVar7 = true;
              pcVar5 = (char *)(in_ECX + 0x68);
              pcVar4 = ":";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar7 = *pcVar5 == *pcVar4;
                pcVar5 = pcVar5 + 1;
                pcVar4 = pcVar4 + 1;
              } while (bVar7);
              if (!bVar7) goto LAB_0076c6a9;
              iVar1 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),in_ECX + 0x60);
              if (iVar1 < 0) goto LAB_0076c6c0;
              do {
                do {
                  iVar1 = *(int *)(in_ECX + 0x60);
                  if (((iVar1 != 2) && (iVar1 != 3)) && (iVar1 != 4)) goto LAB_0076c6a9;
                  if (uStack_8 == (~uStack_8 + 1 & uStack_8)) {
                    if (uStack_8 == 0) {
                      iVar1 = 1;
                    }
                    else {
                      iVar1 = uStack_8 * 2;
                    }
                    puVar2 = operator_new(iVar1 << 2);
                    if (puVar2 != (undefined4 *)0x0) {
                      for (uStack_8 = uStack_8 & 0x3fffffff; uStack_8 != 0; uStack_8 = uStack_8 - 1)
                      {
                        *puVar2 = *puStack_c;
                        puStack_c = puStack_c + 1;
                        puVar2 = puVar2 + 1;
                      }
                      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                        *(undefined1 *)puVar2 = *(undefined1 *)puStack_c;
                        puStack_c = (undefined4 *)((int)puStack_c + 1);
                        puVar2 = (undefined4 *)((int)puVar2 + 1);
                      }
                    /* WARNING: Subroutine does not return */
                      _free((void *)0x0);
                    }
                    goto LAB_0076c6c0;
                  }
                  *(undefined4 *)(uStack_8 * 4) = *(undefined4 *)(in_ECX + 0x68);
                  *(uint *)(uStack_8 * 4) = uStack_14;
                  uStack_8 = uStack_8 + 1;
                  iVar1 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),(int *)(in_ECX + 0x60));
                  if (iVar1 < 0) goto LAB_0076c6c0;
                } while (*(int *)(in_ECX + 0x60) != 1);
                iVar1 = 2;
                bVar7 = true;
                pcVar5 = (char *)(in_ECX + 0x68);
                pcVar4 = ";";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar7 = *pcVar5 == *pcVar4;
                  pcVar5 = pcVar5 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar7);
                if (bVar7) break;
                iVar1 = 2;
                bVar7 = true;
                pcVar5 = (char *)(in_ECX + 0x68);
                pcVar4 = ")";
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar7 = *pcVar5 == *pcVar4;
                  pcVar5 = pcVar5 + 1;
                  pcVar4 = pcVar4 + 1;
                } while (bVar7);
              } while (!bVar7);
              iVar1 = 2;
              bVar7 = true;
              pcVar5 = (char *)(in_ECX + 0x68);
              pcVar4 = ";";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar7 = *pcVar5 == *pcVar4;
                pcVar5 = pcVar5 + 1;
                pcVar4 = pcVar4 + 1;
              } while (bVar7);
            } while (!bVar7);
            iVar1 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),(int *)(in_ECX + 0x60));
            if (iVar1 < 0) goto LAB_0076c6c0;
          } while (*(int *)(in_ECX + 0x60) != 1);
          iVar1 = 2;
          bVar7 = true;
          pcVar5 = (char *)(in_ECX + 0x68);
          pcVar4 = ")";
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar7 = *pcVar5 == *pcVar4;
            pcVar5 = pcVar5 + 1;
            pcVar4 = pcVar4 + 1;
          } while (bVar7);
        } while (!bVar7);
      }
    }
LAB_0076c6a9:
    if ((*(int *)(in_ECX + 0x60) != 0xc) && (*(int *)(in_ECX + 0x60) != 0xd)) {
      FUN_0076e6ef();
    }
  }
  goto LAB_0076c6c0;
  while( true ) {
    uStack_18 = uStack_18 + 1;
    puStack_10 = puStack_10 + 1;
    if (uStack_8 <= uStack_18) break;
LAB_0076c726:
    iVar1 = FUN_0076eb1c(*puStack_10,*puStack_10);
    if (iVar1 < 0) break;
  }
LAB_0076c6c0:
                    /* WARNING: Subroutine does not return */
  _free((void *)0x0);
}

