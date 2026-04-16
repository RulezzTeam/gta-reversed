/*
 * Decompiled function
 * Entry address: 0xcbe630
 * Signature: undefined FUN_00cbe630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576aa, 4) | (global)
 * CALLEE: FUN_00cbecb0 @ 0xcbecb0 | (global)
 * CALLEE: FUN_00cc06d0 @ 0xcc06d0 | (global)
 * CALLEE: FUN_00cc3df0 @ 0xcc3df0 | (global)
 * CALLEE: FUN_00d43d50 @ 0xd43d50 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x00cbe652) */
/* WARNING: Removing unreachable block (ram,0x00cbec8a) */

undefined4 FUN_00cbe630(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_013018ac == 0) {
    DAT_013018ac = param_1;
    (*DAT_015576aa)(&DAT_01301830);
    (*DAT_015576aa)(&DAT_01301328);
    FUN_00cbecb0();
    iVar2 = FUN_00cc06d0(s_kernel32_dll_015365e4,s_CreateFileA_015365d8,FUN_00cbfc50,&DAT_01301884,0
                        );
    if (iVar2 == 0) {
      iVar2 = FUN_00cc06d0(s_kernel32_dll_01536600,s_CreateFileW_015365f4,FUN_00cbfce0,&DAT_01301354
                           ,0);
      if (iVar2 == 0) {
        iVar2 = FUN_00cc06d0(s_kernel32_dll_0153661c,s_CloseHandle_01536610,FUN_00cbfda0,
                             &DAT_01301344,0);
        if (iVar2 == 0) {
          iVar2 = FUN_00cc06d0(s_kernel32_dll_01536638,s_ReadFile_0153662c,FUN_00cbfe00,
                               &DAT_0130187c,0);
          if (iVar2 == 0) {
            iVar2 = FUN_00cc06d0(s_kernel32_dll_0153665c,s_CreateFileMappingA_01536648,FUN_00cc0510,
                                 &DAT_0130182c,0);
            if (iVar2 == 0) {
              iVar2 = FUN_00cc06d0(s_kernel32_dll_01536680,s_CreateFileMappingW_0153666c,
                                   FUN_00cc0540,&DAT_01301888,0);
              if (iVar2 == 0) {
                iVar2 = FUN_00cc06d0(s_kernel32_dll_015366a4,s_OpenFileMappingA_01536690,
                                     FUN_00cc0570,&DAT_01301894,0);
                if (iVar2 == 0) {
                  iVar2 = FUN_00cc06d0(s_kernel32_dll_015366c8,s_OpenFileMappingW_015366b4,
                                       FUN_00cc0590,&DAT_01301898,0);
                  if (iVar2 == 0) {
                    iVar2 = FUN_00cc06d0(s_kernel32_dll_015366e8,s_MapViewOfFile_015366d8,
                                         FUN_00cc05e0,&DAT_0130185c,0);
                    if (iVar2 == 0) {
                      iVar2 = FUN_00cc06d0(s_kernel32_dll_01536708,s_MapViewOfFileEx_015366f8,
                                           FUN_00cc05b0,&DAT_0130181c,0);
                      if (iVar2 == 0) {
                        iVar2 = FUN_00cc06d0(s_kernel32_dll_01536728,s_UnmapViewOfFile_01536718,
                                             FUN_00cc04f0,&DAT_01301828,0);
                        if (iVar2 == 0) {
                          iVar2 = FUN_00cc06d0(s_kernel32_dll_01536744,s_GetFileSize_01536738,
                                               FUN_00cbf750,&DAT_01301890,0);
                          if (iVar2 == 0) {
                            iVar2 = FUN_00cc06d0(s_kernel32_dll_01536764,s_GetFileSizeEx_01536754,
                                                 FUN_00cbf7f0,&DAT_01301850,1);
                            if (iVar2 == 0) {
                              iVar2 = FUN_00cc06d0(s_kernel32_dll_01536784,s_SetFilePointer_01536774
                                                   ,FUN_00cbf860,&DAT_0130189c,0);
                              if (iVar2 == 0) {
                                iVar2 = FUN_00cc06d0(s_kernel32_dll_015367a8,
                                                     s_SetFilePointerEx_01536794,FUN_00cbfaf0,
                                                     &DAT_01301880,1);
                                if (iVar2 == 0) {
                                  iVar2 = FUN_00cc06d0(s_kernel32_dll_015367c8,
                                                       s_SetEndOfFile_015367b8,FUN_00cbfb70,
                                                       &DAT_01301358,0);
                                  if (iVar2 == 0) {
                                    iVar2 = FUN_00cc06d0(s_kernel32_dll_015367f4,
                                                         s_GetFileInformationByHandle_015367d8,
                                                         FUN_00cbfbe0,&DAT_01301860,0);
                                    if (iVar2 == 0) {
                                      iVar2 = FUN_00cc06d0(s_kernel32_dll_0153680c,s__hread_01536804
                                                           ,FUN_00cbecc0,&DAT_01301820,0);
                                      if (iVar2 == 0) {
                                        iVar2 = FUN_00cc06d0(s_kernel32_dll_01536824,
                                                             s__lclose_0153681c,FUN_00cbef20,
                                                             &DAT_01301868,0);
                                        if (iVar2 == 0) {
                                          iVar2 = FUN_00cc06d0(s_kernel32_dll_0153683c,
                                                               s__lopen_01536834,FUN_00cbefd0,
                                                               &DAT_01301818,0);
                                          if (iVar2 == 0) {
                                            iVar2 = FUN_00cc06d0(s_kernel32_dll_01536854,
                                                                 s__lcreat_0153684c,FUN_00cbf320,
                                                                 &DAT_01301870,0);
                                            if (iVar2 == 0) {
                                              iVar2 = FUN_00cc06d0(s_kernel32_dll_0153686c,
                                                                   s__llseek_01536864,FUN_00cbf3a0,
                                                                   &DAT_0130184c,0);
                                              if (iVar2 == 0) {
                                                iVar2 = FUN_00cc06d0(s_kernel32_dll_01536884,
                                                                     s__lread_0153687c,FUN_00cbf530,
                                                                     &DAT_01301340,0);
                                                if (iVar2 == 0) {
                                                  iVar2 = FUN_00cc06d0(s_kernel32_dll_015368a0,
                                                                       s_OpenFile_01536894,
                                                                       FUN_00cbf6d0,&DAT_0130134c,0)
                                                  ;
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_00cc06d0(s_kernel32_dll_015368bc,
                                                                         s_FindClose_015368b0,
                                                                         FUN_00cc0370,&DAT_01301810,
                                                                         0);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00cc06d0(s_kernel32_dll_015368dc,
                                                                           s_FindFirstFileA_015368cc
                                                                           ,FUN_00cc0190,
                                                                           &DAT_0130188c,0);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00cc06d0(s_kernel32_dll_015368fc
                                                                             ,
                                                  s_FindFirstFileW_015368ec,FUN_00cc0260,
                                                  &DAT_01301350,0);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_00cc06d0(s_kernel32_dll_0153691c,
                                                                         s_FindNextFileA_0153690c,
                                                                         FUN_00cc00b0,&DAT_01301824,
                                                                         0);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00cc06d0(s_kernel32_dll_0153693c,
                                                                           s_FindNextFileW_0153692c,
                                                                           FUN_00cc0120,
                                                                           &DAT_01301854,0);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00cc06d0(s_kernel32_dll_0153695c
                                                                             ,
                                                  s_DuplicateHandle_0153694c,FUN_00cc0610,
                                                  &DAT_01301348,0);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_00cc06d0(s_kernel32_dll_0153697c,
                                                                         s_LoadLibraryA_0153696c,
                                                                         FUN_00cc0450,&DAT_01301848,
                                                                         0);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00cc06d0(s_kernel32_dll_0153699c,
                                                                           s_LoadLibraryW_0153698c,
                                                                           FUN_00cc0490,
                                                                           &DAT_01301864,0);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00cc06d0(s_kernel32_dll_015369bc
                                                                             ,
                                                  s_GetProcAddress_015369ac,FUN_00cc03f0,
                                                  &DAT_01301874,0);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_00cc3df0(0);
                                                    if (iVar2 == 0) {
                                                      FUN_00d43d50(
                                                  s_7001B7B69925565A37940C5329576FF0_015369d0);
                                                  uVar1 = 0;
                                                  }
                                                  else {
                                                    uVar1 = 1;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                }
                                                else {
                                                  uVar1 = 0;
                                                }
                                              }
                                              else {
                                                uVar1 = 0;
                                              }
                                            }
                                            else {
                                              uVar1 = 0;
                                            }
                                          }
                                          else {
                                            uVar1 = 0;
                                          }
                                        }
                                        else {
                                          uVar1 = 0;
                                        }
                                      }
                                      else {
                                        uVar1 = 0;
                                      }
                                    }
                                    else {
                                      uVar1 = 0;
                                    }
                                  }
                                  else {
                                    uVar1 = 0;
                                  }
                                }
                                else {
                                  uVar1 = 0;
                                }
                              }
                              else {
                                uVar1 = 0;
                              }
                            }
                            else {
                              uVar1 = 0;
                            }
                          }
                          else {
                            uVar1 = 0;
                          }
                        }
                        else {
                          uVar1 = 0;
                        }
                      }
                      else {
                        uVar1 = 0;
                      }
                    }
                    else {
                      uVar1 = 0;
                    }
                  }
                  else {
                    uVar1 = 0;
                  }
                }
                else {
                  uVar1 = 0;
                }
              }
              else {
                uVar1 = 0;
              }
            }
            else {
              uVar1 = 0;
            }
          }
          else {
            uVar1 = 0;
          }
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

