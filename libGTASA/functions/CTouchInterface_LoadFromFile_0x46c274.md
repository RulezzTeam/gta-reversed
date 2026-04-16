# Function: `LoadFromFile`

> **Qualified Name:** `CTouchInterface::LoadFromFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46c274` |
| **Signature** | `void LoadFromFile(char * pszFilename, bool bFullLoad)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 344 |
| **Body Range** | `0x46c274` .. `0x46c7d3` |

## Function Metadata

**Comment:**

TouchInterface.cpp:492
DWARF DIE: 2fc7dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46c274
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void LoadFromFile(char * pszFilename, bool bFullLoad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* TouchInterface.cpp:492
   DWARF DIE: 2fc7dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::LoadFromFile(char *pszFilename,bool bFullLoad)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  u_native fid;
  char *pcVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  undefined4 uVar11;
  uint local_4c0;
  uint local_4bc;
  float local_4b8;
  float local_4b4;
  undefined4 uStack_4b0;
  uint local_4ac;
  char acStack_4a8 [256];
  char acStack_3a8 [256];
  char acStack_2a8 [256];
  char acStack_1a8 [256];
  long local_a8;
  
                    /* Unresolved local var: u_native nFileID@[???]
                       Unresolved local var: int nWidgetPositions@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: int[138] nWidgetPositionsArray@[???] */
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  if (bFullLoad) {
    CFileMgr::SetDir("data");
  }
  else {
    CFileMgr::SetDirMyDocuments();
  }
  fid = CFileMgr::OpenFile(pszFilename,"rb");
  if ((fid != 0) || (bFullLoad)) {
    pcVar6 = CFileLoader::LoadLine(fid);
    if (pcVar6 != (char *)0x0) {
      local_4c0 = 0x41673334;
      local_4bc = 0x41a33334;
      do {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
        while ((*pcVar6 != '\0' &&
               (pcVar7 = strstr(pcVar6,"PositionAndScale"), pcVar7 != (char *)0x0))) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[256] szPositionAndScale@[DW_OP_breg31(sp): +824]
                       Unresolved local var: char[256] szSemiColon@[DW_OP_breg31(sp): +568]
                       Unresolved local var: char[256] szWidgetname@[DW_OP_breg31(sp): +312]
                       Unresolved local var: float[4] fFloats@[DW_OP_breg31(sp): +40]
                       Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
          pcVar7 = strstr(pcVar6,"SCALE_SMALLEST");
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
          if (((((pcVar7 == (char *)0x0) &&
                (pcVar7 = strstr(pcVar6,"SCALE_SMALLER"), pcVar7 == (char *)0x0)) &&
               (pcVar7 = strstr(pcVar6,"SCALE_SMALL"), pcVar7 == (char *)0x0)) &&
              ((pcVar7 = strstr(pcVar6,"SCALE_MEDIUM"), pcVar7 == (char *)0x0 &&
               (pcVar7 = strstr(pcVar6,"SCALE_LARGE"), pcVar7 == (char *)0x0)))) &&
             ((pcVar7 = strstr(pcVar6,"SCALE_LARGER"), pcVar7 == (char *)0x0 &&
              ((pcVar7 = strstr(pcVar6,"SCALE_LARGEST"), pcVar7 == (char *)0x0 &&
               (pcVar7 = strstr(pcVar6,"SCALE_LARGEST_PHONE"), pcVar7 == (char *)0x0)))))) {
            sscanf(pcVar6,"%s %f %f %f %f %s %s",acStack_1a8,(double *)&local_4b8,
                   (double *)&local_4b4,(double *)&uStack_4b0,(double *)&local_4ac,acStack_2a8,
                   acStack_3a8);
          }
          else {
                    /* Begin: lexical_block_0_8
                       Unresolved local var: char[256] szScale@[DW_OP_breg31(sp): +56] */
            sscanf(pcVar6,"%s %f %f %s %s %s",acStack_1a8,(double *)&local_4b8,(double *)&local_4b4,
                   acStack_4a8,acStack_2a8,acStack_3a8);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
            pcVar7 = strstr(pcVar6,"SCALE_LARGEST_PHONE");
            if (pcVar7 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
              pcVar7 = strstr(pcVar6,"SCALE_LARGEST");
              if (pcVar7 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                pcVar7 = strstr(pcVar6,"SCALE_LARGER");
                if (pcVar7 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                  pcVar7 = strstr(pcVar6,"SCALE_LARGE");
                  if (pcVar7 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                    pcVar7 = strstr(pcVar6,"SCALE_SMALLEST");
                    if (pcVar7 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                      pcVar7 = strstr(pcVar6,"SCALE_SMALLER");
                      if (pcVar7 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                        pcVar7 = strstr(pcVar6,"SCALE_MEDIUM");
                        if (pcVar7 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
                          pcVar6 = strstr(pcVar6,"SCALE_SMALL");
                          if (pcVar6 == (char *)0x0) {
                            uStack_4b0 = 0;
                            local_4ac = 0;
                            goto LAB_0046c644;
                          }
                    /* Begin: inline bool IsWideAspect(void) */
                          uVar3 = OS_ScreenGetWidth();
                          uVar4 = OS_ScreenGetHeight();
                          fVar10 = (float)uVar3 / (float)uVar4;
                          uVar11 = 0x41880000;
                          uStack_4b0 = local_4c0;
                        }
                        else {
                    /* Begin: inline bool IsWideAspect(void) */
                          uVar3 = OS_ScreenGetWidth();
                          uVar4 = OS_ScreenGetHeight();
                          fVar10 = (float)uVar3 / (float)uVar4;
                          uVar11 = 0x41c00000;
                          uStack_4b0 = local_4bc;
                        }
                        local_4ac = uStack_4b0;
                        if (fVar10 <= 1.9) {
                          uStack_4b0 = uVar11;
                          local_4ac = uVar11;
                        }
                      }
                      else {
                    /* Begin: inline bool IsWideAspect(void) */
                        uVar3 = OS_ScreenGetWidth();
                        uVar4 = OS_ScreenGetHeight();
                        uStack_4b0 = 0x413e6667;
                        local_4ac = 0x413e6667;
                        if ((float)uVar3 / (float)uVar4 <= 1.9) {
                          uStack_4b0 = 0x41600000;
                          local_4ac = 0x41600000;
                        }
                      }
                    }
                    else {
                    /* Begin: inline bool IsWideAspect(void) */
                      uVar3 = OS_ScreenGetWidth();
                      uVar4 = OS_ScreenGetHeight();
                      uStack_4b0 = 0x411c6667;
                      local_4ac = 0x411c6667;
                      if ((float)uVar3 / (float)uVar4 <= 1.9) {
                        uStack_4b0 = 0x41380000;
                        local_4ac = 0x41380000;
                      }
                    }
                  }
                  else {
                    /* Begin: inline bool IsWideAspect(void) */
                    uVar3 = OS_ScreenGetWidth();
                    uVar4 = OS_ScreenGetHeight();
                    uStack_4b0 = 0x41c53334;
                    local_4ac = 0x41c53334;
                    if ((float)uVar3 / (float)uVar4 <= 1.9) {
                      uStack_4b0 = 0x41e80000;
                      local_4ac = uStack_4b0;
                    }
                  }
                }
                else {
                    /* Begin: inline bool IsWideAspect(void) */
                  uVar3 = OS_ScreenGetWidth();
                  uVar4 = OS_ScreenGetHeight();
                  uStack_4b0 = (&DAT_008391a4)[1.9 < (float)uVar3 / (float)uVar4];
                  local_4ac = (&DAT_008391a4)[1.9 < (float)uVar3 / (float)uVar4];
                }
              }
              else {
                    /* Begin: inline bool IsWideAspect(void) */
                uVar3 = OS_ScreenGetWidth();
                uVar4 = OS_ScreenGetHeight();
                uStack_4b0 = (&DAT_0083919c)[1.9 < (float)uVar3 / (float)uVar4];
                local_4ac = (&DAT_0083919c)[1.9 < (float)uVar3 / (float)uVar4];
              }
            }
            else {
                    /* Begin: inline bool IsWideAspect(void) */
              uVar3 = OS_ScreenGetWidth();
              uVar4 = OS_ScreenGetHeight();
              uStack_4b0 = (&DAT_008391ac)[1.9 < (float)uVar3 / (float)uVar4];
              local_4ac = (&DAT_008391ac)[1.9 < (float)uVar3 / (float)uVar4];
            }
          }
LAB_0046c644:
          lVar9 = 0x9d2608;
          lVar8 = 0;
          do {
                    /* Begin: lexical_block_0_9
                       Unresolved local var: int ndx@[???] */
            iVar5 = strcasecmp(acStack_3a8,m_pszWidgetPositionNames[lVar8]);
            if (iVar5 == 0) {
              fVar10 = local_4b8;
              if (bFullLoad) {
                if (local_4b8 < 160.0) {
                  local_4b8 = local_4b8 + 0.0;
                }
                fVar10 = local_4b8;
                iVar5 = strcasecmp(acStack_3a8,"WIDGET_POSITION_RADAR");
                if (iVar5 == 0) {
                  local_4b8 = fVar10 + 0.0;
                  local_4b4 = local_4b4 + 0.0;
                  fVar10 = local_4b8;
                }
              }
              *(float *)(lVar9 + -8) = fVar10;
              *(ulong *)(lVar9 + -4) = CONCAT44(uStack_4b0,local_4b4);
              *(undefined4 *)(lVar9 + 4) = local_4ac;
              break;
            }
            lVar9 = lVar9 + 0x10;
            bVar1 = lVar8 < 0x89;
            lVar8 = lVar8 + 1;
          } while (bVar1);
          pcVar6 = CFileLoader::LoadLine(fid);
          if (pcVar6 == (char *)0x0) goto LAB_0046c77c;
        }
        pcVar6 = CFileLoader::LoadLine(fid);
      } while (pcVar6 != (char *)0x0);
    }
LAB_0046c77c:
    CFileMgr::SetDir("");
    CFileMgr::CloseFile(fid);
  }
  else {
    CFileMgr::SetDir("");
  }
  if (*(long *)(lVar2 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46c2a4` | **CALLOTHER** | `(unique, 0x100001ae, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x46c2a8` | **INT_ADD** | `(unique, 0x100004f5, 8)` | `(unique, 0x100001ae, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x46c2a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x46c2a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004f5, 8)` | Type cast without changing bit representation |
| 4 | `0x46c2b8` | **CBRANCH** | `` | `(ram, 0x46c2cc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 5 | `0x46c2c4` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100002ec, 8)` | Direct function call |
| 6 | `0x46c2c4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x46c2c4` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x46c2c4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46c2c4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46c2c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46c2c4` | **COPY** | `(unique, 0x100002ec, 8)` | `(const, 0x815ab2, 8)` | Direct copy/assignment of a value |
| 12 | `0x46c2c8` | **BRANCH** | `` | `(ram, 0x46c2d0, 1)` | Unconditional jump to target address |
| 13 | `0x46c2cc` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 14 | `0x46c2cc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46c2cc` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x46c2cc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x46c2cc` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x46c2cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x46c2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x46c2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x46c2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x46c2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x46c2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x46c2dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100003ac, 8)` | Direct function call |
| 25 | `0x46c2dc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x46c2dc` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x46c2dc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x46c2dc` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46c2dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x46c2dc` | **COPY** | `(unique, 0x100003ac, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 31 | `0x46c2e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x46c2e4` | **CBRANCH** | `` | `(ram, 0x46c2fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x46c2e8` | **CBRANCH** | `` | `(ram, 0x46c2fc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 34 | `0x46c2f4` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100003b4, 8)` | Direct function call |
| 35 | `0x46c2f4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x46c2f4` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x46c2f4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46c2f4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46c2f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46c2f4` | **COPY** | `(unique, 0x100003b4, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 41 | `0x46c2f8` | **BRANCH** | `` | `(ram, 0x46c790, 1)` | Unconditional jump to target address |
| 42 | `0x46c300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x46c300` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x46c300` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x46c300` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46c300` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x46c300` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x46c308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x46c308` | **CBRANCH** | `` | `(ram, 0x46c77c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x46c344` | **COPY** | `(stack, 0xfffffffffffffb40, 4)` | `(const, 0x41673334, 4)` | Direct copy/assignment of a value |
| 51 | `0x46c34c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x413e6667, 4)` | Direct copy/assignment of a value |
| 52 | `0x46c350` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x411c6667, 4)` | Direct copy/assignment of a value |
| 53 | `0x46c354` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41c53334, 4)` | Direct copy/assignment of a value |
| 54 | `0x46c380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb4c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x46c384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x46c388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb54, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x46c38c` | **COPY** | `(stack, 0xfffffffffffffb44, 4)` | `(const, 0x41a33334, 4)` | Direct copy/assignment of a value |
| 58 | `0x46c394` | **BRANCH** | `` | `(ram, 0x46c754, 1)` | Unconditional jump to target address |
| 59 | `0x46c3a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000037c, 8)` | Direct function call |
| 60 | `0x46c3a0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x46c3a0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x46c3a0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x46c3a0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x46c3a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x46c3a0` | **COPY** | `(unique, 0x1000037c, 8)` | `(const, 0x839351, 8)` | Direct copy/assignment of a value |
| 66 | `0x46c3a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x46c3a4` | **CBRANCH** | `` | `(ram, 0x46c430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x46c3b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000036c, 8)` | Direct function call |
| 69 | `0x46c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x46c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x46c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x46c3b4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x46c3b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x46c3b4` | **COPY** | `(unique, 0x1000036c, 8)` | `(const, 0x839343, 8)` | Direct copy/assignment of a value |
| 75 | `0x46c3b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x46c3b8` | **CBRANCH** | `` | `(ram, 0x46c430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x46c3c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000035c, 8)` | Direct function call |
| 78 | `0x46c3c8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x46c3c8` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x46c3c8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x46c3c8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x46c3c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x46c3c8` | **COPY** | `(unique, 0x1000035c, 8)` | `(const, 0x839337, 8)` | Direct copy/assignment of a value |
| 84 | `0x46c3cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x46c3cc` | **CBRANCH** | `` | `(ram, 0x46c430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x46c3dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000034c, 8)` | Direct function call |
| 87 | `0x46c3dc` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x46c3dc` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x46c3dc` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x46c3dc` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x46c3dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x46c3dc` | **COPY** | `(unique, 0x1000034c, 8)` | `(const, 0x83932a, 8)` | Direct copy/assignment of a value |
| 93 | `0x46c3e0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x46c3e0` | **CBRANCH** | `` | `(ram, 0x46c430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x46c3f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000033c, 8)` | Direct function call |
| 96 | `0x46c3f0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x46c3f0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x46c3f0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x46c3f0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x46c3f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x46c3f0` | **COPY** | `(unique, 0x1000033c, 8)` | `(const, 0x83931e, 8)` | Direct copy/assignment of a value |
| 102 | `0x46c3f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x46c3f4` | **CBRANCH** | `` | `(ram, 0x46c430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x46c404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000032c, 8)` | Direct function call |
| 105 | `0x46c404` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x46c404` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x46c404` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x46c404` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x46c404` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x46c404` | **COPY** | `(unique, 0x1000032c, 8)` | `(const, 0x839311, 8)` | Direct copy/assignment of a value |
| 111 | `0x46c408` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x46c408` | **CBRANCH** | `` | `(ram, 0x46c430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x46c418` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000031c, 8)` | Direct function call |
| 114 | `0x46c418` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x46c418` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x46c418` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x46c418` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x46c418` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x46c418` | **COPY** | `(unique, 0x1000031c, 8)` | `(const, 0x839303, 8)` | Direct copy/assignment of a value |
| 120 | `0x46c41c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 121 | `0x46c41c` | **CBRANCH** | `` | `(ram, 0x46c430, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x46c428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000030c, 8)` | Direct function call |
| 123 | `0x46c428` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x46c428` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46c428` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x46c428` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x46c428` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x46c428` | **COPY** | `(unique, 0x1000030c, 8)` | `(const, 0x8392ef, 8)` | Direct copy/assignment of a value |
| 129 | `0x46c42c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 130 | `0x46c42c` | **CBRANCH** | `` | `(ram, 0x46c714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x46c430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x46c430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x46c430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x46c430` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x46c430` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x46c430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x46c434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x46c438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x46c43c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x46c440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc58, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x46c450` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40e0, 8), (unique, 0x1000039c, 8), (...` | Direct function call |
| 142 | `0x46c450` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x46c450` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x46c450` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x46c450` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x46c450` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x46c450` | **COPY** | `(unique, 0x1000039c, 8)` | `(const, 0x83cf02, 8)` | Direct copy/assignment of a value |
| 148 | `0x46c450` | **CAST** | `(unique, 0x100004fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x46c450` | **CAST** | `(unique, 0x10000505, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x46c45c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000314, 8)` | Direct function call |
| 151 | `0x46c45c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x46c45c` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x46c45c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x46c45c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x46c45c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x46c45c` | **COPY** | `(unique, 0x10000314, 8)` | `(const, 0x8392ef, 8)` | Direct copy/assignment of a value |
| 157 | `0x46c460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 158 | `0x46c460` | **CBRANCH** | `` | `(ram, 0x46c494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x46c468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 160 | `0x46c468` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x46c468` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x46c468` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x46c468` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x46c468` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x46c46c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x46c46c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 167 | `0x46c470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 168 | `0x46c470` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x46c470` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x46c470` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x46c470` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x46c470` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x46c474` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x46c474` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 175 | `0x46c478` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 176 | `0x46c484` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 177 | `0x46c484` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 178 | `0x46c48c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 179 | `0x46c48c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(const, 0x0, 8), (const, 0x8391ac, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x46c48c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000304, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x46c490` | **BRANCH** | `` | `(ram, 0x46c63c, 1)` | Unconditional jump to target address |
| 182 | `0x46c490` | **COPY** | `(unique, 0x10000495, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 183 | `0x46c490` | **COPY** | `(unique, 0x100004c9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 184 | `0x46c4a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000324, 8)` | Direct function call |
| 185 | `0x46c4a0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x46c4a0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x46c4a0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x46c4a0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x46c4a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x46c4a0` | **COPY** | `(unique, 0x10000324, 8)` | `(const, 0x839303, 8)` | Direct copy/assignment of a value |
| 191 | `0x46c4a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 192 | `0x46c4a4` | **CBRANCH** | `` | `(ram, 0x46c4d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x46c4ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 194 | `0x46c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x46c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x46c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x46c4ac` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x46c4ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x46c4b0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x46c4b0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 201 | `0x46c4b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 202 | `0x46c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x46c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x46c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x46c4b4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x46c4b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x46c4b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 208 | `0x46c4b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 209 | `0x46c4bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 210 | `0x46c4c8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 211 | `0x46c4c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x46c4d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 213 | `0x46c4d0` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(const, 0x0, 8), (const, 0x83919c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x46c4d0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002f4, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x46c4d4` | **BRANCH** | `` | `(ram, 0x46c63c, 1)` | Unconditional jump to target address |
| 216 | `0x46c4d4` | **COPY** | `(unique, 0x10000499, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 217 | `0x46c4d4` | **COPY** | `(unique, 0x100004cd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 218 | `0x46c4e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000334, 8)` | Direct function call |
| 219 | `0x46c4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x46c4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x46c4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x46c4e4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x46c4e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x46c4e4` | **COPY** | `(unique, 0x10000334, 8)` | `(const, 0x839311, 8)` | Direct copy/assignment of a value |
| 225 | `0x46c4e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 226 | `0x46c4e8` | **CBRANCH** | `` | `(ram, 0x46c51c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x46c4f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 228 | `0x46c4f0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x46c4f0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x46c4f0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x46c4f0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x46c4f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x46c4f4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 234 | `0x46c4f4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 235 | `0x46c4f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 236 | `0x46c4f8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x46c4f8` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x46c4f8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x46c4f8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x46c4f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x46c4fc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x46c4fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 243 | `0x46c500` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 244 | `0x46c50c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 245 | `0x46c50c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x46c514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 247 | `0x46c514` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x46c514` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002fc, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x46c518` | **BRANCH** | `` | `(ram, 0x46c63c, 1)` | Unconditional jump to target address |
| 250 | `0x46c518` | **COPY** | `(unique, 0x1000049d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 251 | `0x46c518` | **COPY** | `(unique, 0x100004d1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 252 | `0x46c528` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000344, 8)` | Direct function call |
| 253 | `0x46c528` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x46c528` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x46c528` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x46c528` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x46c528` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x46c528` | **COPY** | `(unique, 0x10000344, 8)` | `(const, 0x83931e, 8)` | Direct copy/assignment of a value |
| 259 | `0x46c52c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 260 | `0x46c52c` | **CBRANCH** | `` | `(ram, 0x46c558, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 261 | `0x46c534` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 262 | `0x46c534` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x46c534` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x46c534` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x46c534` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x46c534` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x46c538` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x46c538` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 269 | `0x46c53c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 270 | `0x46c53c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x46c53c` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x46c53c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x46c53c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x46c53c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x46c540` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x46c540` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 277 | `0x46c544` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 278 | `0x46c550` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 279 | `0x46c550` | **CBRANCH** | `` | `(ram, 0x46c554, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 280 | `0x46c550` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 281 | `0x46c550` | **COPY** | `(unique, 0x100004bd, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 282 | `0x46c550` | **COPY** | `(unique, 0x100004c1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 283 | `0x46c550` | **COPY** | `(unique, 0x100004f1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 284 | `0x46c560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000384, 8)` | Direct function call |
| 285 | `0x46c560` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x46c560` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x46c560` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x46c560` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x46c560` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x46c560` | **COPY** | `(unique, 0x10000384, 8)` | `(const, 0x839351, 8)` | Direct copy/assignment of a value |
| 291 | `0x46c564` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 292 | `0x46c564` | **CBRANCH** | `` | `(ram, 0x46c590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 293 | `0x46c56c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 294 | `0x46c56c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x46c56c` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x46c56c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x46c56c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x46c56c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x46c570` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x46c570` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 301 | `0x46c574` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 302 | `0x46c574` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x46c574` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x46c574` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x46c574` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x46c574` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x46c578` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x46c578` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 309 | `0x46c57c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 310 | `0x46c588` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 311 | `0x46c588` | **CBRANCH** | `` | `(ram, 0x46c58c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 312 | `0x46c588` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41380000, 4)` | Direct copy/assignment of a value |
| 313 | `0x46c588` | **COPY** | `(unique, 0x100004b5, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 314 | `0x46c588` | **COPY** | `(unique, 0x100004b9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 315 | `0x46c588` | **COPY** | `(unique, 0x100004e9, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 316 | `0x46c588` | **COPY** | `(unique, 0x100004ed, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 317 | `0x46c59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000374, 8)` | Direct function call |
| 318 | `0x46c59c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x46c59c` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x46c59c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x46c59c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x46c59c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x46c59c` | **COPY** | `(unique, 0x10000374, 8)` | `(const, 0x839343, 8)` | Direct copy/assignment of a value |
| 324 | `0x46c5a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 325 | `0x46c5a4` | **CBRANCH** | `` | `(ram, 0x46c5cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 326 | `0x46c5a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 327 | `0x46c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x46c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x46c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x46c5a8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x46c5a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x46c5ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 333 | `0x46c5ac` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 334 | `0x46c5b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 335 | `0x46c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x46c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x46c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x46c5b0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x46c5b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x46c5b4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 341 | `0x46c5b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 342 | `0x46c5b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 343 | `0x46c5c4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 344 | `0x46c5c4` | **CBRANCH** | `` | `(ram, 0x46c5c8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 345 | `0x46c5c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 346 | `0x46c5c4` | **COPY** | `(unique, 0x100004ad, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 347 | `0x46c5c4` | **COPY** | `(unique, 0x100004b1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 348 | `0x46c5c4` | **COPY** | `(unique, 0x100004e1, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 349 | `0x46c5c4` | **COPY** | `(unique, 0x100004e5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 350 | `0x46c5d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000354, 8)` | Direct function call |
| 351 | `0x46c5d8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x46c5d8` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x46c5d8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x46c5d8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x46c5d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x46c5d8` | **COPY** | `(unique, 0x10000354, 8)` | `(const, 0x83932a, 8)` | Direct copy/assignment of a value |
| 357 | `0x46c5dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 358 | `0x46c5dc` | **CBRANCH** | `` | `(ram, 0x46c604, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 359 | `0x46c5e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 360 | `0x46c5e0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x46c5e0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x46c5e0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x46c5e0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x46c5e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x46c5e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 366 | `0x46c5e4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 367 | `0x46c5e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 368 | `0x46c5e8` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x46c5e8` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x46c5e8` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x46c5e8` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x46c5e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x46c5f0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 374 | `0x46c5f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 375 | `0x46c5f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 376 | `0x46c5fc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 377 | `0x46c600` | **BRANCH** | `` | `(ram, 0x46c638, 1)` | Unconditional jump to target address |
| 378 | `0x46c600` | **COPY** | `(unique, 0x10000485, 4)` | `(stack, 0xfffffffffffffb44, 4)` | Direct copy/assignment of a value |
| 379 | `0x46c610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000364, 8)` | Direct function call |
| 380 | `0x46c610` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x46c610` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x46c610` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x46c610` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x46c610` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x46c610` | **COPY** | `(unique, 0x10000364, 8)` | `(const, 0x839337, 8)` | Direct copy/assignment of a value |
| 386 | `0x46c614` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 387 | `0x46c614` | **CBRANCH** | `` | `(ram, 0x46c74c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 388 | `0x46c618` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 389 | `0x46c618` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x46c618` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x46c618` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x46c618` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x46c618` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x46c61c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 395 | `0x46c61c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 396 | `0x46c620` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 397 | `0x46c620` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x46c620` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x46c620` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x46c620` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x46c620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x46c628` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x46c628` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 404 | `0x46c62c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 405 | `0x46c634` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 406 | `0x46c634` | **COPY** | `(unique, 0x10000481, 4)` | `(stack, 0xfffffffffffffb40, 4)` | Direct copy/assignment of a value |
| 407 | `0x46c638` | **CBRANCH** | `` | `(ram, 0x46c63c, 1), (unique, 0x100002df, 1)` | Conditional branch based on boolean condition |
| 408 | `0x46c638` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x46c638` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000485, 4), (unique, 0x10000481, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x46c638` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x46c638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x46c638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x46c638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x46c638` | **FLOAT_LESSEQUAL** | `(unique, 0x100002df, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 415 | `0x46c638` | **COPY** | `(unique, 0x100004a1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 416 | `0x46c638` | **COPY** | `(unique, 0x100004a5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 417 | `0x46c638` | **COPY** | `(unique, 0x100004d5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 418 | `0x46c638` | **COPY** | `(unique, 0x100004d9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 419 | `0x46c644` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x46c644` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x46c644` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(unique, 0x10000491, 4), (unique, 0x10000495, 4), (unique, 0x10000499...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x46c644` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(unique, 0x100004c5, 4), (unique, 0x100004c9, 4), (unique, 0x100004cd...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x46c644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x46c64c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 425 | `0x46c650` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x9d2608, 8)` | Direct copy/assignment of a value |
| 426 | `0x46c650` | **COPY** | `(unique, 0x10000471, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 427 | `0x46c654` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 428 | `0x46c654` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000471, 8), (unique, 0x10000479, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x46c654` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x46c654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x46c654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x46c654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x46c654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x46c654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x46c654` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(const, 0x0, 8), (const, 0x95e750, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x46c654` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003c4, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x46c658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc58, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x46c65c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 439 | `0x46c65c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x46c65c` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x46c65c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x46c65c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x46c65c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x46c660` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 445 | `0x46c660` | **CBRANCH** | `` | `(ram, 0x46c678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 446 | `0x46c668` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 447 | `0x46c66c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x10, 8)` | Integer addition |
| 448 | `0x46c670` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40c0, 8), (const, 0x89, 8)` | Signed integer less-than (<) |
| 449 | `0x46c670` | **CBRANCH** | `` | `(ram, 0x46c654, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x46c670` | **COPY** | `(unique, 0x10000479, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 451 | `0x46c678` | **CBRANCH** | `` | `(ram, 0x46c690, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 452 | `0x46c678` | **COPY** | `(unique, 0x1000048d, 4)` | `(stack, 0xfffffffffffffb48, 4)` | Direct copy/assignment of a value |
| 453 | `0x46c680` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x43200000, 4)` | Floating-point less-than |
| 454 | `0x46c684` | **CBRANCH** | `` | `(ram, 0x46c698, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 455 | `0x46c688` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x0, 4)` | Floating-point addition |
| 456 | `0x46c68c` | **BRANCH** | `` | `(ram, 0x46c6a0, 1)` | Unconditional jump to target address |
| 457 | `0x46c6a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(register, 0x5120, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x46c6a4` | **COPY** | `(unique, 0x1000046d, 4)` | `(stack, 0xfffffffffffffb48, 4)` | Direct copy/assignment of a value |
| 459 | `0x46c6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc58, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x46c6b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000038c, 8)` | Direct function call |
| 461 | `0x46c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x46c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x46c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x46c6b0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x46c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x46c6b0` | **COPY** | `(unique, 0x1000038c, 8)` | `(const, 0x83c9ac, 8)` | Direct copy/assignment of a value |
| 467 | `0x46c6b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 468 | `0x46c6b4` | **CBRANCH** | `` | `(ram, 0x46c6c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 469 | `0x46c6c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000046d, 4), (const, 0x0, 4)` | Floating-point addition |
| 470 | `0x46c6d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x0, 4)` | Floating-point addition |
| 471 | `0x46c6d8` | **COPY** | `(unique, 0x10000489, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 472 | `0x46c6dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000489, 4), (unique, 0x1000048d, 4), (unique, 0x1000046d...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x46c6dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x46c6dc` | **PIECE** | `(unique, 0x100002ba, 8)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb4c, 4)` | Concatenate two values into a larger one |
| 475 | `0x46c6dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x46c6dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x46c6dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x46c6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x46c6e4` | **INT_ADD** | `(unique, 0x1000052d, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 480 | `0x46c6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 481 | `0x46c6e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000052d, 8)` | Type cast without changing bit representation |
| 482 | `0x46c6e8` | **INT_ADD** | `(unique, 0x10000535, 8)` | `(register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 483 | `0x46c6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100002ba, 8)` | Store value to memory address |
| 484 | `0x46c6e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 485 | `0x46c6ec` | **INT_ADD** | `(unique, 0x1000053d, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer addition |
| 486 | `0x46c6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb54, 4)` | Store value to memory address |
| 487 | `0x46c6ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000053d, 8)` | Type cast without changing bit representation |
| 488 | `0x46c6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x46c6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x46c6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x46c6f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x46c6f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x46c6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 494 | `0x46c6f4` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x46c6f4` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x46c6f4` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x46c6f4` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x46c6f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x46c70c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 500 | `0x46c70c` | **CBRANCH** | `` | `(ram, 0x46c754, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 501 | `0x46c720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x46c724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x46c728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x46c72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc58, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x46c744` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40e0, 8), (unique, 0x100003a4, 8), (...` | Direct function call |
| 506 | `0x46c744` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x46c744` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x46c744` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x46c744` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x46c744` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x513, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x46c744` | **COPY** | `(unique, 0x100003a4, 8)` | `(const, 0x83cf14, 8)` | Direct copy/assignment of a value |
| 512 | `0x46c744` | **CAST** | `(unique, 0x1000050d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 513 | `0x46c744` | **CAST** | `(unique, 0x10000515, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 514 | `0x46c744` | **CAST** | `(unique, 0x1000051d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 515 | `0x46c744` | **CAST** | `(unique, 0x10000525, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 516 | `0x46c748` | **BRANCH** | `` | `(ram, 0x46c644, 1)` | Unconditional jump to target address |
| 517 | `0x46c748` | **COPY** | `(unique, 0x10000491, 4)` | `(stack, 0xfffffffffffffb50, 4)` | Direct copy/assignment of a value |
| 518 | `0x46c748` | **COPY** | `(unique, 0x100004c5, 4)` | `(stack, 0xfffffffffffffb54, 4)` | Direct copy/assignment of a value |
| 519 | `0x46c74c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 520 | `0x46c750` | **BRANCH** | `` | `(ram, 0x46c63c, 1)` | Unconditional jump to target address |
| 521 | `0x46c750` | **COPY** | `(unique, 0x100004a9, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 522 | `0x46c750` | **COPY** | `(unique, 0x100004dd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 523 | `0x46c754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 524 | `0x46c754` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x46c754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x46c754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x46c754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x46c754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x46c754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x46c758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 531 | `0x46c758` | **CBRANCH** | `` | `(ram, 0x46c76c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 532 | `0x46c764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000394, 8)` | Direct function call |
| 533 | `0x46c764` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x46c764` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x46c764` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x46c764` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x46c764` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x46c764` | **COPY** | `(unique, 0x10000394, 8)` | `(const, 0x83cef1, 8)` | Direct copy/assignment of a value |
| 539 | `0x46c768` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 540 | `0x46c768` | **CBRANCH** | `` | `(ram, 0x46c398, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 541 | `0x46c76c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x46c76c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x46c76c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x46c76c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x46c76c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x46c770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 547 | `0x46c770` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x46c770` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x46c770` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x46c770` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x46c770` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x46c778` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 553 | `0x46c778` | **CBRANCH** | `` | `(ram, 0x46c754, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 554 | `0x46c77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x46c77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x46c77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x46c77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x46c77c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x46c784` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100003bc, 8)` | Direct function call |
| 560 | `0x46c784` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x46c784` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x46c784` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x46c784` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x46c784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x46c784` | **COPY** | `(unique, 0x100003bc, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 566 | `0x46c78c` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 567 | `0x46c78c` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x46c78c` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x46c78c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x46c78c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x46c78c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x46c790` | **INT_ADD** | `(unique, 0x10000545, 8)` | `(unique, 0x100001ae, 8), (const, 0x28, 8)` | Integer addition |
| 573 | `0x46c790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x46c790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x46c790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x46c790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x46c790` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x46c790` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x46c790` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 580 | `0x46c798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer inequality comparison (!=) |
| 581 | `0x46c79c` | **CBRANCH** | `` | `(ram, 0x46c7d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x46c7cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 583 | `0x46c7d0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 584 | `0x46c7d0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 585 | `0x46c7d0` | **INDIRECT** | `(stack, 0xfffffffffffffb48, 4)` | `(stack, 0xfffffffffffffb48, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x46c7d0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x46c7d0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x46c7d0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x46c7d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a8 | (register, 0x4040, 8) | ? | — | 62 | 6437 | 6375 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6437 | 6494 | 57 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6436 | 6494 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6438 | 6494 | 56 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6438 | 6481 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6481 | 6493 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6439 | 6490 | 51 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6441 | 6486 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6442 | 6486 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6443 | 6486 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6444 | 6486 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6445 | 6486 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6446 | 6486 | 40 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6447 | 6486 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6448 | 6486 | 38 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6450 | 6486 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6450 | 6451 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6451 | 6473 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6473 | 6474 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6474 | 6485 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6452 | 6471 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6471 | 6472 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6472 | 6485 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6453 | 6469 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6469 | 6470 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6470 | 6485 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6454 | 6467 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6467 | 6468 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6468 | 6485 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6455 | 6465 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6465 | 6466 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6466 | 6485 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6456 | 6463 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6463 | 6464 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6464 | 6485 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6457 | 6461 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6461 | 6462 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6462 | 6483 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6458 | 6485 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6459 | 6460 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6460 | 6483 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6483 | 6485 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6485 | 6491 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6475 | 6491 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6475 | 6491 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6476 | 6487 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6487 | 6488 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6477 | 6488 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6477 | 6490 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6449 | 6485 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6440 | 6492 | 52 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6440 | 6492 | 52 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6478 | 6492 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6478 | 6490 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6479 | 6490 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6479 | 6480 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6480 | 6493 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 122 | 6493 | 6371 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6482 | 6482 | 0 |
| uStack_4b0 | (unique, 0x10000481, 4) | ? | — | 3564 | 7784 | 4220 |
| uStack_4b0 | (unique, 0x10000485, 4) | ? | — | 3564 | 7785 | 4221 |
| uStack_4b0 | (unique, 0x10000491, 4) | ? | — | 6367 | 7788 | 1421 |
| uStack_4b0 | (unique, 0x10000495, 4) | ? | — | 6367 | 7789 | 1422 |
| uStack_4b0 | (unique, 0x10000499, 4) | ? | — | 6367 | 7790 | 1423 |
| uStack_4b0 | (unique, 0x1000049d, 4) | ? | — | 6367 | 7791 | 1424 |
| uStack_4b0 | (unique, 0x100004a1, 4) | ? | — | 6367 | 7792 | 1425 |
| uStack_4b0 | (unique, 0x100004a5, 4) | ? | — | 6367 | 7793 | 1426 |
| uStack_4b0 | (unique, 0x100004a9, 4) | ? | — | 6367 | 7794 | 1427 |
| uStack_4b0 | (unique, 0x100004ad, 4) | ? | — | 6367 | 7795 | 1428 |
| uStack_4b0 | (unique, 0x100004b1, 4) | ? | — | 6367 | 7796 | 1429 |
| uStack_4b0 | (unique, 0x100004b5, 4) | ? | — | 6367 | 7797 | 1430 |
| uStack_4b0 | (unique, 0x100004b9, 4) | ? | — | 6367 | 7798 | 1431 |
| uStack_4b0 | (unique, 0x100004bd, 4) | ? | — | 6367 | 7799 | 1432 |
| uStack_4b0 | (register, 0x5000, 4) | ? | — | 978 | 7800 | 6822 |
| uStack_4b0 | (register, 0x5020, 4) | ? | — | 3564 | 7805 | 4241 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6318 | 6319 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6319 | 6376 | 57 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6318 | 6376 | 58 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6320 | 6376 | 56 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6320 | 6363 | 43 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6363 | 6375 | 12 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6321 | 6372 | 51 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6323 | 6368 | 45 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6324 | 6368 | 44 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6325 | 6368 | 43 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6326 | 6368 | 42 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6327 | 6368 | 41 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6328 | 6368 | 40 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6329 | 6368 | 39 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6330 | 6368 | 38 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6332 | 6368 | 36 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6332 | 6333 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6333 | 6355 | 22 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6355 | 6356 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6356 | 6356 | 0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6334 | 6353 | 19 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6353 | 6354 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6354 | 6354 | 0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6335 | 6351 | 16 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6351 | 6352 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6352 | 6352 | 0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6336 | 6349 | 13 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6349 | 6350 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6350 | 6350 | 0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6337 | 6347 | 10 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6347 | 6348 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6348 | 6348 | 0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6338 | 6345 | 7 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6345 | 6346 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6346 | 6346 | 0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6339 | 6343 | 4 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6343 | 6344 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6344 | 6344 | 0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6340 | 6341 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6341 | 6342 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6342 | 6342 | 0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6367 | 6373 | 6 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6357 | 6373 | 16 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6357 | 6373 | 16 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6358 | 6369 | 11 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6258 | 6370 | 112 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6359 | 6370 | 11 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6359 | 6372 | 13 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6331 | 7788 | 1457 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6322 | 6374 | 52 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6322 | 6374 | 52 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6360 | 6374 | 14 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6360 | 6372 | 12 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6361 | 6372 | 11 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6361 | 6362 | 1 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6362 | 6375 | 13 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6364 | 6375 | 11 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 6364 | 6364 | 0 |
| fVar10 | (unique, 0x1000046d, 4) | ? | — | 739 | 7781 | 7042 |
| fVar10 | (unique, 0x10000489, 4) | ? | — | 5874 | 7786 | 1912 |
| fVar10 | (unique, 0x1000048d, 4) | ? | — | 5874 | 7787 | 1913 |
| fVar10 | (register, 0x4040, 4) | ? | — | 721 | 5874 | 5153 |
| fVar10 | (register, 0x5000, 4) | ? | — | 5902 | 7704 | 1802 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1148 | 5902 | 4754 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1221 | 5902 | 4681 |
| uVar11 | (register, 0x5000, 4) | ? | — | 3254 | 7806 | 4552 |
| uVar11 | (register, 0x5000, 4) | ? | — | 1165 | 3254 | 2089 |
| uVar11 | (register, 0x5000, 4) | ? | — | 1238 | 3254 | 2016 |
| lVar8 | (unique, 0x10000471, 8) | ? | — | 3179 | 7782 | 4603 |
| lVar8 | (unique, 0x10000479, 8) | ? | — | 3179 | 7783 | 4604 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 627 | 7757 | 7130 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 594 | 3192 | 2598 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 634 | 3192 | 2558 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 634 | 3192 | 2558 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 221 | 3190 | 2969 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 374 | 3190 | 2816 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 644 | 3190 | 2546 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 1196 | 1197 | 1 |
| pcVar6 | (register, 0x40e0, 8) | ? | — | 362 | 3190 | 2828 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 369 | 370 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 394 | 395 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 407 | 408 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 420 | 421 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 433 | 434 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 446 | 447 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 459 | 460 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 472 | 473 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 478 | 479 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 524 | 525 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 790 | 791 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 858 | 859 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 926 | 927 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 987 | 988 | 1 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 1055 | 1057 | 2 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 1123 | 1124 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 611 | 612 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 708 | 709 | 1 |
| fid | (register, 0x4000, 8) | ? | — | 94 | 644 | 550 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1200 | 1201 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1127 | 1128 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1060 | 1061 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 992 | 993 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 931 | 932 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 863 | 864 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 795 | 796 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 529 | 530 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1208 | 1215 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1135 | 1142 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1068 | 1069 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1000 | 1001 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 939 | 940 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 871 | 872 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 803 | 804 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 537 | 538 | 1 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 639 | 640 | 1 |
| lVar2 | (unique, 0x100001ae, 8) | ? | — | 61 | 1419 | 1358 |
| bFullLoad | (register, 0x4008, 1) | ? | — | 72 | 663 | 591 |
| pszFilename | (register, 0x4000, 8) | ? | — | 94 | 94 | 0 |
| local_4c0 | (stack, 0xfffffffffffffb40, 4) | ? | — | 261 | 7784 | 7523 |
| local_4ac | (unique, 0x100004c1, 4) | ? | — | 6426 | 7800 | 1374 |
| local_4ac | (unique, 0x100004c5, 4) | ? | — | 6426 | 7801 | 1375 |
| local_4ac | (unique, 0x100004c9, 4) | ? | — | 6426 | 7802 | 1376 |
| local_4ac | (unique, 0x100004cd, 4) | ? | — | 6426 | 7803 | 1377 |
| local_4ac | (unique, 0x100004d1, 4) | ? | — | 6426 | 7804 | 1378 |
| local_4ac | (unique, 0x100004d5, 4) | ? | — | 6426 | 7805 | 1379 |
| local_4ac | (unique, 0x100004d9, 4) | ? | — | 6426 | 7806 | 1380 |
| local_4ac | (unique, 0x100004dd, 4) | ? | — | 6426 | 7807 | 1381 |
| local_4ac | (unique, 0x100004e1, 4) | ? | — | 6426 | 7808 | 1382 |
| local_4ac | (unique, 0x100004e5, 4) | ? | — | 6426 | 7809 | 1383 |
| local_4ac | (unique, 0x100004e9, 4) | ? | — | 6426 | 7810 | 1384 |
| local_4ac | (unique, 0x100004ed, 4) | ? | — | 6426 | 7811 | 1385 |
| local_4ac | (unique, 0x100004f1, 4) | ? | — | 6426 | 7812 | 1386 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6377 | 6378 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6378 | 6435 | 57 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6377 | 6435 | 58 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6379 | 6435 | 56 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6379 | 6422 | 43 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6422 | 6434 | 12 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6380 | 6431 | 51 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6382 | 6427 | 45 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6383 | 6427 | 44 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6384 | 6427 | 43 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6385 | 6427 | 42 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6386 | 6427 | 41 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6387 | 6427 | 40 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6388 | 6427 | 39 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6389 | 6427 | 38 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6391 | 6427 | 36 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6391 | 6392 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6392 | 6414 | 22 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6414 | 6415 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6415 | 6415 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6393 | 6412 | 19 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6412 | 6413 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6413 | 6413 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6394 | 6410 | 16 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6410 | 6411 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6411 | 6411 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6395 | 6408 | 13 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6408 | 6409 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6409 | 6409 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6396 | 6406 | 10 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6406 | 6407 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6407 | 6407 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6397 | 6404 | 7 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6404 | 6405 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6405 | 6405 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6398 | 6402 | 4 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6402 | 6403 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6403 | 6403 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6399 | 6400 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6400 | 6401 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6401 | 6401 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6426 | 6432 | 6 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6416 | 6432 | 16 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6416 | 6432 | 16 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6417 | 6428 | 11 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 726 | 6429 | 5703 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6418 | 6429 | 11 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6418 | 6431 | 13 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6390 | 7801 | 1411 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6381 | 6433 | 52 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6381 | 6433 | 52 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6419 | 6433 | 14 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6419 | 6431 | 12 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6420 | 6431 | 11 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6420 | 6421 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6421 | 6434 | 13 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6423 | 6434 | 11 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 6423 | 6423 | 0 |
| local_4b4 | (register, 0x5020, 4) | ? | — | 750 | 6310 | 5560 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6259 | 6260 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6260 | 6317 | 57 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6259 | 6317 | 58 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6261 | 6317 | 56 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6261 | 6304 | 43 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6304 | 6316 | 12 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6262 | 6313 | 51 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6264 | 6309 | 45 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6265 | 6309 | 44 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6266 | 6309 | 43 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6267 | 6309 | 42 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6268 | 6309 | 41 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6269 | 6309 | 40 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6270 | 6309 | 39 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6271 | 6309 | 38 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6273 | 6309 | 36 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6273 | 6274 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6274 | 6296 | 22 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6296 | 6297 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6297 | 6308 | 11 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6275 | 6294 | 19 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6294 | 6295 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6295 | 6308 | 13 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6276 | 6292 | 16 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6292 | 6293 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6293 | 6308 | 15 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6277 | 6290 | 13 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6290 | 6291 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6291 | 6308 | 17 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6278 | 6288 | 10 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6288 | 6289 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6289 | 6308 | 19 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6279 | 6286 | 7 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6286 | 6287 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6287 | 6308 | 21 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6280 | 6284 | 4 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6284 | 6285 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6285 | 6306 | 21 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6281 | 6308 | 27 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6282 | 6283 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6283 | 6306 | 23 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6306 | 6308 | 2 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6308 | 6314 | 6 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6298 | 6314 | 16 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6298 | 6314 | 16 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 750 | 6310 | 5560 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6258 | 6311 | 53 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6300 | 6311 | 11 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6300 | 6313 | 13 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6272 | 6308 | 36 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6263 | 6315 | 52 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6263 | 6315 | 52 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6301 | 6315 | 14 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6301 | 6313 | 12 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6302 | 6313 | 11 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6302 | 6303 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6303 | 6316 | 13 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6305 | 6316 | 11 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 6305 | 6305 | 0 |
| local_4b8 | (register, 0x5000, 4) | ? | — | 739 | 7786 | 7047 |
| local_4b8 | (register, 0x5120, 4) | ? | — | 684 | 6250 | 5566 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6198 | 6199 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6199 | 6257 | 58 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6198 | 6257 | 59 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6200 | 6257 | 57 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6200 | 6243 | 43 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6243 | 6256 | 13 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6201 | 6253 | 52 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6203 | 6248 | 45 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6204 | 6248 | 44 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6205 | 6248 | 43 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6206 | 6248 | 42 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6207 | 6248 | 41 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6208 | 6248 | 40 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6209 | 6248 | 39 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6210 | 6248 | 38 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6212 | 6248 | 36 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6212 | 6213 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6213 | 6235 | 22 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6235 | 6236 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6236 | 6247 | 11 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6214 | 6233 | 19 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6233 | 6234 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6234 | 6247 | 13 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6215 | 6231 | 16 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6231 | 6232 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6232 | 6247 | 15 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6216 | 6229 | 13 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6229 | 6230 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6230 | 6247 | 17 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6217 | 6227 | 10 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6227 | 6228 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6228 | 6247 | 19 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6218 | 6225 | 7 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6225 | 6226 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6226 | 6247 | 21 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6219 | 6223 | 4 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6223 | 6224 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6224 | 6245 | 21 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6220 | 6247 | 27 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6221 | 6222 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6222 | 6245 | 23 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6245 | 6247 | 2 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6247 | 6254 | 7 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6237 | 6254 | 17 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 684 | 7787 | 7103 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6238 | 7781 | 1543 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6238 | 6249 | 11 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6249 | 6251 | 2 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6239 | 6251 | 12 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6239 | 6253 | 14 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6211 | 6247 | 36 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6202 | 6255 | 53 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6202 | 6255 | 53 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6240 | 6255 | 15 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6240 | 6253 | 13 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6241 | 6253 | 12 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6241 | 6242 | 1 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6242 | 6256 | 14 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6244 | 6256 | 12 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | ? | — | 6244 | 6244 | 0 |
| local_4bc | (stack, 0xfffffffffffffb44, 4) | ? | — | 353 | 7785 | 7432 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bFullLoad | bool | 1 |
| pszFilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c2d0 | INDIRECT@0x46c2dc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c430 | INDIRECT@0x46c450 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c638 | MULTIEQUAL@0x46c644, MULTIEQUAL@0x46c644 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c644 | MULTIEQUAL@0x46c654 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c654 | INDIRECT@0x46c65c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c6dc | MULTIEQUAL@0x46c6f0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c6f0 | INDIRECT@0x46c6f4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c754 | INDIRECT@0x46c764, MULTIEQUAL@0x46c76c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c76c | INDIRECT@0x46c770 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c77c | INDIRECT@0x46c784 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x46c790 | INT_NOTEQUAL@0x46c798, INDIRECT@0x46c7d0 |
| uStack_4b0 | (register, 0x5020, 4) | 0x46c638 | COPY@0x46c638, COPY@0x46c638 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c2d0 | INDIRECT@0x46c2dc |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c430 | INDIRECT@0x46c450 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c644 | MULTIEQUAL@0x46c654 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c654 | INDIRECT@0x46c65c |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c6dc | PIECE@0x46c6dc, MULTIEQUAL@0x46c6f0 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c6f0 | INDIRECT@0x46c6f4 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c754 | INDIRECT@0x46c764, MULTIEQUAL@0x46c76c |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c76c | INDIRECT@0x46c770 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c77c | INDIRECT@0x46c784 |
| uStack_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x46c790 | INDIRECT@0x46c7d0 |
| fVar10 | (register, 0x4040, 4) | 0x46c6dc | STORE@0x46c6e4 |
| fVar10 | (register, 0x5000, 4) | 0x46c638 | FLOAT_LESSEQUAL@0x46c638 |
| uVar11 | (register, 0x5000, 4) | 0x46c638 | COPY@0x46c638, COPY@0x46c638 |
| lVar8 | (register, 0x40c0, 8) | 0x46c654 | PTRADD@0x46c654, INT_ADD@0x46c668, INT_SLESS@0x46c670 |
| lVar9 | (register, 0x40e0, 8) | 0x46c654 | INT_ADD@0x46c6e4, INT_ADD@0x46c6e8, INT_ADD@0x46c6ec, INT_ADD@0x46c66c |
| pcVar6 | (register, 0x40e0, 8) | 0x46c754 | LOAD@0x46c754, CALL@0x46c764, CALL@0x46c3a0, CALL@0x46c3b4, CALL@0x46c3c8, CALL@0x46c3d... |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c2d0 | INDIRECT@0x46c2dc |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c430 | INDIRECT@0x46c450 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c644 | MULTIEQUAL@0x46c654 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c654 | INDIRECT@0x46c65c |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c6dc | STORE@0x46c6ec, MULTIEQUAL@0x46c6f0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c6f0 | INDIRECT@0x46c6f4 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c754 | INDIRECT@0x46c764, MULTIEQUAL@0x46c76c |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c76c | INDIRECT@0x46c770 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c77c | INDIRECT@0x46c784 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x46c790 | INDIRECT@0x46c7d0 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c2d0 | INDIRECT@0x46c2dc |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c430 | INDIRECT@0x46c450 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c638 | MULTIEQUAL@0x46c644, MULTIEQUAL@0x46c644 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c644 | MULTIEQUAL@0x46c654 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c654 | INDIRECT@0x46c65c |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c6dc | PIECE@0x46c6dc, MULTIEQUAL@0x46c6f0 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c6f0 | INDIRECT@0x46c6f4 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c754 | INDIRECT@0x46c764, MULTIEQUAL@0x46c76c |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c76c | INDIRECT@0x46c770 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c77c | INDIRECT@0x46c784 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x46c790 | INDIRECT@0x46c7d0 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c2d0 | INDIRECT@0x46c2dc |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c430 | INDIRECT@0x46c450 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c638 | MULTIEQUAL@0x46c644, MULTIEQUAL@0x46c644 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c644 | MULTIEQUAL@0x46c654 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c654 | INDIRECT@0x46c65c |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c6a4 | COPY@0x46c6a4, INDIRECT@0x46c6b0 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c6dc | MULTIEQUAL@0x46c6f0 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c6f0 | INDIRECT@0x46c6f4 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c754 | INDIRECT@0x46c764, MULTIEQUAL@0x46c76c |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c76c | INDIRECT@0x46c770 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c77c | INDIRECT@0x46c784 |
| local_4b8 | (stack, 0xfffffffffffffb48, 4) | 0x46c790 | INDIRECT@0x46c7d0 |

### SSA Def-Use Graph

Nodes: 388 | Edges: 940

## Decompiler AST

Nodes: 1237 | Edges: 1236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46c274 | — |
| block_1 | BlockNode | B1 | 0x46c2cc | — |
| block_2 | BlockNode | B2 | 0x46c2bc | — |
| block_3 | BlockNode | B3 | 0x46c2d0 | — |
| block_4 | BlockNode | B4 | 0x46c2e8 | — |
| block_5 | BlockNode | B5 | 0x46c2fc | — |
| block_6 | BlockNode | B6 | 0x46c30c | — |
| block_7 | BlockNode | B7 | 0x46c754 | — |
| block_8 | BlockNode | B8 | 0x46c75c | — |
| block_9 | BlockNode | B9 | 0x46c76c | — |
| block_10 | BlockNode | B10 | 0x46c398 | — |
| block_11 | BlockNode | B11 | 0x46c3a8 | — |
| block_12 | BlockNode | B12 | 0x46c3bc | — |
| block_13 | BlockNode | B13 | 0x46c3d0 | — |
| block_14 | BlockNode | B14 | 0x46c3e4 | — |
| block_15 | BlockNode | B15 | 0x46c3f8 | — |
| block_16 | BlockNode | B16 | 0x46c40c | — |
| block_17 | BlockNode | B17 | 0x46c420 | — |
| block_18 | BlockNode | B18 | 0x46c430 | — |
| block_19 | BlockNode | B19 | 0x46c494 | — |
| block_20 | BlockNode | B20 | 0x46c4d8 | — |
| block_21 | BlockNode | B21 | 0x46c51c | — |
| block_22 | BlockNode | B22 | 0x46c558 | — |
| block_23 | BlockNode | B23 | 0x46c590 | — |
| block_24 | BlockNode | B24 | 0x46c5cc | — |
| block_25 | BlockNode | B25 | 0x46c604 | — |
| block_26 | BlockNode | B26 | 0x46c74c | — |
| block_27 | BlockNode | B27 | 0x46c618 | — |
| block_28 | BlockNode | B28 | 0x46c5e0 | — |
| block_29 | BlockNode | B29 | 0x46c638 | — |
| block_30 | BlockNode | B30 | 0x46c638 | — |
| block_31 | BlockNode | B31 | 0x46c5a8 | — |
| block_32 | BlockNode | B32 | 0x46c5c4 | — |
| block_33 | BlockNode | B33 | 0x46c568 | — |
| block_34 | BlockNode | B34 | 0x46c588 | — |
| block_35 | BlockNode | B35 | 0x46c530 | — |
| block_36 | BlockNode | B36 | 0x46c550 | — |
| block_37 | BlockNode | B37 | 0x46c4ec | — |
| block_38 | BlockNode | B38 | 0x46c4a8 | — |
| block_39 | BlockNode | B39 | 0x46c464 | — |
| block_40 | BlockNode | B40 | 0x46c714 | — |
| block_41 | BlockNode | B41 | 0x46c644 | — |
| block_42 | BlockNode | B42 | 0x46c654 | — |
| block_43 | BlockNode | B43 | 0x46c678 | — |
| block_44 | BlockNode | B44 | 0x46c67c | — |
| block_45 | BlockNode | B45 | 0x46c688 | — |
| block_46 | BlockNode | B46 | 0x46c6a4 | — |
| block_47 | BlockNode | B47 | 0x46c6c0 | — |
| block_48 | BlockNode | B48 | 0x46c6dc | — |
| block_49 | BlockNode | B49 | 0x46c664 | — |
| block_50 | BlockNode | B50 | 0x46c6f0 | — |
| block_51 | BlockNode | B51 | 0x46c77c | — |
| block_52 | BlockNode | B52 | 0x46c2ec | — |
| block_53 | BlockNode | B53 | 0x46c790 | — |
| block_54 | BlockNode | B54 | 0x46c7a0 | — |
| block_55 | BlockNode | B55 | 0x46c7d0 | — |
| stmt_0 | StmtNode | call | 0x46c2a4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001ae, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x46c2a8 | 1 |
| expr_3 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x100001ae, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x46c2a8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46c2a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f5, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x46c2b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x46c2cc, 1), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | call | 0x46c2c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46c2c4 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x52, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x46c2c4 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x52, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46c2c4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x52, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46c2c4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x52, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46c2c4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x52, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46c2c4 | 11 |
| expr_23 | ExprNode | (unique, 0x100002ec, 8) (const, 0x815ab2, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x46c2c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x46c2d0, 1) | — | — |
| stmt_26 | StmtNode | call | 0x46c2cc | 13 |
| expr_27 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46c2cc | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x516, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46c2cc | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x516, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46c2cc | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x516, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x46c2cc | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x516, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46c2cc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x516, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46c2d0 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x46c2d0 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x46c2d0 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x46c2d0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x46c2d0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | call | 0x46c2dc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x46c2dc | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x46c2dc | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46c2dc | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x46c2dc | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46c2dc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46c2dc | 30 |
| expr_61 | ExprNode | (unique, 0x100003ac, 8) (const, 0x83e378, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x46c2e4 | 31 |
| expr_63 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x46c2e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x46c2fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x46c2e8 | 33 |
| expr_67 | ExprNode | None (ram, 0x46c2fc, 1), (register, 0x4008, 1) | — | — |
| stmt_68 | StmtNode | call | 0x46c2f4 | 34 |
| expr_69 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100003b4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46c2f4 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x70, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46c2f4 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46c2f4 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46c2f4 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46c2f4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x70, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46c2f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100003b4, 8) (const, 0x856ffd, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x46c2f8 | 41 |
| expr_83 | ExprNode | None (ram, 0x46c790, 1) | — | — |
| stmt_84 | StmtNode | call | 0x46c300 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x46c300 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0xdd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46c300 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0xdd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x46c300 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0xdd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46c300 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0xdd, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46c300 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xdd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46c308 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x46c308 | 49 |
| expr_99 | ExprNode | None (ram, 0x46c77c, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x46c344 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffb40, 4) (const, 0x41673334, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46c34c | 51 |
| expr_103 | ExprNode | (register, 0x5180, 4) (const, 0x413e6667, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46c350 | 52 |
| expr_105 | ExprNode | (register, 0x51c0, 4) (const, 0x411c6667, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46c354 | 53 |
| expr_107 | ExprNode | (register, 0x5100, 4) (const, 0x41c53334, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46c380 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb4c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x46c384 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb50, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x46c388 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb54, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x46c38c | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffb44, 4) (const, 0x41a33334, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x46c394 | 58 |
| expr_117 | ExprNode | None (ram, 0x46c754, 1) | — | — |
| stmt_118 | StmtNode | call | 0x46c3a0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x46c3a0 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x18a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x46c3a0 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x18a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46c3a0 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x18a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46c3a0 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x18a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46c3a0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x18a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46c3a0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000037c, 8) (const, 0x839351, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x46c3a4 | 66 |
| expr_133 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x46c3a4 | 67 |
| expr_135 | ExprNode | None (ram, 0x46c430, 1), (unique, 0x31400, 1) | — | — |
| stmt_136 | StmtNode | call | 0x46c3b4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x46c3b4 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x197, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46c3b4 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x197, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x46c3b4 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x197, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x46c3b4 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x197, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46c3b4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x197, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46c3b4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000036c, 8) (const, 0x839343, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x46c3b8 | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x46c3b8 | 76 |
| expr_153 | ExprNode | None (ram, 0x46c430, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | call | 0x46c3c8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x46c3c8 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x1a4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x46c3c8 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x1a4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x46c3c8 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x1a4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x46c3c8 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x1a4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x46c3c8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46c3c8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000035c, 8) (const, 0x839337, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x46c3cc | 84 |
| expr_169 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x46c3cc | 85 |
| expr_171 | ExprNode | None (ram, 0x46c430, 1), (unique, 0x31400, 1) | — | — |
| stmt_172 | StmtNode | call | 0x46c3dc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_174 | StmtNode | assignment | 0x46c3dc | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x1b1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x46c3dc | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x1b1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x46c3dc | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x1b1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x46c3dc | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x1b1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x46c3dc | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1b1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x46c3dc | 92 |
| expr_185 | ExprNode | (unique, 0x1000034c, 8) (const, 0x83932a, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x46c3e0 | 93 |
| expr_187 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x46c3e0 | 94 |
| expr_189 | ExprNode | None (ram, 0x46c430, 1), (unique, 0x31400, 1) | — | — |
| stmt_190 | StmtNode | call | 0x46c3f0 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x46c3f0 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x1be, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x46c3f0 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x1be, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x46c3f0 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x1be, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x46c3f0 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x1be, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46c3f0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1be, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x46c3f0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000033c, 8) (const, 0x83931e, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x46c3f4 | 102 |
| expr_205 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x46c3f4 | 103 |
| expr_207 | ExprNode | None (ram, 0x46c430, 1), (unique, 0x31400, 1) | — | — |
| stmt_208 | StmtNode | call | 0x46c404 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x46c404 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x1cb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x46c404 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x1cb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x46c404 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x1cb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x46c404 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x1cb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x46c404 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x46c404 | 110 |
| expr_221 | ExprNode | (unique, 0x1000032c, 8) (const, 0x839311, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x46c408 | 111 |
| expr_223 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x46c408 | 112 |
| expr_225 | ExprNode | None (ram, 0x46c430, 1), (unique, 0x31400, 1) | — | — |
| stmt_226 | StmtNode | call | 0x46c418 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_228 | StmtNode | assignment | 0x46c418 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x1d8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x46c418 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x1d8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x46c418 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x1d8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x46c418 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x1d8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x46c418 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1d8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x46c418 | 119 |
| expr_239 | ExprNode | (unique, 0x1000031c, 8) (const, 0x839303, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x46c41c | 120 |
| expr_241 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x46c41c | 121 |
| expr_243 | ExprNode | None (ram, 0x46c430, 1), (unique, 0x31400, 1) | — | — |
| stmt_244 | StmtNode | call | 0x46c428 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_246 | StmtNode | assignment | 0x46c428 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x1de, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46c428 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x1de, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46c428 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x1de, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x46c428 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x1de, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x46c428 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1de, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x46c428 | 128 |
| expr_257 | ExprNode | (unique, 0x1000030c, 8) (const, 0x8392ef, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x46c42c | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x46c42c | 130 |
| expr_261 | ExprNode | None (ram, 0x46c714, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x46c430 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x46c430 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x46c430 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x46c430 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x46c430 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x46c430 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x46c434 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb48, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x46c438 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x46c43c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd58, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x46c440 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc58, 8) | — | — |
| stmt_282 | StmtNode | call | 0x46c450 | 141 |
| expr_283 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x40e0, 8), (unique, 0x1000039c, 8), (uni... | — | — |
| stmt_284 | StmtNode | assignment | 0x46c450 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x208, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x46c450 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x208, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x46c450 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x208, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x46c450 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x208, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46c450 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x208, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x46c450 | 147 |
| expr_295 | ExprNode | (unique, 0x1000039c, 8) (const, 0x83cf02, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x46c450 | 148 |
| expr_297 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x46c450 | 149 |
| expr_299 | ExprNode | (unique, 0x10000505, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | call | 0x46c45c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_302 | StmtNode | assignment | 0x46c45c | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x20c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x46c45c | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x20c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x46c45c | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x20c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x46c45c | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x20c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x46c45c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x20c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x46c45c | 156 |
| expr_313 | ExprNode | (unique, 0x10000314, 8) (const, 0x8392ef, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x46c460 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x46c460 | 158 |
| expr_317 | ExprNode | None (ram, 0x46c494, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x46c468 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x46c468 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x211, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x46c468 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x211, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x46c468 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x211, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x46c468 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x211, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x46c468 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x211, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x46c46c | 165 |
| expr_331 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x46c46c | 166 |
| expr_333 | ExprNode | (register, 0x5120, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_334 | StmtNode | call | 0x46c470 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x46c470 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x219, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x46c470 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x219, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x46c470 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x219, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x46c470 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x219, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x46c470 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x219, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x46c474 | 173 |
| expr_347 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x46c474 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x46c478 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x46c484 | 176 |
| expr_353 | ExprNode | (unique, 0x5a00, 1) (const, 0x3ff33333, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x46c484 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (unique, 0x5a00, 1) | — | — |
| stmt_356 | StmtNode | load | 0x46c48c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x46c48c | 179 |
| expr_359 | ExprNode | (unique, 0x10000304, 8) (const, 0x0, 8), (const, 0x8391ac, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x46c48c | 180 |
| expr_361 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000304, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_362 | StmtNode | branch | 0x46c490 | 181 |
| expr_363 | ExprNode | None (ram, 0x46c63c, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x46c490 | 182 |
| expr_365 | ExprNode | (unique, 0x10000495, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x46c490 | 183 |
| expr_367 | ExprNode | (unique, 0x100004c9, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | call | 0x46c4a0 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x46c4a0 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x316, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x46c4a0 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x316, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x46c4a0 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x316, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x46c4a0 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x316, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x46c4a0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x316, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x46c4a0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000324, 8) (const, 0x839303, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x46c4a4 | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x46c4a4 | 192 |
| expr_385 | ExprNode | None (ram, 0x46c4d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | call | 0x46c4ac | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x46c4ac | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x31b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x46c4ac | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x31b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x46c4ac | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x31b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x46c4ac | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x31b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x46c4ac | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x31b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x46c4b0 | 199 |
| expr_399 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x46c4b0 | 200 |
| expr_401 | ExprNode | (register, 0x5120, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_402 | StmtNode | call | 0x46c4b4 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x46c4b4 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x323, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x46c4b4 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x323, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x46c4b4 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x323, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x46c4b4 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x323, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x46c4b4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x323, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x46c4b8 | 207 |
| expr_415 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x46c4b8 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x46c4bc | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x46c4c8 | 210 |
| expr_421 | ExprNode | (unique, 0x5a00, 1) (const, 0x3ff33333, 4), (register, 0x5000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x46c4c8 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (unique, 0x5a00, 1) | — | — |
| stmt_424 | StmtNode | load | 0x46c4d0 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x46c4d0 | 213 |
| expr_427 | ExprNode | (unique, 0x100002f4, 8) (const, 0x0, 8), (const, 0x83919c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x46c4d0 | 214 |
| expr_429 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100002f4, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_430 | StmtNode | branch | 0x46c4d4 | 215 |
| expr_431 | ExprNode | None (ram, 0x46c63c, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x46c4d4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000499, 4) (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x46c4d4 | 217 |
| expr_435 | ExprNode | (unique, 0x100004cd, 4) (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | call | 0x46c4e4 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1... | — | — |
| stmt_438 | StmtNode | assignment | 0x46c4e4 | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffb48, 4) (stack, 0xfffffffffffffb48, 4), (const, 0x35a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x46c4e4 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x35a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x46c4e4 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46c2a4 | (unique, 0x100001ae, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100001ae, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x46c2a8 | (unique, 0x100004f5, 8) = (unique, 0x100001ae, 8) + (const, 0x28, 8) | (unique, 0x100004f5, 8) | (unique, 0x100001ae, 8), (const, 0x28, 8) | exact |
| 2 | 0x46c2a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x46c2a8 | (unique, 0xc200, 8) = cast((unique, 0x100004f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f5, 8) | inferred |
| 4 | 0x46c2b8 | if ((register, 0x4008, 1)) goto (ram, 0x46c2cc, 1) |  | (ram, 0x46c2cc, 1), (register, 0x4008, 1) | inferred |
| 5 | 0x46c2c4 | (ram, 0x319540, 8)((unique, 0x100002ec, 8)) |  | (ram, 0x319540, 8), (unique, 0x100002ec, 8) | inferred |
| 6 | 0x46c2c4 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x52, 4) | inferred |
| 7 | 0x46c2c4 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x52, 4) | inferred |
| 8 | 0x46c2c4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x52, 4) | inferred |
| 9 | 0x46c2c4 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x52, 4) | inferred |
| 10 | 0x46c2c4 | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x52, 4) | inferred |
| 11 | 0x46c2c4 | (unique, 0x100002ec, 8) = copy((const, 0x815ab2, 8)) | (unique, 0x100002ec, 8) | (const, 0x815ab2, 8) | inferred |
| 12 | 0x46c2c8 | branch((ram, 0x46c2d0, 1)) |  | (ram, 0x46c2d0, 1) | inferred |
| 13 | 0x46c2cc | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 14 | 0x46c2cc | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x516, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x516, 4) | inferred |
| 15 | 0x46c2cc | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x516, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x516, 4) | inferred |
| 16 | 0x46c2cc | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x516, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x516, 4) | inferred |
| 17 | 0x46c2cc | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x516, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x516, 4) | inferred |
| 18 | 0x46c2cc | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x516, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x516, 4) | inferred |
| 19 | 0x46c2d0 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 20 | 0x46c2d0 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 21 | 0x46c2d0 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 22 | 0x46c2d0 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4) | inferred |
| 23 | 0x46c2d0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 24 | 0x46c2dc | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x100003ac, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100003ac, 8) | inferred |
| 25 | 0x46c2dc | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x5e, 4) | inferred |
| 26 | 0x46c2dc | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x5e, 4) | inferred |
| 27 | 0x46c2dc | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x5e, 4) | inferred |
| 28 | 0x46c2dc | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x5e, 4) | inferred |
| 29 | 0x46c2dc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5e, 4) | inferred |
| 30 | 0x46c2dc | (unique, 0x100003ac, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100003ac, 8) | (const, 0x83e378, 8) | inferred |
| 31 | 0x46c2e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x46c2e4 | if ((unique, 0x31400, 1)) goto (ram, 0x46c2fc, 1) |  | (ram, 0x46c2fc, 1), (unique, 0x31400, 1) | inferred |
| 33 | 0x46c2e8 | if ((register, 0x4008, 1)) goto (ram, 0x46c2fc, 1) |  | (ram, 0x46c2fc, 1), (register, 0x4008, 1) | inferred |
| 34 | 0x46c2f4 | (ram, 0x319540, 8)((unique, 0x100003b4, 8)) |  | (ram, 0x319540, 8), (unique, 0x100003b4, 8) | inferred |
| 35 | 0x46c2f4 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x70, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x70, 4) | inferred |
| 36 | 0x46c2f4 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x70, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x70, 4) | inferred |
| 37 | 0x46c2f4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x70, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x70, 4) | inferred |
| 38 | 0x46c2f4 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x70, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x70, 4) | inferred |
| 39 | 0x46c2f4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x70, 4) | inferred |
| 40 | 0x46c2f4 | (unique, 0x100003b4, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100003b4, 8) | (const, 0x856ffd, 8) | inferred |
| 41 | 0x46c2f8 | branch((ram, 0x46c790, 1)) |  | (ram, 0x46c790, 1) | inferred |
| 42 | 0x46c300 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x46c300 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0xdd, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0xdd, 4) | inferred |
| 44 | 0x46c300 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0xdd, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0xdd, 4) | inferred |
| 45 | 0x46c300 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0xdd, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0xdd, 4) | inferred |
| 46 | 0x46c300 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0xdd, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0xdd, 4) | inferred |
| 47 | 0x46c300 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xdd, 4) | inferred |
| 48 | 0x46c308 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x46c308 | if ((unique, 0x31600, 1)) goto (ram, 0x46c77c, 1) |  | (ram, 0x46c77c, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x46c344 | (stack, 0xfffffffffffffb40, 4) = copy((const, 0x41673334, 4)) | (stack, 0xfffffffffffffb40, 4) | (const, 0x41673334, 4) | inferred |
| 51 | 0x46c34c | (register, 0x5180, 4) = copy((const, 0x413e6667, 4)) | (register, 0x5180, 4) | (const, 0x413e6667, 4) | inferred |
| 52 | 0x46c350 | (register, 0x51c0, 4) = copy((const, 0x411c6667, 4)) | (register, 0x51c0, 4) | (const, 0x411c6667, 4) | inferred |
| 53 | 0x46c354 | (register, 0x5100, 4) = copy((const, 0x41c53334, 4)) | (register, 0x5100, 4) | (const, 0x41c53334, 4) | inferred |
| 54 | 0x46c380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb4c, 8) | inferred |
| 55 | 0x46c384 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb50, 8) | inferred |
| 56 | 0x46c388 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb54, 8) | inferred |
| 57 | 0x46c38c | (stack, 0xfffffffffffffb44, 4) = copy((const, 0x41a33334, 4)) | (stack, 0xfffffffffffffb44, 4) | (const, 0x41a33334, 4) | inferred |
| 58 | 0x46c394 | branch((ram, 0x46c754, 1)) |  | (ram, 0x46c754, 1) | inferred |
| 59 | 0x46c3a0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x1000037c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000037c, 8) | inferred |
| 60 | 0x46c3a0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x18a, 4) | inferred |
| 61 | 0x46c3a0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x18a, 4) | inferred |
| 62 | 0x46c3a0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x18a, 4) | inferred |
| 63 | 0x46c3a0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x18a, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x18a, 4) | inferred |
| 64 | 0x46c3a0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x18a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x18a, 4) | inferred |
| 65 | 0x46c3a0 | (unique, 0x1000037c, 8) = copy((const, 0x839351, 8)) | (unique, 0x1000037c, 8) | (const, 0x839351, 8) | inferred |
| 66 | 0x46c3a4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x46c3a4 | if ((unique, 0x31400, 1)) goto (ram, 0x46c430, 1) |  | (ram, 0x46c430, 1), (unique, 0x31400, 1) | inferred |
| 68 | 0x46c3b4 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x1000036c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000036c, 8) | inferred |
| 69 | 0x46c3b4 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x197, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x197, 4) | inferred |
| 70 | 0x46c3b4 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x197, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x197, 4) | inferred |
| 71 | 0x46c3b4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x197, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x197, 4) | inferred |
| 72 | 0x46c3b4 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x197, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x197, 4) | inferred |
| 73 | 0x46c3b4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x197, 4) | inferred |
| 74 | 0x46c3b4 | (unique, 0x1000036c, 8) = copy((const, 0x839343, 8)) | (unique, 0x1000036c, 8) | (const, 0x839343, 8) | inferred |
| 75 | 0x46c3b8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x46c3b8 | if ((unique, 0x31400, 1)) goto (ram, 0x46c430, 1) |  | (ram, 0x46c430, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x46c3c8 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x1000035c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000035c, 8) | inferred |
| 78 | 0x46c3c8 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x1a4, 4) | inferred |
| 79 | 0x46c3c8 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x1a4, 4) | inferred |
| 80 | 0x46c3c8 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x1a4, 4) | inferred |
| 81 | 0x46c3c8 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x1a4, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x1a4, 4) | inferred |
| 82 | 0x46c3c8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4) | inferred |
| 83 | 0x46c3c8 | (unique, 0x1000035c, 8) = copy((const, 0x839337, 8)) | (unique, 0x1000035c, 8) | (const, 0x839337, 8) | inferred |
| 84 | 0x46c3cc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x46c3cc | if ((unique, 0x31400, 1)) goto (ram, 0x46c430, 1) |  | (ram, 0x46c430, 1), (unique, 0x31400, 1) | inferred |
| 86 | 0x46c3dc | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x1000034c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000034c, 8) | inferred |
| 87 | 0x46c3dc | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x1b1, 4) | inferred |
| 88 | 0x46c3dc | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x1b1, 4) | inferred |
| 89 | 0x46c3dc | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x1b1, 4) | inferred |
| 90 | 0x46c3dc | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x1b1, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x1b1, 4) | inferred |
| 91 | 0x46c3dc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1b1, 4) | inferred |
| 92 | 0x46c3dc | (unique, 0x1000034c, 8) = copy((const, 0x83932a, 8)) | (unique, 0x1000034c, 8) | (const, 0x83932a, 8) | inferred |
| 93 | 0x46c3e0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x46c3e0 | if ((unique, 0x31400, 1)) goto (ram, 0x46c430, 1) |  | (ram, 0x46c430, 1), (unique, 0x31400, 1) | inferred |
| 95 | 0x46c3f0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x1000033c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000033c, 8) | inferred |
| 96 | 0x46c3f0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x1be, 4) | inferred |
| 97 | 0x46c3f0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x1be, 4) | inferred |
| 98 | 0x46c3f0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x1be, 4) | inferred |
| 99 | 0x46c3f0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x1be, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x1be, 4) | inferred |
| 100 | 0x46c3f0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1be, 4) | inferred |
| 101 | 0x46c3f0 | (unique, 0x1000033c, 8) = copy((const, 0x83931e, 8)) | (unique, 0x1000033c, 8) | (const, 0x83931e, 8) | inferred |
| 102 | 0x46c3f4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x46c3f4 | if ((unique, 0x31400, 1)) goto (ram, 0x46c430, 1) |  | (ram, 0x46c430, 1), (unique, 0x31400, 1) | inferred |
| 104 | 0x46c404 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x1000032c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000032c, 8) | inferred |
| 105 | 0x46c404 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x1cb, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x1cb, 4) | inferred |
| 106 | 0x46c404 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x1cb, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x1cb, 4) | inferred |
| 107 | 0x46c404 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x1cb, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x1cb, 4) | inferred |
| 108 | 0x46c404 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x1cb, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x1cb, 4) | inferred |
| 109 | 0x46c404 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1cb, 4) | inferred |
| 110 | 0x46c404 | (unique, 0x1000032c, 8) = copy((const, 0x839311, 8)) | (unique, 0x1000032c, 8) | (const, 0x839311, 8) | inferred |
| 111 | 0x46c408 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x46c408 | if ((unique, 0x31400, 1)) goto (ram, 0x46c430, 1) |  | (ram, 0x46c430, 1), (unique, 0x31400, 1) | inferred |
| 113 | 0x46c418 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x1000031c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000031c, 8) | inferred |
| 114 | 0x46c418 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x1d8, 4) | inferred |
| 115 | 0x46c418 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x1d8, 4) | inferred |
| 116 | 0x46c418 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x1d8, 4) | inferred |
| 117 | 0x46c418 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x1d8, 4) | inferred |
| 118 | 0x46c418 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d8, 4) | inferred |
| 119 | 0x46c418 | (unique, 0x1000031c, 8) = copy((const, 0x839303, 8)) | (unique, 0x1000031c, 8) | (const, 0x839303, 8) | inferred |
| 120 | 0x46c41c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x46c41c | if ((unique, 0x31400, 1)) goto (ram, 0x46c430, 1) |  | (ram, 0x46c430, 1), (unique, 0x31400, 1) | inferred |
| 122 | 0x46c428 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x1000030c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x1000030c, 8) | inferred |
| 123 | 0x46c428 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x1de, 4) | inferred |
| 124 | 0x46c428 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x1de, 4) | inferred |
| 125 | 0x46c428 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x1de, 4) | inferred |
| 126 | 0x46c428 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x1de, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x1de, 4) | inferred |
| 127 | 0x46c428 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1de, 4) | inferred |
| 128 | 0x46c428 | (unique, 0x1000030c, 8) = copy((const, 0x8392ef, 8)) | (unique, 0x1000030c, 8) | (const, 0x8392ef, 8) | inferred |
| 129 | 0x46c42c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x46c42c | if ((unique, 0x31600, 1)) goto (ram, 0x46c714, 1) |  | (ram, 0x46c714, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x46c430 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (st... | inferred |
| 132 | 0x46c430 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (st... | inferred |
| 133 | 0x46c430 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (st... | inferred |
| 134 | 0x46c430 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (st... | inferred |
| 135 | 0x46c430 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 136 | 0x46c430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | inferred |
| 137 | 0x46c434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb48, 8) | inferred |
| 138 | 0x46c438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 139 | 0x46c43c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd58, 8) | inferred |
| 140 | 0x46c440 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc58, 8) | inferred |
| 141 | 0x46c450 | (ram, 0x31cbd0, 8)((register, 0x40e0, 8), (unique, 0x1000039c, 8), (unique, 0x23700, 8), (unique, 0x100004fd, 8), (unique, 0x10000505, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x40e0, 8), (unique, 0x1000039c, 8),... | inferred |
| 142 | 0x46c450 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x208, 4) | inferred |
| 143 | 0x46c450 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x208, 4) | inferred |
| 144 | 0x46c450 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x208, 4) | inferred |
| 145 | 0x46c450 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x208, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x208, 4) | inferred |
| 146 | 0x46c450 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x208, 4) | inferred |
| 147 | 0x46c450 | (unique, 0x1000039c, 8) = copy((const, 0x83cf02, 8)) | (unique, 0x1000039c, 8) | (const, 0x83cf02, 8) | inferred |
| 148 | 0x46c450 | (unique, 0x100004fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004fd, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x46c450 | (unique, 0x10000505, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000505, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x46c45c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x10000314, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000314, 8) | inferred |
| 151 | 0x46c45c | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x20c, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x20c, 4) | inferred |
| 152 | 0x46c45c | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x20c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x20c, 4) | inferred |
| 153 | 0x46c45c | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x20c, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x20c, 4) | inferred |
| 154 | 0x46c45c | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x20c, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x20c, 4) | inferred |
| 155 | 0x46c45c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x20c, 4) | inferred |
| 156 | 0x46c45c | (unique, 0x10000314, 8) = copy((const, 0x8392ef, 8)) | (unique, 0x10000314, 8) | (const, 0x8392ef, 8) | inferred |
| 157 | 0x46c460 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x46c460 | if ((unique, 0x31600, 1)) goto (ram, 0x46c494, 1) |  | (ram, 0x46c494, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x46c468 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 160 | 0x46c468 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x211, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x211, 4) | inferred |
| 161 | 0x46c468 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x211, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x211, 4) | inferred |
| 162 | 0x46c468 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x211, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x211, 4) | inferred |
| 163 | 0x46c468 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x211, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x211, 4) | inferred |
| 164 | 0x46c468 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x211, 4) | inferred |
| 165 | 0x46c46c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 166 | 0x46c46c | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 167 | 0x46c470 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 168 | 0x46c470 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x219, 4) | inferred |
| 169 | 0x46c470 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x219, 4) | inferred |
| 170 | 0x46c470 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x219, 4) | inferred |
| 171 | 0x46c470 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x219, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x219, 4) | inferred |
| 172 | 0x46c470 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x219, 4) | inferred |
| 173 | 0x46c474 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 174 | 0x46c474 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 175 | 0x46c478 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x46c484 | (unique, 0x5a00, 1) = float_less((const, 0x3ff33333, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x3ff33333, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x46c484 | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 178 | 0x46c48c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 179 | 0x46c48c | (unique, 0x10000304, 8) = ptrsub((const, 0x0, 8), (const, 0x8391ac, 8)) | (unique, 0x10000304, 8) | (const, 0x0, 8), (const, 0x8391ac, 8) | inferred |
| 180 | 0x46c48c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000304, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000304, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 181 | 0x46c490 | branch((ram, 0x46c63c, 1)) |  | (ram, 0x46c63c, 1) | inferred |
| 182 | 0x46c490 | (unique, 0x10000495, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000495, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x46c490 | (unique, 0x100004c9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004c9, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x46c4a0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x10000324, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000324, 8) | inferred |
| 185 | 0x46c4a0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x316, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x316, 4) | inferred |
| 186 | 0x46c4a0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x316, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x316, 4) | inferred |
| 187 | 0x46c4a0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x316, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x316, 4) | inferred |
| 188 | 0x46c4a0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x316, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x316, 4) | inferred |
| 189 | 0x46c4a0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x316, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x316, 4) | inferred |
| 190 | 0x46c4a0 | (unique, 0x10000324, 8) = copy((const, 0x839303, 8)) | (unique, 0x10000324, 8) | (const, 0x839303, 8) | inferred |
| 191 | 0x46c4a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x46c4a4 | if ((unique, 0x31600, 1)) goto (ram, 0x46c4d8, 1) |  | (ram, 0x46c4d8, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x46c4ac | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 194 | 0x46c4ac | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x31b, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x31b, 4) | inferred |
| 195 | 0x46c4ac | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x31b, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x31b, 4) | inferred |
| 196 | 0x46c4ac | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x31b, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x31b, 4) | inferred |
| 197 | 0x46c4ac | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x31b, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x31b, 4) | inferred |
| 198 | 0x46c4ac | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x31b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x31b, 4) | inferred |
| 199 | 0x46c4b0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 200 | 0x46c4b0 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 201 | 0x46c4b4 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 202 | 0x46c4b4 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x323, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x323, 4) | inferred |
| 203 | 0x46c4b4 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x323, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x323, 4) | inferred |
| 204 | 0x46c4b4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x323, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x323, 4) | inferred |
| 205 | 0x46c4b4 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x323, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x323, 4) | inferred |
| 206 | 0x46c4b4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x323, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x323, 4) | inferred |
| 207 | 0x46c4b8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 208 | 0x46c4b8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 209 | 0x46c4bc | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x46c4c8 | (unique, 0x5a00, 1) = float_less((const, 0x3ff33333, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x3ff33333, 4), (register, 0x5000, 4) | inferred |
| 211 | 0x46c4c8 | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 212 | 0x46c4d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 213 | 0x46c4d0 | (unique, 0x100002f4, 8) = ptrsub((const, 0x0, 8), (const, 0x83919c, 8)) | (unique, 0x100002f4, 8) | (const, 0x0, 8), (const, 0x83919c, 8) | inferred |
| 214 | 0x46c4d0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100002f4, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100002f4, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 215 | 0x46c4d4 | branch((ram, 0x46c63c, 1)) |  | (ram, 0x46c63c, 1) | inferred |
| 216 | 0x46c4d4 | (unique, 0x10000499, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000499, 4) | (register, 0x5000, 4) | inferred |
| 217 | 0x46c4d4 | (unique, 0x100004cd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004cd, 4) | (register, 0x5000, 4) | inferred |
| 218 | 0x46c4e4 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x10000334, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000334, 8) | inferred |
| 219 | 0x46c4e4 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x35a, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x35a, 4) | inferred |
| 220 | 0x46c4e4 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x35a, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x35a, 4) | inferred |
| 221 | 0x46c4e4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x35a, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x35a, 4) | inferred |
| 222 | 0x46c4e4 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x35a, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x35a, 4) | inferred |
| 223 | 0x46c4e4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x35a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x35a, 4) | inferred |
| 224 | 0x46c4e4 | (unique, 0x10000334, 8) = copy((const, 0x839311, 8)) | (unique, 0x10000334, 8) | (const, 0x839311, 8) | inferred |
| 225 | 0x46c4e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x46c4e8 | if ((unique, 0x31600, 1)) goto (ram, 0x46c51c, 1) |  | (ram, 0x46c51c, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x46c4f0 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 228 | 0x46c4f0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x35f, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x35f, 4) | inferred |
| 229 | 0x46c4f0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x35f, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x35f, 4) | inferred |
| 230 | 0x46c4f0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x35f, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x35f, 4) | inferred |
| 231 | 0x46c4f0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x35f, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x35f, 4) | inferred |
| 232 | 0x46c4f0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x35f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x35f, 4) | inferred |
| 233 | 0x46c4f4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 234 | 0x46c4f4 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 235 | 0x46c4f8 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 236 | 0x46c4f8 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x367, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x367, 4) | inferred |
| 237 | 0x46c4f8 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x367, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x367, 4) | inferred |
| 238 | 0x46c4f8 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x367, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x367, 4) | inferred |
| 239 | 0x46c4f8 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x367, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x367, 4) | inferred |
| 240 | 0x46c4f8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x367, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x367, 4) | inferred |
| 241 | 0x46c4fc | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 242 | 0x46c4fc | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 243 | 0x46c500 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 244 | 0x46c50c | (unique, 0x5a00, 1) = float_less((const, 0x3ff33333, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x3ff33333, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x46c50c | (register, 0x4040, 8) = int_zext((unique, 0x5a00, 1)) | (register, 0x4040, 8) | (unique, 0x5a00, 1) | inferred |
| 246 | 0x46c514 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 247 | 0x46c514 | (unique, 0x100002fc, 8) = ptrsub((const, 0x0, 8), (const, 0x8391a4, 8)) | (unique, 0x100002fc, 8) | (const, 0x0, 8), (const, 0x8391a4, 8) | inferred |
| 248 | 0x46c514 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100002fc, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100002fc, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 249 | 0x46c518 | branch((ram, 0x46c63c, 1)) |  | (ram, 0x46c63c, 1) | inferred |
| 250 | 0x46c518 | (unique, 0x1000049d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000049d, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x46c518 | (unique, 0x100004d1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004d1, 4) | (register, 0x5000, 4) | inferred |
| 252 | 0x46c528 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x10000344, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000344, 8) | inferred |
| 253 | 0x46c528 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x39e, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x39e, 4) | inferred |
| 254 | 0x46c528 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x39e, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x39e, 4) | inferred |
| 255 | 0x46c528 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x39e, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x39e, 4) | inferred |
| 256 | 0x46c528 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x39e, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x39e, 4) | inferred |
| 257 | 0x46c528 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x39e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x39e, 4) | inferred |
| 258 | 0x46c528 | (unique, 0x10000344, 8) = copy((const, 0x83931e, 8)) | (unique, 0x10000344, 8) | (const, 0x83931e, 8) | inferred |
| 259 | 0x46c52c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x46c52c | if ((unique, 0x31600, 1)) goto (ram, 0x46c558, 1) |  | (ram, 0x46c558, 1), (unique, 0x31600, 1) | inferred |
| 261 | 0x46c534 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 262 | 0x46c534 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x3a3, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x3a3, 4) | inferred |
| 263 | 0x46c534 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x3a3, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x3a3, 4) | inferred |
| 264 | 0x46c534 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x3a3, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x3a3, 4) | inferred |
| 265 | 0x46c534 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x3a3, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x3a3, 4) | inferred |
| 266 | 0x46c534 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3a3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3a3, 4) | inferred |
| 267 | 0x46c538 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 268 | 0x46c538 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 269 | 0x46c53c | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 270 | 0x46c53c | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x3ab, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x3ab, 4) | inferred |
| 271 | 0x46c53c | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x3ab, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x3ab, 4) | inferred |
| 272 | 0x46c53c | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x3ab, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x3ab, 4) | inferred |
| 273 | 0x46c53c | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x3ab, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x3ab, 4) | inferred |
| 274 | 0x46c53c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3ab, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3ab, 4) | inferred |
| 275 | 0x46c540 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 276 | 0x46c540 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 277 | 0x46c544 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x46c550 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 279 | 0x46c550 | if ((unique, 0x4100, 1)) goto (ram, 0x46c554, 1) |  | (ram, 0x46c554, 1), (unique, 0x4100, 1) | inferred |
| 280 | 0x46c550 | (register, 0x5000, 4) = copy((const, 0x41e80000, 4)) | (register, 0x5000, 4) | (const, 0x41e80000, 4) | inferred |
| 281 | 0x46c550 | (unique, 0x100004bd, 4) = copy((register, 0x5100, 4)) | (unique, 0x100004bd, 4) | (register, 0x5100, 4) | inferred |
| 282 | 0x46c550 | (unique, 0x100004c1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004c1, 4) | (register, 0x5000, 4) | inferred |
| 283 | 0x46c550 | (unique, 0x100004f1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100004f1, 4) | (register, 0x5100, 4) | inferred |
| 284 | 0x46c560 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x10000384, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000384, 8) | inferred |
| 285 | 0x46c560 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x3db, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x3db, 4) | inferred |
| 286 | 0x46c560 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x3db, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x3db, 4) | inferred |
| 287 | 0x46c560 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x3db, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x3db, 4) | inferred |
| 288 | 0x46c560 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x3db, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x3db, 4) | inferred |
| 289 | 0x46c560 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3db, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3db, 4) | inferred |
| 290 | 0x46c560 | (unique, 0x10000384, 8) = copy((const, 0x839351, 8)) | (unique, 0x10000384, 8) | (const, 0x839351, 8) | inferred |
| 291 | 0x46c564 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x46c564 | if ((unique, 0x31600, 1)) goto (ram, 0x46c590, 1) |  | (ram, 0x46c590, 1), (unique, 0x31600, 1) | inferred |
| 293 | 0x46c56c | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 294 | 0x46c56c | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x3e0, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x3e0, 4) | inferred |
| 295 | 0x46c56c | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x3e0, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x3e0, 4) | inferred |
| 296 | 0x46c56c | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x3e0, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x3e0, 4) | inferred |
| 297 | 0x46c56c | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x3e0, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x3e0, 4) | inferred |
| 298 | 0x46c56c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3e0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3e0, 4) | inferred |
| 299 | 0x46c570 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 300 | 0x46c570 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 301 | 0x46c574 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 302 | 0x46c574 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x3e8, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x3e8, 4) | inferred |
| 303 | 0x46c574 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x3e8, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x3e8, 4) | inferred |
| 304 | 0x46c574 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x3e8, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x3e8, 4) | inferred |
| 305 | 0x46c574 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x3e8, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x3e8, 4) | inferred |
| 306 | 0x46c574 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3e8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3e8, 4) | inferred |
| 307 | 0x46c578 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 308 | 0x46c578 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 309 | 0x46c57c | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 310 | 0x46c588 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 311 | 0x46c588 | if ((unique, 0x4100, 1)) goto (ram, 0x46c58c, 1) |  | (ram, 0x46c58c, 1), (unique, 0x4100, 1) | inferred |
| 312 | 0x46c588 | (register, 0x5000, 4) = copy((const, 0x41380000, 4)) | (register, 0x5000, 4) | (const, 0x41380000, 4) | inferred |
| 313 | 0x46c588 | (unique, 0x100004b5, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004b5, 4) | (register, 0x51c0, 4) | inferred |
| 314 | 0x46c588 | (unique, 0x100004b9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004b9, 4) | (register, 0x5000, 4) | inferred |
| 315 | 0x46c588 | (unique, 0x100004e9, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100004e9, 4) | (register, 0x51c0, 4) | inferred |
| 316 | 0x46c588 | (unique, 0x100004ed, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004ed, 4) | (register, 0x5000, 4) | inferred |
| 317 | 0x46c59c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x10000374, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000374, 8) | inferred |
| 318 | 0x46c59c | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x41f, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x41f, 4) | inferred |
| 319 | 0x46c59c | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x41f, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x41f, 4) | inferred |
| 320 | 0x46c59c | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x41f, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x41f, 4) | inferred |
| 321 | 0x46c59c | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x41f, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x41f, 4) | inferred |
| 322 | 0x46c59c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x41f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x41f, 4) | inferred |
| 323 | 0x46c59c | (unique, 0x10000374, 8) = copy((const, 0x839343, 8)) | (unique, 0x10000374, 8) | (const, 0x839343, 8) | inferred |
| 324 | 0x46c5a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x46c5a4 | if ((unique, 0x31600, 1)) goto (ram, 0x46c5cc, 1) |  | (ram, 0x46c5cc, 1), (unique, 0x31600, 1) | inferred |
| 326 | 0x46c5a8 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 327 | 0x46c5a8 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x424, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x424, 4) | inferred |
| 328 | 0x46c5a8 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x424, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x424, 4) | inferred |
| 329 | 0x46c5a8 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x424, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x424, 4) | inferred |
| 330 | 0x46c5a8 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x424, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x424, 4) | inferred |
| 331 | 0x46c5a8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x424, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x424, 4) | inferred |
| 332 | 0x46c5ac | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 333 | 0x46c5ac | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 334 | 0x46c5b0 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 335 | 0x46c5b0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x42c, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x42c, 4) | inferred |
| 336 | 0x46c5b0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x42c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x42c, 4) | inferred |
| 337 | 0x46c5b0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x42c, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x42c, 4) | inferred |
| 338 | 0x46c5b0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x42c, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x42c, 4) | inferred |
| 339 | 0x46c5b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x42c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x42c, 4) | inferred |
| 340 | 0x46c5b4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 341 | 0x46c5b4 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 342 | 0x46c5b8 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x46c5c4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 344 | 0x46c5c4 | if ((unique, 0x4100, 1)) goto (ram, 0x46c5c8, 1) |  | (ram, 0x46c5c8, 1), (unique, 0x4100, 1) | inferred |
| 345 | 0x46c5c4 | (register, 0x5000, 4) = copy((const, 0x41600000, 4)) | (register, 0x5000, 4) | (const, 0x41600000, 4) | inferred |
| 346 | 0x46c5c4 | (unique, 0x100004ad, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004ad, 4) | (register, 0x5180, 4) | inferred |
| 347 | 0x46c5c4 | (unique, 0x100004b1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004b1, 4) | (register, 0x5000, 4) | inferred |
| 348 | 0x46c5c4 | (unique, 0x100004e1, 4) = copy((register, 0x5180, 4)) | (unique, 0x100004e1, 4) | (register, 0x5180, 4) | inferred |
| 349 | 0x46c5c4 | (unique, 0x100004e5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004e5, 4) | (register, 0x5000, 4) | inferred |
| 350 | 0x46c5d8 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x10000354, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000354, 8) | inferred |
| 351 | 0x46c5d8 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x463, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x463, 4) | inferred |
| 352 | 0x46c5d8 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x463, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x463, 4) | inferred |
| 353 | 0x46c5d8 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x463, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x463, 4) | inferred |
| 354 | 0x46c5d8 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x463, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x463, 4) | inferred |
| 355 | 0x46c5d8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x463, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x463, 4) | inferred |
| 356 | 0x46c5d8 | (unique, 0x10000354, 8) = copy((const, 0x83932a, 8)) | (unique, 0x10000354, 8) | (const, 0x83932a, 8) | inferred |
| 357 | 0x46c5dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x46c5dc | if ((unique, 0x31600, 1)) goto (ram, 0x46c604, 1) |  | (ram, 0x46c604, 1), (unique, 0x31600, 1) | inferred |
| 359 | 0x46c5e0 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 360 | 0x46c5e0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x467, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x467, 4) | inferred |
| 361 | 0x46c5e0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x467, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x467, 4) | inferred |
| 362 | 0x46c5e0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x467, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x467, 4) | inferred |
| 363 | 0x46c5e0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x467, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x467, 4) | inferred |
| 364 | 0x46c5e0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x467, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x467, 4) | inferred |
| 365 | 0x46c5e4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 366 | 0x46c5e4 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 367 | 0x46c5e8 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 368 | 0x46c5e8 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x46f, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x46f, 4) | inferred |
| 369 | 0x46c5e8 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x46f, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x46f, 4) | inferred |
| 370 | 0x46c5e8 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x46f, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x46f, 4) | inferred |
| 371 | 0x46c5e8 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x46f, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x46f, 4) | inferred |
| 372 | 0x46c5e8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x46f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x46f, 4) | inferred |
| 373 | 0x46c5f0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 374 | 0x46c5f0 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 375 | 0x46c5f4 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 376 | 0x46c5fc | (register, 0x5000, 4) = copy((const, 0x41c00000, 4)) | (register, 0x5000, 4) | (const, 0x41c00000, 4) | inferred |
| 377 | 0x46c600 | branch((ram, 0x46c638, 1)) |  | (ram, 0x46c638, 1) | inferred |
| 378 | 0x46c600 | (unique, 0x10000485, 4) = copy((stack, 0xfffffffffffffb44, 4)) | (unique, 0x10000485, 4) | (stack, 0xfffffffffffffb44, 4) | inferred |
| 379 | 0x46c610 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x40e0, 8), (unique, 0x10000364, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x40e0, 8), (unique, 0x10000364, 8) | inferred |
| 380 | 0x46c610 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x4ac, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x4ac, 4) | inferred |
| 381 | 0x46c610 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x4ac, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x4ac, 4) | inferred |
| 382 | 0x46c610 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x4ac, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x4ac, 4) | inferred |
| 383 | 0x46c610 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x4ac, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x4ac, 4) | inferred |
| 384 | 0x46c610 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4ac, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4ac, 4) | inferred |
| 385 | 0x46c610 | (unique, 0x10000364, 8) = copy((const, 0x839337, 8)) | (unique, 0x10000364, 8) | (const, 0x839337, 8) | inferred |
| 386 | 0x46c614 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x46c614 | if ((unique, 0x31600, 1)) goto (ram, 0x46c74c, 1) |  | (ram, 0x46c74c, 1), (unique, 0x31600, 1) | inferred |
| 388 | 0x46c618 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 389 | 0x46c618 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x4b0, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x4b0, 4) | inferred |
| 390 | 0x46c618 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x4b0, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x4b0, 4) | inferred |
| 391 | 0x46c618 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x4b0, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x4b0, 4) | inferred |
| 392 | 0x46c618 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x4b0, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x4b0, 4) | inferred |
| 393 | 0x46c618 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4b0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4b0, 4) | inferred |
| 394 | 0x46c61c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 395 | 0x46c61c | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 396 | 0x46c620 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 397 | 0x46c620 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x4b8, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x4b8, 4) | inferred |
| 398 | 0x46c620 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x4b8, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x4b8, 4) | inferred |
| 399 | 0x46c620 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x4b8, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x4b8, 4) | inferred |
| 400 | 0x46c620 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x4b8, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x4b8, 4) | inferred |
| 401 | 0x46c620 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x4b8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x4b8, 4) | inferred |
| 402 | 0x46c628 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 403 | 0x46c628 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 404 | 0x46c62c | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x46c634 | (register, 0x5000, 4) = copy((const, 0x41880000, 4)) | (register, 0x5000, 4) | (const, 0x41880000, 4) | inferred |
| 406 | 0x46c634 | (unique, 0x10000481, 4) = copy((stack, 0xfffffffffffffb40, 4)) | (unique, 0x10000481, 4) | (stack, 0xfffffffffffffb40, 4) | inferred |
| 407 | 0x46c638 | if ((unique, 0x100002df, 1)) goto (ram, 0x46c63c, 1) |  | (ram, 0x46c63c, 1), (unique, 0x100002df, 1) | inferred |
| 408 | 0x46c638 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x46c638 | (register, 0x5020, 4) = phi((unique, 0x10000485, 4), (unique, 0x10000481, 4)) | (register, 0x5020, 4) | (unique, 0x10000485, 4), (unique, 0x10000481, 4) | inferred |
| 410 | 0x46c638 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 411 | 0x46c638 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 412 | 0x46c638 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 413 | 0x46c638 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 414 | 0x46c638 | (unique, 0x100002df, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x100002df, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 415 | 0x46c638 | (unique, 0x100004a1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004a1, 4) | (register, 0x5020, 4) | inferred |
| 416 | 0x46c638 | (unique, 0x100004a5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004a5, 4) | (register, 0x5000, 4) | inferred |
| 417 | 0x46c638 | (unique, 0x100004d5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004d5, 4) | (register, 0x5020, 4) | inferred |
| 418 | 0x46c638 | (unique, 0x100004d9, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004d9, 4) | (register, 0x5000, 4) | inferred |
| 419 | 0x46c644 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4), (st... | inferred |
| 420 | 0x46c644 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (st... | inferred |
| 421 | 0x46c644 | (stack, 0xfffffffffffffb50, 4) = phi((unique, 0x10000491, 4), (unique, 0x10000495, 4), (unique, 0x10000499, 4), (unique, 0x1000049d, 4), (unique, 0x100004a1, 4), (unique, 0x100004a5, 4), (unique, 0x100004a9, 4), (unique, 0x100004ad, 4), (unique, 0x100004b1, 4), (unique, 0x100004b5, 4), (unique, 0x100004b9, 4), (unique, 0x100004bd, 4), (register, 0x5000, 4)) | (stack, 0xfffffffffffffb50, 4) | (unique, 0x10000491, 4), (unique, 0x10000495, 4), (unique, 0x100004... | inferred |
| 422 | 0x46c644 | (stack, 0xfffffffffffffb54, 4) = phi((unique, 0x100004c5, 4), (unique, 0x100004c9, 4), (unique, 0x100004cd, 4), (unique, 0x100004d1, 4), (unique, 0x100004d5, 4), (unique, 0x100004d9, 4), (unique, 0x100004dd, 4), (unique, 0x100004e1, 4), (unique, 0x100004e5, 4), (unique, 0x100004e9, 4), (unique, 0x100004ed, 4), (unique, 0x100004f1, 4), (unique, 0x100004c1, 4)) | (stack, 0xfffffffffffffb54, 4) | (unique, 0x100004c5, 4), (unique, 0x100004c9, 4), (unique, 0x100004... | inferred |
| 423 | 0x46c644 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 424 | 0x46c64c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 425 | 0x46c650 | (unique, 0x23700, 8) = copy((const, 0x9d2608, 8)) | (unique, 0x23700, 8) | (const, 0x9d2608, 8) | inferred |
| 426 | 0x46c650 | (unique, 0x10000471, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000471, 8) | (register, 0x40c0, 8) | inferred |
| 427 | 0x46c654 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 428 | 0x46c654 | (register, 0x40c0, 8) = phi((unique, 0x10000471, 8), (unique, 0x10000479, 8)) | (register, 0x40c0, 8) | (unique, 0x10000471, 8), (unique, 0x10000479, 8) | inferred |
| 429 | 0x46c654 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 430 | 0x46c654 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 431 | 0x46c654 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 432 | 0x46c654 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 433 | 0x46c654 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4) | inferred |
| 434 | 0x46c654 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 435 | 0x46c654 | (unique, 0x100003c4, 8) = ptrsub((const, 0x0, 8), (const, 0x95e750, 8)) | (unique, 0x100003c4, 8) | (const, 0x0, 8), (const, 0x95e750, 8) | inferred |
| 436 | 0x46c654 | (unique, 0xe300, 8) = ptradd((unique, 0x100003c4, 8), (register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003c4, 8), (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 437 | 0x46c658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc58, 8) | inferred |
| 438 | 0x46c65c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 439 | 0x46c65c | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x263, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x263, 4) | inferred |
| 440 | 0x46c65c | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x263, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x263, 4) | inferred |
| 441 | 0x46c65c | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x263, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x263, 4) | inferred |
| 442 | 0x46c65c | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x263, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x263, 4) | inferred |
| 443 | 0x46c65c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x263, 4) | inferred |
| 444 | 0x46c660 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 445 | 0x46c660 | if ((unique, 0x31500, 1)) goto (ram, 0x46c678, 1) |  | (ram, 0x46c678, 1), (unique, 0x31500, 1) | inferred |
| 446 | 0x46c668 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 447 | 0x46c66c | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x10, 8) | exact |
| 448 | 0x46c670 | (unique, 0x2b00, 1) = int_sless((register, 0x40c0, 8), (const, 0x89, 8)) | (unique, 0x2b00, 1) | (register, 0x40c0, 8), (const, 0x89, 8) | inferred |
| 449 | 0x46c670 | if ((unique, 0x2b00, 1)) goto (ram, 0x46c654, 1) |  | (ram, 0x46c654, 1), (unique, 0x2b00, 1) | inferred |
| 450 | 0x46c670 | (unique, 0x10000479, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000479, 8) | (unique, 0x23700, 8) | inferred |
| 451 | 0x46c678 | if ((register, 0x4008, 1)) goto (ram, 0x46c690, 1) |  | (ram, 0x46c690, 1), (register, 0x4008, 1) | inferred |
| 452 | 0x46c678 | (unique, 0x1000048d, 4) = copy((stack, 0xfffffffffffffb48, 4)) | (unique, 0x1000048d, 4) | (stack, 0xfffffffffffffb48, 4) | inferred |
| 453 | 0x46c680 | (register, 0x100, 1) = float_less((stack, 0xfffffffffffffb48, 4), (const, 0x43200000, 4)) | (register, 0x100, 1) | (stack, 0xfffffffffffffb48, 4), (const, 0x43200000, 4) | inferred |
| 454 | 0x46c684 | if ((register, 0x100, 1)) goto (ram, 0x46c698, 1) |  | (ram, 0x46c698, 1), (register, 0x100, 1) | inferred |
| 455 | 0x46c688 | (register, 0x5120, 4) = float_add((stack, 0xfffffffffffffb48, 4), (const, 0x0, 4)) | (register, 0x5120, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x0, 4) | inferred |
| 456 | 0x46c68c | branch((ram, 0x46c6a0, 1)) |  | (ram, 0x46c6a0, 1) | inferred |
| 457 | 0x46c6a4 | (stack, 0xfffffffffffffb48, 4) = phi((register, 0x5120, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (register, 0x5120, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 458 | 0x46c6a4 | (unique, 0x1000046d, 4) = copy((stack, 0xfffffffffffffb48, 4)) | (unique, 0x1000046d, 4) | (stack, 0xfffffffffffffb48, 4) | inferred |
| 459 | 0x46c6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc58, 8) | inferred |
| 460 | 0x46c6b0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x1000038c, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x1000038c, 8) | inferred |
| 461 | 0x46c6b0 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x2c4, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x2c4, 4) | inferred |
| 462 | 0x46c6b0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x2c4, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x2c4, 4) | inferred |
| 463 | 0x46c6b0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x2c4, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x2c4, 4) | inferred |
| 464 | 0x46c6b0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x2c4, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x2c4, 4) | inferred |
| 465 | 0x46c6b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2c4, 4) | inferred |
| 466 | 0x46c6b0 | (unique, 0x1000038c, 8) = copy((const, 0x83c9ac, 8)) | (unique, 0x1000038c, 8) | (const, 0x83c9ac, 8) | inferred |
| 467 | 0x46c6b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 468 | 0x46c6b4 | if ((unique, 0x31500, 1)) goto (ram, 0x46c6c0, 1) |  | (ram, 0x46c6c0, 1), (unique, 0x31500, 1) | inferred |
| 469 | 0x46c6c8 | (register, 0x5000, 4) = float_add((unique, 0x1000046d, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x1000046d, 4), (const, 0x0, 4) | inferred |
| 470 | 0x46c6d0 | (register, 0x5020, 4) = float_add((stack, 0xfffffffffffffb4c, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x0, 4) | inferred |
| 471 | 0x46c6d8 | (unique, 0x10000489, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000489, 4) | (register, 0x5000, 4) | inferred |
| 472 | 0x46c6dc | (register, 0x4040, 4) = phi((unique, 0x10000489, 4), (unique, 0x1000048d, 4), (unique, 0x1000046d, 4)) | (register, 0x4040, 4) | (unique, 0x10000489, 4), (unique, 0x1000048d, 4), (unique, 0x100004... | inferred |
| 473 | 0x46c6dc | (stack, 0xfffffffffffffb48, 4) = phi((register, 0x5000, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffb48, 4), (stack, 0xff... | inferred |
| 474 | 0x46c6dc | (unique, 0x100002ba, 8) = piece((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb4c, 4)) | (unique, 0x100002ba, 8) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 475 | 0x46c6dc | (stack, 0xfffffffffffffb4c, 4) = phi((register, 0x5020, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (register, 0x5020, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xff... | inferred |
| 476 | 0x46c6dc | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (st... | inferred |
| 477 | 0x46c6dc | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (st... | inferred |
| 478 | 0x46c6dc | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 479 | 0x46c6e4 | (unique, 0x1000052d, 8) = (register, 0x40e0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000052d, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 480 | 0x46c6e4 | *((unique, 0xcb00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 4) | exact |
| 481 | 0x46c6e4 | (unique, 0xcb00, 8) = cast((unique, 0x1000052d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000052d, 8) | inferred |
| 482 | 0x46c6e8 | (unique, 0x10000535, 8) = (register, 0x40e0, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000535, 8) | (register, 0x40e0, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 483 | 0x46c6e8 | *((unique, 0xcb00, 8)) = (unique, 0x100002ba, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100002ba, 8) | exact |
| 484 | 0x46c6e8 | (unique, 0xcb00, 8) = cast((unique, 0x10000535, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000535, 8) | inferred |
| 485 | 0x46c6ec | (unique, 0x1000053d, 8) = (register, 0x40e0, 8) + (const, 0x4, 8) | (unique, 0x1000053d, 8) | (register, 0x40e0, 8), (const, 0x4, 8) | exact |
| 486 | 0x46c6ec | *((unique, 0xc000, 8)) = (stack, 0xfffffffffffffb54, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffb54, 4) | exact |
| 487 | 0x46c6ec | (unique, 0xc000, 8) = cast((unique, 0x1000053d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053d, 8) | inferred |
| 488 | 0x46c6f0 | (stack, 0xfffffffffffffb48, 4) = phi((stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (stack, 0xfffffffffffffb48, 4) | inferred |
| 489 | 0x46c6f0 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 490 | 0x46c6f0 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 491 | 0x46c6f0 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4) | inferred |
| 492 | 0x46c6f0 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 493 | 0x46c6f4 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 494 | 0x46c6f4 | (stack, 0xfffffffffffffb48, 4) = indirect((stack, 0xfffffffffffffb48, 4), (const, 0x284, 4)) | (stack, 0xfffffffffffffb48, 4) | (stack, 0xfffffffffffffb48, 4), (const, 0x284, 4) | inferred |
| 495 | 0x46c6f4 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x284, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x284, 4) | inferred |
| 496 | 0x46c6f4 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x284, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x284, 4) | inferred |
| 497 | 0x46c6f4 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x284, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x284, 4) | inferred |
| 498 | 0x46c6f4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x284, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x284, 4) | inferred |
| 499 | 0x46c70c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1248 | local_4e0 | undefined8 | local | 0 | 0 | 0 |
| -1232 | local_4d0 | undefined8 | local | 0 | 0 | 0 |
| -1216 | local_4c0 | undefined4 | local | 0 | 0 | 0 |
| -1212 | local_4bc | undefined4 | local | 0 | 0 | 0 |
| -1208 | local_4b8 | undefined4 | local | 0 | 0 | 0 |
| -1204 | local_4b4 | undefined8 | local | 0 | 0 | 0 |
| -1196 | local_4ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x46c274\n0x46c2b8"]
    BB1["Block 1\n0x46c2cc\n0x46c2cc"]
    BB2["Block 2\n0x46c2bc\n0x46c2c8"]
    BB3["Block 3\n0x46c2d0\n0x46c2e4"]
    BB4["Block 4\n0x46c2e8\n0x46c2e8"]
    BB5["Block 5\n0x46c2fc\n0x46c308"]
    BB6["Block 6\n0x46c30c\n0x46c394"]
    BB7["Block 7\n0x46c754\n0x46c758"]
    BB8["Block 8\n0x46c75c\n0x46c768"]
    BB9["Block 9\n0x46c76c\n0x46c778"]
    BB10["Block 10\n0x46c398\n0x46c3a4"]
    BB11["Block 11\n0x46c3a8\n0x46c3b8"]
    BB12["Block 12\n0x46c3bc\n0x46c3cc"]
    BB13["Block 13\n0x46c3d0\n0x46c3e0"]
    BB14["Block 14\n0x46c3e4\n0x46c3f4"]
    BB15["Block 15\n0x46c3f8\n0x46c408"]
    BB16["Block 16\n0x46c40c\n0x46c41c"]
    BB17["Block 17\n0x46c420\n0x46c42c"]
    BB18["Block 18\n0x46c430\n0x46c460"]
    BB19["Block 19\n0x46c494\n0x46c4a4"]
    BB20["Block 20\n0x46c4d8\n0x46c4e8"]
    BB21["Block 21\n0x46c51c\n0x46c52c"]
    BB22["Block 22\n0x46c558\n0x46c564"]
    BB23["Block 23\n0x46c590\n0x46c5a4"]
    BB24["Block 24\n0x46c5cc\n0x46c5dc"]
    BB25["Block 25\n0x46c604\n0x46c614"]
    BB26["Block 26\n0x46c74c\n0x46c750"]
    BB27["Block 27\n0x46c618\n0x46c634"]
    BB28["Block 28\n0x46c5e0\n0x46c600"]
    BB29["Block 29\n0x46c638\n0x46c638"]
    BB30["Block 30\n0x46c638\n0x46c638"]
    BB31["Block 31\n0x46c5a8\n0x46c5c4"]
    BB32["Block 32\n0x46c5c4\n0x46c5c4"]
    BB33["Block 33\n0x46c568\n0x46c588"]
    BB34["Block 34\n0x46c588\n0x46c588"]
    BB35["Block 35\n0x46c530\n0x46c550"]
    BB36["Block 36\n0x46c550\n0x46c550"]
    BB37["Block 37\n0x46c4ec\n0x46c518"]
    BB38["Block 38\n0x46c4a8\n0x46c4d4"]
    BB39["Block 39\n0x46c464\n0x46c490"]
    BB40["Block 40\n0x46c714\n0x46c748"]
    BB41["Block 41\n0x46c644\n0x46c650"]
    BB42["Block 42\n0x46c654\n0x46c660"]
    BB43["Block 43\n0x46c678\n0x46c678"]
    BB44["Block 44\n0x46c67c\n0x46c684"]
    BB45["Block 45\n0x46c688\n0x46c68c"]
    BB46["Block 46\n0x46c6a4\n0x46c6b4"]
    BB47["Block 47\n0x46c6c0\n0x46c6d8"]
    BB48["Block 48\n0x46c6dc\n0x46c6ec"]
    BB49["Block 49\n0x46c664\n0x46c670"]
    BB50["Block 50\n0x46c6f0\n0x46c70c"]
    BB51["Block 51\n0x46c77c\n0x46c78c"]
    BB52["Block 52\n0x46c2ec\n0x46c2f8"]
    BB53["Block 53\n0x46c790\n0x46c79c"]
    BB54["Block 54\n0x46c7a0\n0x46c7cc"]
    BB55["Block 55\n0x46c7d0\n0x46c7d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB52
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB51
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB51
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB40
    BB18 -->|"branch false"| BB39
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB41
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB41
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB42
    BB50 -->|"branch false"| BB7
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46c274 | 0x46c2b8 | 0 | 2 |
| 1 | 0x46c2cc | 0x46c2cc | 1 | 1 |
| 2 | 0x46c2bc | 0x46c2c8 | 1 | 1 |
| 3 | 0x46c2d0 | 0x46c2e4 | 2 | 2 |
| 4 | 0x46c2e8 | 0x46c2e8 | 1 | 2 |
| 5 | 0x46c2fc | 0x46c308 | 2 | 2 |
| 6 | 0x46c30c | 0x46c394 | 1 | 1 |
| 7 | 0x46c754 | 0x46c758 | 3 | 2 |
| 8 | 0x46c75c | 0x46c768 | 1 | 2 |
| 9 | 0x46c76c | 0x46c778 | 2 | 2 |
| 10 | 0x46c398 | 0x46c3a4 | 1 | 2 |
| 11 | 0x46c3a8 | 0x46c3b8 | 1 | 2 |
| 12 | 0x46c3bc | 0x46c3cc | 1 | 2 |
| 13 | 0x46c3d0 | 0x46c3e0 | 1 | 2 |
| 14 | 0x46c3e4 | 0x46c3f4 | 1 | 2 |
| 15 | 0x46c3f8 | 0x46c408 | 1 | 2 |
| 16 | 0x46c40c | 0x46c41c | 1 | 2 |
| 17 | 0x46c420 | 0x46c42c | 1 | 2 |
| 18 | 0x46c430 | 0x46c460 | 8 | 2 |
| 19 | 0x46c494 | 0x46c4a4 | 1 | 2 |
| 20 | 0x46c4d8 | 0x46c4e8 | 1 | 2 |
| 21 | 0x46c51c | 0x46c52c | 1 | 2 |
| 22 | 0x46c558 | 0x46c564 | 1 | 2 |
| 23 | 0x46c590 | 0x46c5a4 | 1 | 2 |
| 24 | 0x46c5cc | 0x46c5dc | 1 | 2 |
| 25 | 0x46c604 | 0x46c614 | 1 | 2 |
| 26 | 0x46c74c | 0x46c750 | 1 | 1 |
| 27 | 0x46c618 | 0x46c634 | 1 | 1 |
| 28 | 0x46c5e0 | 0x46c600 | 1 | 1 |
| 29 | 0x46c638 | 0x46c638 | 2 | 2 |
| 30 | 0x46c638 | 0x46c638 | 1 | 1 |
| 31 | 0x46c5a8 | 0x46c5c4 | 1 | 2 |
| 32 | 0x46c5c4 | 0x46c5c4 | 1 | 1 |
| 33 | 0x46c568 | 0x46c588 | 1 | 2 |
| 34 | 0x46c588 | 0x46c588 | 1 | 1 |
| 35 | 0x46c530 | 0x46c550 | 1 | 2 |
| 36 | 0x46c550 | 0x46c550 | 1 | 1 |
| 37 | 0x46c4ec | 0x46c518 | 1 | 1 |
| 38 | 0x46c4a8 | 0x46c4d4 | 1 | 1 |
| 39 | 0x46c464 | 0x46c490 | 1 | 1 |
| 40 | 0x46c714 | 0x46c748 | 1 | 1 |
| 41 | 0x46c644 | 0x46c650 | 13 | 1 |
| 42 | 0x46c654 | 0x46c660 | 2 | 2 |
| 43 | 0x46c678 | 0x46c678 | 1 | 2 |
| 44 | 0x46c67c | 0x46c684 | 1 | 2 |
| 45 | 0x46c688 | 0x46c68c | 1 | 1 |
| 46 | 0x46c6a4 | 0x46c6b4 | 2 | 2 |
| 47 | 0x46c6c0 | 0x46c6d8 | 1 | 1 |
| 48 | 0x46c6dc | 0x46c6ec | 3 | 1 |
| 49 | 0x46c664 | 0x46c670 | 1 | 2 |
| 50 | 0x46c6f0 | 0x46c70c | 2 | 2 |
| 51 | 0x46c77c | 0x46c78c | 3 | 1 |
| 52 | 0x46c2ec | 0x46c2f8 | 1 | 1 |
| 53 | 0x46c790 | 0x46c79c | 2 | 2 |
| 54 | 0x46c7a0 | 0x46c7cc | 1 | 0 |
| 55 | 0x46c7d0 | 0x46c7d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x46c274\n0x46c2bb"]
    BB1["Block 1\n0x46c2bc\n0x46c2cb"]
    BB2["Block 2\n0x46c2cc\n0x46c2cf"]
    BB3["Block 3\n0x46c2d0\n0x46c2e7"]
    BB4["Block 4\n0x46c2e8\n0x46c2eb"]
    BB5["Block 5\n0x46c2ec\n0x46c2fb"]
    BB6["Block 6\n0x46c2fc\n0x46c30b"]
    BB7["Block 7\n0x46c30c\n0x46c397"]
    BB8["Block 8\n0x46c398\n0x46c3a7"]
    BB9["Block 9\n0x46c3a8\n0x46c3bb"]
    BB10["Block 10\n0x46c3bc\n0x46c3cf"]
    BB11["Block 11\n0x46c3d0\n0x46c3e3"]
    BB12["Block 12\n0x46c3e4\n0x46c3f7"]
    BB13["Block 13\n0x46c3f8\n0x46c40b"]
    BB14["Block 14\n0x46c40c\n0x46c41f"]
    BB15["Block 15\n0x46c420\n0x46c42f"]
    BB16["Block 16\n0x46c430\n0x46c44f"]
    BB17["Block 17\n0x46c450\n0x46c463"]
    BB18["Block 18\n0x46c464\n0x46c493"]
    BB19["Block 19\n0x46c494\n0x46c4a7"]
    BB20["Block 20\n0x46c4a8\n0x46c4d7"]
    BB21["Block 21\n0x46c4d8\n0x46c4eb"]
    BB22["Block 22\n0x46c4ec\n0x46c51b"]
    BB23["Block 23\n0x46c51c\n0x46c52f"]
    BB24["Block 24\n0x46c530\n0x46c557"]
    BB25["Block 25\n0x46c558\n0x46c567"]
    BB26["Block 26\n0x46c568\n0x46c58f"]
    BB27["Block 27\n0x46c590\n0x46c5a7"]
    BB28["Block 28\n0x46c5a8\n0x46c5cb"]
    BB29["Block 29\n0x46c5cc\n0x46c5df"]
    BB30["Block 30\n0x46c5e0\n0x46c603"]
    BB31["Block 31\n0x46c604\n0x46c617"]
    BB32["Block 32\n0x46c618\n0x46c637"]
    BB33["Block 33\n0x46c638\n0x46c63b"]
    BB34["Block 34\n0x46c63c\n0x46c643"]
    BB35["Block 35\n0x46c644\n0x46c653"]
    BB36["Block 36\n0x46c654\n0x46c663"]
    BB37["Block 37\n0x46c664\n0x46c673"]
    BB38["Block 38\n0x46c674\n0x46c677"]
    BB39["Block 39\n0x46c678\n0x46c67b"]
    BB40["Block 40\n0x46c67c\n0x46c687"]
    BB41["Block 41\n0x46c688\n0x46c68f"]
    BB42["Block 42\n0x46c690\n0x46c697"]
    BB43["Block 43\n0x46c698\n0x46c69f"]
    BB44["Block 44\n0x46c6a0\n0x46c6a3"]
    BB45["Block 45\n0x46c6a4\n0x46c6b7"]
    BB46["Block 46\n0x46c6b8\n0x46c6bf"]
    BB47["Block 47\n0x46c6c0\n0x46c6db"]
    BB48["Block 48\n0x46c6dc\n0x46c6ef"]
    BB49["Block 49\n0x46c6f0\n0x46c70f"]
    BB50["Block 50\n0x46c710\n0x46c713"]
    BB51["Block 51\n0x46c714\n0x46c743"]
    BB52["Block 52\n0x46c744\n0x46c74b"]
    BB53["Block 53\n0x46c74c\n0x46c753"]
    BB54["Block 54\n0x46c754\n0x46c75b"]
    BB55["Block 55\n0x46c75c\n0x46c76b"]
    BB56["Block 56\n0x46c76c\n0x46c77b"]
    BB57["Block 57\n0x46c77c\n0x46c78f"]
    BB58["Block 58\n0x46c790\n0x46c79f"]
    BB59["Block 59\n0x46c7a0\n0x46c7cf"]
    BB60["Block 60\n0x46c7d0\n0x46c7d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB58
    BB6 -->|"CONDITIONAL JUMP"| BB57
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB54
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB51
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB34
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB34
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB34
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB34
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB34
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB34
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB53
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB49
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB57
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB35
    BB53 -->|"UNCONDITIONAL JUMP"| BB34
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB8
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB54
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46c274 | 0x46c2bb | 18 |
| 1 | 0x46c2bc | 0x46c2cb | 4 |
| 2 | 0x46c2cc | 0x46c2cf | 1 |
| 3 | 0x46c2d0 | 0x46c2e7 | 6 |
| 4 | 0x46c2e8 | 0x46c2eb | 1 |
| 5 | 0x46c2ec | 0x46c2fb | 4 |
| 6 | 0x46c2fc | 0x46c30b | 4 |
| 7 | 0x46c30c | 0x46c397 | 35 |
| 8 | 0x46c398 | 0x46c3a7 | 4 |
| 9 | 0x46c3a8 | 0x46c3bb | 5 |
| 10 | 0x46c3bc | 0x46c3cf | 5 |
| 11 | 0x46c3d0 | 0x46c3e3 | 5 |
| 12 | 0x46c3e4 | 0x46c3f7 | 5 |
| 13 | 0x46c3f8 | 0x46c40b | 5 |
| 14 | 0x46c40c | 0x46c41f | 5 |
| 15 | 0x46c420 | 0x46c42f | 4 |
| 16 | 0x46c430 | 0x46c44f | 8 |
| 17 | 0x46c450 | 0x46c463 | 5 |
| 18 | 0x46c464 | 0x46c493 | 12 |
| 19 | 0x46c494 | 0x46c4a7 | 5 |
| 20 | 0x46c4a8 | 0x46c4d7 | 12 |
| 21 | 0x46c4d8 | 0x46c4eb | 5 |
| 22 | 0x46c4ec | 0x46c51b | 12 |
| 23 | 0x46c51c | 0x46c52f | 5 |
| 24 | 0x46c530 | 0x46c557 | 10 |
| 25 | 0x46c558 | 0x46c567 | 4 |
| 26 | 0x46c568 | 0x46c58f | 10 |
| 27 | 0x46c590 | 0x46c5a7 | 6 |
| 28 | 0x46c5a8 | 0x46c5cb | 9 |
| 29 | 0x46c5cc | 0x46c5df | 5 |
| 30 | 0x46c5e0 | 0x46c603 | 9 |
| 31 | 0x46c604 | 0x46c617 | 5 |
| 32 | 0x46c618 | 0x46c637 | 8 |
| 33 | 0x46c638 | 0x46c63b | 1 |
| 34 | 0x46c63c | 0x46c643 | 2 |
| 35 | 0x46c644 | 0x46c653 | 4 |
| 36 | 0x46c654 | 0x46c663 | 4 |
| 37 | 0x46c664 | 0x46c673 | 4 |
| 38 | 0x46c674 | 0x46c677 | 1 |
| 39 | 0x46c678 | 0x46c67b | 1 |
| 40 | 0x46c67c | 0x46c687 | 3 |
| 41 | 0x46c688 | 0x46c68f | 2 |
| 42 | 0x46c690 | 0x46c697 | 2 |
| 43 | 0x46c698 | 0x46c69f | 2 |
| 44 | 0x46c6a0 | 0x46c6a3 | 1 |
| 45 | 0x46c6a4 | 0x46c6b7 | 5 |
| 46 | 0x46c6b8 | 0x46c6bf | 2 |
| 47 | 0x46c6c0 | 0x46c6db | 7 |
| 48 | 0x46c6dc | 0x46c6ef | 5 |
| 49 | 0x46c6f0 | 0x46c70f | 8 |
| 50 | 0x46c710 | 0x46c713 | 1 |
| 51 | 0x46c714 | 0x46c743 | 12 |
| 52 | 0x46c744 | 0x46c74b | 2 |
| 53 | 0x46c74c | 0x46c753 | 2 |
| 54 | 0x46c754 | 0x46c75b | 2 |
| 55 | 0x46c75c | 0x46c76b | 4 |
| 56 | 0x46c76c | 0x46c77b | 4 |
| 57 | 0x46c77c | 0x46c78f | 5 |
| 58 | 0x46c790 | 0x46c79f | 4 |
| 59 | 0x46c7a0 | 0x46c7cf | 12 |
| 60 | 0x46c7d0 | 0x46c7d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 23 | 31 |
| 31 | 32 |
| 22 | 33 |
| 33 | 34 |
| 21 | 35 |
| 35 | 36 |
| 20 | 37 |
| 19 | 38 |
| 18 | 39 |
| 17 | 40 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 43 | 48 |
| 42 | 49 |
| 42 | 50 |
| 4 | 52 |
| 53 | 54 |
| 53 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bFullLoad | bool |
| parameter | pszFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadFromFile["LoadFromFile"]
    LoadTouchControls_caller["LoadTouchControls"]
    LoadTouchControls_caller --> LoadFromFile
    LoadDefaultConfigFile_caller["LoadDefaultConfigFile"]
    LoadDefaultConfigFile_caller --> LoadFromFile
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> LoadFromFile
    None_callee[""]
    LoadFromFile -->|"call"| None_callee
    SetDir_callee["SetDir"]
    LoadFromFile -->|"call"| SetDir_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    LoadFromFile -->|"call"| SetDirMyDocuments_callee
    OpenFile_callee["OpenFile"]
    LoadFromFile -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    LoadFromFile -->|"call"| SetDir_callee
    LoadLine_callee["LoadLine"]
    LoadFromFile -->|"call"| LoadLine_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    sscanf_callee["sscanf"]
    LoadFromFile -->|"call"| sscanf_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    LoadFromFile -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    LoadFromFile -->|"call"| OS_ScreenGetHeight_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    LoadFromFile -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    LoadFromFile -->|"call"| OS_ScreenGetHeight_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    LoadFromFile -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    LoadFromFile -->|"call"| OS_ScreenGetHeight_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    LoadFromFile -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    LoadFromFile -->|"call"| OS_ScreenGetHeight_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    LoadFromFile -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    LoadFromFile -->|"call"| OS_ScreenGetHeight_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    LoadFromFile -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    LoadFromFile -->|"call"| OS_ScreenGetHeight_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    LoadFromFile -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    LoadFromFile -->|"call"| OS_ScreenGetHeight_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    LoadFromFile -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    LoadFromFile -->|"call"| OS_ScreenGetHeight_callee
    strcasecmp_callee["strcasecmp"]
    LoadFromFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadFromFile -->|"call"| strcasecmp_callee
    LoadLine_callee["LoadLine"]
    LoadFromFile -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadFromFile -->|"call"| sscanf_callee
    strstr_callee["strstr"]
    LoadFromFile -->|"call"| strstr_callee
    LoadLine_callee["LoadLine"]
    LoadFromFile -->|"call"| LoadLine_callee
    SetDir_callee["SetDir"]
    LoadFromFile -->|"call"| SetDir_callee
    CloseFile_callee["CloseFile"]
    LoadFromFile -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadFromFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTouchControls` | `CTouchInterface` | `0x46c7d4` |
| `LoadDefaultConfigFile` | `CTouchInterface` | `0x46c1b8` |
| `LoadFromFile` | `CTouchInterface` | `0x325630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x46c2a4` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x46c2c4` | No | Yes | SetDir |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x46c2cc` | No | Yes | SetDirMyDocuments |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x46c2dc` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x46c2f4` | No | Yes | SetDir |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x46c300` | No | Yes | LoadLine |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c3a0` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c3b4` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c3c8` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c3dc` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c3f0` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c404` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c418` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c428` | No | Yes | strstr |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x46c450` | No | Yes | sscanf |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c45c` | No | Yes | strstr |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46c468` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46c470` | No | Yes | OS_ScreenGetHeight |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c4a0` | No | Yes | strstr |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46c4ac` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46c4b4` | No | Yes | OS_ScreenGetHeight |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c4e4` | No | Yes | strstr |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46c4f0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46c4f8` | No | Yes | OS_ScreenGetHeight |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c528` | No | Yes | strstr |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46c534` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46c53c` | No | Yes | OS_ScreenGetHeight |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c560` | No | Yes | strstr |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46c56c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46c574` | No | Yes | OS_ScreenGetHeight |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c59c` | No | Yes | strstr |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46c5a8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46c5b0` | No | Yes | OS_ScreenGetHeight |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c5d8` | No | Yes | strstr |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46c5e0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46c5e8` | No | Yes | OS_ScreenGetHeight |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c610` | No | Yes | strstr |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x46c618` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46c620` | No | Yes | OS_ScreenGetHeight |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x46c65c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x46c6b0` | No | Yes | strcasecmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x46c6f4` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x46c744` | No | Yes | sscanf |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x46c764` | No | Yes | strstr |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x46c770` | No | Yes | LoadLine |
| `SetDir` | `CFileMgr` | `0x319540` | `0x46c784` | No | Yes | SetDir |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x46c78c` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x46c7d0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943bc8` | — | — | DATA | No | Yes |
| `0x32563c` | CTouchInterface::LoadFromFile | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f158` | — | — | INDIRECTION | No | Yes |
| `0x8a9a30` | — | — | DATA | No | Yes |
| `0x46c260` | CTouchInterface::LoadDefaultConfigFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c89c` | CTouchInterface::LoadTouchControls | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c8ac` | CTouchInterface::LoadTouchControls | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CTouchInterface::LoadFromFile | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

