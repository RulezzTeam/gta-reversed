# Function: `ReadIniFile`

> **Qualified Name:** `CStreaming::ReadIniFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ec48` |
| **Signature** | `void ReadIniFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x65ec48` .. `0x65ef0b` |

## Function Metadata

**Comment:**

Init_overlay.cpp:4438
DWARF DIE: c36885
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65ec48
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ReadIniFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: atof @ 0x324c70 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: int32 * | int32
 * TYPE: char * | char
 * TYPE: double | double
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* Init_overlay.cpp:4438
   DWARF DIE: c36885
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::ReadIniFile(void)

{
  bool bVar1;
  int iVar2;
  u_native fid;
  char *pcVar3;
  char *__nptr;
  int32 *piVar4;
  float *pfVar5;
  double dVar6;
  
                    /* Unresolved local var: bool memFound@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * pToken2@[???]
                       Unresolved local var: char * pToken1@[???] */
  fid = CFileMgr::OpenFile("stream.ini","r");
  pcVar3 = CFileLoader::LoadLine(fid);
  if (pcVar3 != (char *)0x0) {
    bVar1 = false;
    do {
      if ((*pcVar3 != '\0') && (*pcVar3 != '#')) {
        pcVar3 = strtok(pcVar3," ,\t");
        __nptr = strtok((char *)0x0," ,\t");
        iVar2 = strcasecmp(pcVar3,"memory");
        if (bVar1 || iVar2 != 0) {
          iVar2 = strcasecmp(pcVar3,"devkit_memory");
          if (iVar2 == 0) {
            iVar2 = atoi(__nptr);
            ms_memoryAvailable = iVar2 << 10;
            bVar1 = true;
          }
          else {
            iVar2 = strcasecmp(pcVar3,"vehicles");
            if (iVar2 == 0) {
              iVar2 = atoi(__nptr);
              piVar4 = &desiredNumVehiclesLoaded;
LAB_0065ee84:
              *piVar4 = iVar2;
            }
            else {
              iVar2 = strcasecmp(pcVar3,"dontbuildpaths");
              if (iVar2 == 0) {
                bDontBuildPaths = true;
              }
              else {
                iVar2 = strcasecmp(pcVar3,"pe_lightchangerate");
                if (iVar2 == 0) {
                  dVar6 = atof(__nptr);
                  pfVar5 = &CPostEffects::SCREEN_EXTRA_MULT_CHANGE_RATE;
                }
                else {
                  iVar2 = strcasecmp(pcVar3,"pe_lightingbasecap");
                  if (iVar2 == 0) {
                    dVar6 = atof(__nptr);
                    pfVar5 = &CPostEffects::SCREEN_EXTRA_MULT_BASE_CAP;
                  }
                  else {
                    iVar2 = strcasecmp(pcVar3,"pe_lightingbasemult");
                    if (iVar2 != 0) {
                      iVar2 = strcasecmp(pcVar3,"pe_leftx");
                      if (iVar2 == 0) {
                        iVar2 = atoi(__nptr);
                        piVar4 = &CPostEffects::m_colourLeftUOffset;
                      }
                      else {
                        iVar2 = strcasecmp(pcVar3,"pe_rightx");
                        if (iVar2 == 0) {
                          iVar2 = atoi(__nptr);
                          piVar4 = &CPostEffects::m_colourRightUOffset;
                        }
                        else {
                          iVar2 = strcasecmp(pcVar3,"pe_topy");
                          if (iVar2 == 0) {
                            iVar2 = atoi(__nptr);
                            piVar4 = &CPostEffects::m_colourTopVOffset;
                          }
                          else {
                            iVar2 = strcasecmp(pcVar3,"pe_bottomy");
                            if (iVar2 != 0) {
                              iVar2 = strcasecmp(pcVar3,"pe_bRadiosity");
                              if (iVar2 == 0) {
                                iVar2 = atoi(__nptr);
                                CPostEffects::m_bRadiosity = iVar2 != 0;
                              }
                              goto LAB_0065eee0;
                            }
                            iVar2 = atoi(__nptr);
                            piVar4 = &CPostEffects::m_colourBottomVOffset;
                          }
                        }
                      }
                      goto LAB_0065ee84;
                    }
                    dVar6 = atof(__nptr);
                    pfVar5 = &CPostEffects::SCREEN_EXTRA_MULT_BASE_MULT;
                  }
                }
                *pfVar5 = (float)dVar6;
              }
            }
          }
        }
        else {
          iVar2 = atoi(__nptr);
          ms_memoryAvailable = iVar2 << 10;
          bVar1 = false;
        }
      }
LAB_0065eee0:
      pcVar3 = CFileLoader::LoadLine(fid);
    } while (pcVar3 != (char *)0x0);
  }
  CFileMgr::CloseFile(fid);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65ec74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000137, 8), (unique, 0x1000012f, 8)` | Direct function call |
| 1 | `0x65ec74` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65ec74` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65ec74` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65ec74` | **COPY** | `(unique, 0x1000012f, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 5 | `0x65ec74` | **COPY** | `(unique, 0x10000137, 8)` | `(const, 0x859cc0, 8)` | Direct copy/assignment of a value |
| 6 | `0x65ec7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x65ec7c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65ec7c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65ec7c` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65ec80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x65ec80` | **CBRANCH** | `` | `(ram, 0x65eeec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x65eca0` | **COPY** | `(unique, 0x1000011b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x65ecb8` | **BRANCH** | `` | `(ram, 0x65ed0c, 1)` | Unconditional jump to target address |
| 14 | `0x65ecc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x65ecc0` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65ecc0` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65ecc0` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65ecc8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ec28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x65eccc` | **BRANCH** | `` | `(ram, 0x65ee84, 1)` | Unconditional jump to target address |
| 20 | `0x65ecd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x65ecd4` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65ecd4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65ecd4` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65ecdc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ec2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65ece0` | **BRANCH** | `` | `(ram, 0x65ee84, 1)` | Unconditional jump to target address |
| 26 | `0x65ece8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x65ece8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65ece8` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65ece8` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65ecf0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ec30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x65ecf4` | **BRANCH** | `` | `(ram, 0x65ee84, 1)` | Unconditional jump to target address |
| 32 | `0x65ecfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x65ecfc` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65ecfc` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65ecfc` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65ed04` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ec34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x65ed08` | **BRANCH** | `` | `(ram, 0x65ee84, 1)` | Unconditional jump to target address |
| 38 | `0x65ed0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 39 | `0x65ed0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x65ed0c` | **MULTIEQUAL** | `(unique, 0x10000116, 1)` | `(unique, 0x1000011b, 1), (unique, 0x10000118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x65ed0c` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x65ed0c` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x65ed0c` | **MULTIEQUAL** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x65ed10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x65ed10` | **CBRANCH** | `` | `(ram, 0x65eee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x65ed14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 47 | `0x65ed18` | **CBRANCH** | `` | `(ram, 0x65eee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x65ed20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x1000013f, 8)` | Direct function call |
| 49 | `0x65ed20` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65ed20` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65ed20` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65ed20` | **COPY** | `(unique, 0x1000013f, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 53 | `0x65ed30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000147, 8)` | Direct function call |
| 54 | `0x65ed30` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65ed30` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65ed30` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65ed30` | **COPY** | `(unique, 0x10000147, 8)` | `(const, 0x859ccb, 8)` | Direct copy/assignment of a value |
| 58 | `0x65ed40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000127, 8)` | Direct function call |
| 59 | `0x65ed40` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65ed40` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65ed40` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65ed40` | **COPY** | `(unique, 0x10000127, 8)` | `(const, 0x813919, 8)` | Direct copy/assignment of a value |
| 63 | `0x65ed44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x65ed50` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(unique, 0x10000116, 1), (register, 0x108, 1)` | Boolean OR |
| 65 | `0x65ed50` | **CBRANCH** | `` | `(ram, 0x65ee44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x65ed5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000014f, 8)` | Direct function call |
| 67 | `0x65ed5c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65ed5c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65ed5c` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x65ed5c` | **COPY** | `(unique, 0x1000014f, 8)` | `(const, 0x859ccf, 8)` | Direct copy/assignment of a value |
| 71 | `0x65ed60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x65ed60` | **CBRANCH** | `` | `(ram, 0x65ee5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x65ed6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000157, 8)` | Direct function call |
| 74 | `0x65ed6c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65ed6c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65ed6c` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65ed6c` | **COPY** | `(unique, 0x10000157, 8)` | `(const, 0x859cdd, 8)` | Direct copy/assignment of a value |
| 78 | `0x65ed70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x65ed70` | **CBRANCH** | `` | `(ram, 0x65ee74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x65ed7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8)` | Direct function call |
| 81 | `0x65ed7c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65ed7c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65ed7c` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65ed7c` | **COPY** | `(unique, 0x1000015f, 8)` | `(const, 0x859ce6, 8)` | Direct copy/assignment of a value |
| 85 | `0x65ed80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x65ed80` | **CBRANCH** | `` | `(ram, 0x65ee8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x65ed90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000167, 8)` | Direct function call |
| 88 | `0x65ed90` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65ed90` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x65ed90` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65ed90` | **COPY** | `(unique, 0x10000167, 8)` | `(const, 0x859cf5, 8)` | Direct copy/assignment of a value |
| 92 | `0x65ed94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x65ed94` | **CBRANCH** | `` | `(ram, 0x65eea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x65eda4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8)` | Direct function call |
| 95 | `0x65eda4` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65eda4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65eda4` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65eda4` | **COPY** | `(unique, 0x1000016f, 8)` | `(const, 0x859d08, 8)` | Direct copy/assignment of a value |
| 99 | `0x65eda8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x65eda8` | **CBRANCH** | `` | `(ram, 0x65eeb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x65edb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000177, 8)` | Direct function call |
| 102 | `0x65edb8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x65edb8` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65edb8` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x65edb8` | **COPY** | `(unique, 0x10000177, 8)` | `(const, 0x859d1b, 8)` | Direct copy/assignment of a value |
| 106 | `0x65edbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x65edbc` | **CBRANCH** | `` | `(ram, 0x65eec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x65edcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8)` | Direct function call |
| 109 | `0x65edcc` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65edcc` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65edcc` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65edcc` | **COPY** | `(unique, 0x1000017f, 8)` | `(const, 0x859d2f, 8)` | Direct copy/assignment of a value |
| 113 | `0x65edd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x65edd0` | **CBRANCH** | `` | `(ram, 0x65ecbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x65ede0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000187, 8)` | Direct function call |
| 116 | `0x65ede0` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x65ede0` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65ede0` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x65ede0` | **COPY** | `(unique, 0x10000187, 8)` | `(const, 0x859d38, 8)` | Direct copy/assignment of a value |
| 120 | `0x65ede4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x65ede4` | **CBRANCH** | `` | `(ram, 0x65ecd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x65edf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 123 | `0x65edf4` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65edf4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x65edf4` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x65edf4` | **COPY** | `(unique, 0x1000018f, 8)` | `(const, 0x859d42, 8)` | Direct copy/assignment of a value |
| 127 | `0x65edf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x65edf8` | **CBRANCH** | `` | `(ram, 0x65ece4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x65ee08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000197, 8)` | Direct function call |
| 130 | `0x65ee08` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x65ee08` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65ee08` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x65ee08` | **COPY** | `(unique, 0x10000197, 8)` | `(const, 0x859d4a, 8)` | Direct copy/assignment of a value |
| 134 | `0x65ee0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x65ee0c` | **CBRANCH** | `` | `(ram, 0x65ecf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x65ee1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8)` | Direct function call |
| 137 | `0x65ee1c` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x65ee1c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65ee1c` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65ee1c` | **COPY** | `(unique, 0x1000019f, 8)` | `(const, 0x859d55, 8)` | Direct copy/assignment of a value |
| 141 | `0x65ee20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 142 | `0x65ee20` | **CBRANCH** | `` | `(ram, 0x65eee0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x65ee28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x65ee28` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65ee28` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65ee28` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65ee34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x65ee40` | **BRANCH** | `` | `(ram, 0x65eee0, 1)` | Unconditional jump to target address |
| 149 | `0x65ee48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 150 | `0x65ee48` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65ee48` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65ee48` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x65ee4c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Left bit shift |
| 154 | `0x65ee50` | **COPY** | `(unique, 0x10000119, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x65ee58` | **BRANCH** | `` | `(ram, 0x65eee0, 1)` | Unconditional jump to target address |
| 156 | `0x65ee60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 157 | `0x65ee60` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65ee60` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65ee60` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65ee64` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Left bit shift |
| 161 | `0x65ee68` | **COPY** | `(unique, 0x1000011a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x65ee70` | **BRANCH** | `` | `(ram, 0x65eee0, 1)` | Unconditional jump to target address |
| 163 | `0x65ee78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x65ee78` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x65ee78` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x65ee78` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x65ee80` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x95ebdc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x65ee84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4)` | Store value to memory address |
| 169 | `0x65ee84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x65ee84` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x65ee84` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65ee84` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x65ee84` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x65ee84` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x65ee84` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65ee84` | **MULTIEQUAL** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x65ee88` | **BRANCH** | `` | `(ram, 0x65eee0, 1)` | Unconditional jump to target address |
| 178 | `0x65ee98` | **COPY** | `(ram, 0xa8b668, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 179 | `0x65ee9c` | **BRANCH** | `` | `(ram, 0x65eee0, 1)` | Unconditional jump to target address |
| 180 | `0x65eea4` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x65eea4` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65eea4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x65eea4` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x65eeac` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ec40, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x65eeb0` | **BRANCH** | `` | `(ram, 0x65eed8, 1)` | Unconditional jump to target address |
| 186 | `0x65eeb8` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 187 | `0x65eeb8` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65eeb8` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65eeb8` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65eec0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ec44, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x65eec4` | **BRANCH** | `` | `(ram, 0x65eed8, 1)` | Unconditional jump to target address |
| 192 | `0x65eecc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x65eecc` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65eecc` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65eecc` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65eed4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ec48, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x65eed8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 198 | `0x65eed8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x65eed8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x65eed8` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x65eed8` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x65eed8` | **MULTIEQUAL** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x65eedc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 204 | `0x65eedc` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65eedc` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65eedc` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x65eee0` | **MULTIEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x10000116, 1), (unique, 0x10000116, 1), (unique, 0x10000116...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x65eee0` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x65eee0` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x65eee0` | **MULTIEQUAL** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x65eee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 212 | `0x65eee4` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x65eee4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x65eee4` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x65eee8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x65eee8` | **CBRANCH** | `` | `(ram, 0x65ed0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x65eeec` | **MULTIEQUAL** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x65eeec` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x65eeec` | **MULTIEQUAL** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x65ef08` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 221 | `0x65ef08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x65ef08` | **INDIRECT** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x65ef08` | **COPY** | `(ram, 0x95ebd8, 4)` | `(ram, 0x95ebd8, 4)` | Direct copy/assignment of a value |
| 224 | `0x65ef08` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x65ef08` | **COPY** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1)` | Direct copy/assignment of a value |
| 226 | `0x65ef08` | **INDIRECT** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x65ef08` | **COPY** | `(ram, 0xdea6ec, 1)` | `(ram, 0xdea6ec, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar4 | (register, 0x4040, 8) | ? | — | 357 | 1044 | 687 |
| piVar4 | (register, 0x4040, 8) | ? | — | 354 | 1044 | 690 |
| piVar4 | (register, 0x4040, 8) | ? | — | 364 | 1044 | 680 |
| piVar4 | (register, 0x4040, 8) | ? | — | 371 | 1044 | 673 |
| piVar4 | (register, 0x4040, 8) | ? | — | 378 | 1044 | 666 |
| piVar4 | (register, 0x4040, 8) | ? | — | 420 | 1044 | 624 |
| __nptr | (register, 0x4000, 8) | ? | — | 135 | 432 | 297 |
| dVar6 | (register, 0x5000, 8) | ? | — | 386 | 1137 | 751 |
| dVar6 | (register, 0x5000, 8) | ? | — | 382 | 1137 | 755 |
| dVar6 | (register, 0x5000, 8) | ? | — | 395 | 1137 | 742 |
| dVar6 | (register, 0x5000, 8) | ? | — | 402 | 1137 | 735 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 392 | 1045 | 653 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 385 | 1045 | 660 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 398 | 1045 | 647 |
| pfVar5 | (register, 0x4040, 8) | ? | — | 405 | 1045 | 640 |
| iVar2 | (register, 0x4000, 4) | ? | — | 140 | 146 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 432 | 433 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 163 | 164 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 423 | 424 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 169 | 170 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 357 | 1249 | 892 |
| iVar2 | (register, 0x4000, 4) | ? | — | 351 | 1249 | 898 |
| iVar2 | (register, 0x4000, 4) | ? | — | 361 | 1249 | 888 |
| iVar2 | (register, 0x4000, 4) | ? | — | 368 | 1249 | 881 |
| iVar2 | (register, 0x4000, 4) | ? | — | 375 | 1249 | 874 |
| iVar2 | (register, 0x4000, 4) | ? | — | 417 | 1249 | 832 |
| iVar2 | (register, 0x4000, 4) | ? | — | 175 | 176 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 188 | 189 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 201 | 202 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 214 | 215 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 227 | 228 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 240 | 241 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 253 | 254 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 266 | 267 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 279 | 280 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 284 | 293 | 9 |
| bVar1 | (unique, 0x10000116, 1) | ? | — | 157 | 1715 | 1558 |
| bVar1 | (unique, 0x10000118, 1) | ? | — | 1713 | 1715 | 2 |
| bVar1 | (unique, 0x10000119, 1) | ? | — | 1715 | 1716 | 1 |
| bVar1 | (unique, 0x1000011a, 1) | ? | — | 1715 | 1717 | 2 |
| bVar1 | (unique, 0x1000011b, 1) | ? | — | 1713 | 1718 | 5 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 113 | 970 | 857 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 63 | 970 | 907 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 306 | 970 | 664 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 130 | 279 | 149 |
| fid | (register, 0x4000, 8) | ? | — | 60 | 347 | 287 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar4 | (register, 0x4040, 8) | 0x65ee84 | STORE@0x65ee84 |
| dVar6 | (register, 0x5000, 8) | 0x65eed8 | FLOAT2FLOAT@0x65eed8 |
| pfVar5 | (register, 0x4040, 8) | 0x65eed8 | STORE@0x65eedc |
| iVar2 | (register, 0x4000, 4) | 0x65ee84 | STORE@0x65ee84 |
| bVar1 | (unique, 0x10000116, 1) | 0x65ed0c | BOOL_OR@0x65ed50, MULTIEQUAL@0x65eee0, MULTIEQUAL@0x65eee0, MULTIEQUAL@0x65eee0, MULTIE... |
| bVar1 | (unique, 0x10000118, 1) | 0x65eee0 | MULTIEQUAL@0x65ed0c |
| pcVar3 | (register, 0x4000, 8) | 0x65ed0c | LOAD@0x65ed0c, CALL@0x65ed20 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 125

## Decompiler AST

Nodes: 489 | Edges: 488

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65ec48 | — |
| block_1 | BlockNode | B1 | 0x65ec84 | — |
| block_2 | BlockNode | B2 | 0x65ed0c | — |
| block_3 | BlockNode | B3 | 0x65ed14 | — |
| block_4 | BlockNode | B4 | 0x65ed1c | — |
| block_5 | BlockNode | B5 | 0x65ee44 | — |
| block_6 | BlockNode | B6 | 0x65ed54 | — |
| block_7 | BlockNode | B7 | 0x65ee5c | — |
| block_8 | BlockNode | B8 | 0x65ed64 | — |
| block_9 | BlockNode | B9 | 0x65ee74 | — |
| block_10 | BlockNode | B10 | 0x65ed74 | — |
| block_11 | BlockNode | B11 | 0x65ee8c | — |
| block_12 | BlockNode | B12 | 0x65ed84 | — |
| block_13 | BlockNode | B13 | 0x65eea0 | — |
| block_14 | BlockNode | B14 | 0x65ed98 | — |
| block_15 | BlockNode | B15 | 0x65eeb4 | — |
| block_16 | BlockNode | B16 | 0x65edac | — |
| block_17 | BlockNode | B17 | 0x65eec8 | — |
| block_18 | BlockNode | B18 | 0x65eed8 | — |
| block_19 | BlockNode | B19 | 0x65edc0 | — |
| block_20 | BlockNode | B20 | 0x65ecbc | — |
| block_21 | BlockNode | B21 | 0x65edd4 | — |
| block_22 | BlockNode | B22 | 0x65ecd0 | — |
| block_23 | BlockNode | B23 | 0x65ede8 | — |
| block_24 | BlockNode | B24 | 0x65ece4 | — |
| block_25 | BlockNode | B25 | 0x65edfc | — |
| block_26 | BlockNode | B26 | 0x65ecf8 | — |
| block_27 | BlockNode | B27 | 0x65ee84 | — |
| block_28 | BlockNode | B28 | 0x65ee10 | — |
| block_29 | BlockNode | B29 | 0x65ee24 | — |
| block_30 | BlockNode | B30 | 0x65eee0 | — |
| block_31 | BlockNode | B31 | 0x65eeec | — |
| stmt_0 | StmtNode | call | 0x65ec74 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000137, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x65ec74 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x3c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65ec74 | 2 |
| expr_5 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x3c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65ec74 | 3 |
| expr_7 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x3c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65ec74 | 4 |
| expr_9 | ExprNode | (unique, 0x1000012f, 8) (const, 0x845fd1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65ec74 | 5 |
| expr_11 | ExprNode | (unique, 0x10000137, 8) (const, 0x859cc0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x65ec7c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65ec7c | 7 |
| expr_15 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65ec7c | 8 |
| expr_17 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65ec7c | 9 |
| expr_19 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65ec80 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x65ec80 | 11 |
| expr_23 | ExprNode | None (ram, 0x65eeec, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x65eca0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011b, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x65ecb8 | 13 |
| expr_27 | ExprNode | None (ram, 0x65ed0c, 1) | — | — |
| stmt_28 | StmtNode | call | 0x65ecc0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65ecc0 | 15 |
| expr_31 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x177, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65ecc0 | 16 |
| expr_33 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x177, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65ecc0 | 17 |
| expr_35 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x177, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65ecc8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ec28, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x65eccc | 19 |
| expr_39 | ExprNode | None (ram, 0x65ee84, 1) | — | — |
| stmt_40 | StmtNode | call | 0x65ecd4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65ecd4 | 21 |
| expr_43 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x170, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65ecd4 | 22 |
| expr_45 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x170, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65ecd4 | 23 |
| expr_47 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x170, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65ecdc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ec2c, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x65ece0 | 25 |
| expr_51 | ExprNode | None (ram, 0x65ee84, 1) | — | — |
| stmt_52 | StmtNode | call | 0x65ece8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x65ece8 | 27 |
| expr_55 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x169, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65ece8 | 28 |
| expr_57 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x169, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65ece8 | 29 |
| expr_59 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x169, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65ecf0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ec30, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x65ecf4 | 31 |
| expr_63 | ExprNode | None (ram, 0x65ee84, 1) | — | — |
| stmt_64 | StmtNode | call | 0x65ecfc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65ecfc | 33 |
| expr_67 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x15f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65ecfc | 34 |
| expr_69 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x15f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65ecfc | 35 |
| expr_71 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x15f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65ed04 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ec34, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x65ed08 | 37 |
| expr_75 | ExprNode | None (ram, 0x65ee84, 1) | — | — |
| stmt_76 | StmtNode | load | 0x65ed0c | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65ed0c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x65ed0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000116, 1) (unique, 0x1000011b, 1), (unique, 0x10000118, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x65ed0c | 41 |
| expr_83 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65ed0c | 42 |
| expr_85 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x65ed0c | 43 |
| expr_87 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x65ed10 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x65ed10 | 45 |
| expr_91 | ExprNode | None (ram, 0x65eee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x65ed14 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x65ed18 | 47 |
| expr_95 | ExprNode | None (ram, 0x65eee0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | call | 0x65ed20 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x65ed20 | 49 |
| expr_99 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65ed20 | 50 |
| expr_101 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65ed20 | 51 |
| expr_103 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65ed20 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013f, 8) (const, 0x859ccb, 8) | — | — |
| stmt_106 | StmtNode | call | 0x65ed30 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000014... | — | — |
| stmt_108 | StmtNode | assignment | 0x65ed30 | 54 |
| expr_109 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x87, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65ed30 | 55 |
| expr_111 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x87, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65ed30 | 56 |
| expr_113 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x87, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65ed30 | 57 |
| expr_115 | ExprNode | (unique, 0x10000147, 8) (const, 0x859ccb, 8) | — | — |
| stmt_116 | StmtNode | call | 0x65ed40 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x65ed40 | 59 |
| expr_119 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x8c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65ed40 | 60 |
| expr_121 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x8c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65ed40 | 61 |
| expr_123 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65ed40 | 62 |
| expr_125 | ExprNode | (unique, 0x10000127, 8) (const, 0x813919, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65ed44 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65ed50 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000116, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x65ed50 | 65 |
| expr_131 | ExprNode | None (ram, 0x65ee44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | call | 0x65ed5c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x65ed5c | 67 |
| expr_135 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xa3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65ed5c | 68 |
| expr_137 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xa3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65ed5c | 69 |
| expr_139 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xa3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65ed5c | 70 |
| expr_141 | ExprNode | (unique, 0x1000014f, 8) (const, 0x859ccf, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x65ed60 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x65ed60 | 72 |
| expr_145 | ExprNode | None (ram, 0x65ee5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x65ed6c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_148 | StmtNode | assignment | 0x65ed6c | 74 |
| expr_149 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xa9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65ed6c | 75 |
| expr_151 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xa9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65ed6c | 76 |
| expr_153 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65ed6c | 77 |
| expr_155 | ExprNode | (unique, 0x10000157, 8) (const, 0x859cdd, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x65ed70 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x65ed70 | 79 |
| expr_159 | ExprNode | None (ram, 0x65ee74, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | call | 0x65ed7c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x65ed7c | 81 |
| expr_163 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xaf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65ed7c | 82 |
| expr_165 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xaf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65ed7c | 83 |
| expr_167 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xaf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65ed7c | 84 |
| expr_169 | ExprNode | (unique, 0x1000015f, 8) (const, 0x859ce6, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x65ed80 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x65ed80 | 86 |
| expr_173 | ExprNode | None (ram, 0x65ee8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x65ed90 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x65ed90 | 88 |
| expr_177 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xbc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65ed90 | 89 |
| expr_179 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xbc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65ed90 | 90 |
| expr_181 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xbc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65ed90 | 91 |
| expr_183 | ExprNode | (unique, 0x10000167, 8) (const, 0x859cf5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x65ed94 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x65ed94 | 93 |
| expr_187 | ExprNode | None (ram, 0x65eea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | call | 0x65eda4 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_190 | StmtNode | assignment | 0x65eda4 | 95 |
| expr_191 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xc9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65eda4 | 96 |
| expr_193 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65eda4 | 97 |
| expr_195 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xc9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65eda4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000016f, 8) (const, 0x859d08, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x65eda8 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x65eda8 | 100 |
| expr_201 | ExprNode | None (ram, 0x65eeb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | call | 0x65edb8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_204 | StmtNode | assignment | 0x65edb8 | 102 |
| expr_205 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xd6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65edb8 | 103 |
| expr_207 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xd6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65edb8 | 104 |
| expr_209 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xd6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65edb8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000177, 8) (const, 0x859d1b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x65edbc | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x65edbc | 107 |
| expr_215 | ExprNode | None (ram, 0x65eec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x65edcc | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_218 | StmtNode | assignment | 0x65edcc | 109 |
| expr_219 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xe3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65edcc | 110 |
| expr_221 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xe3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65edcc | 111 |
| expr_223 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xe3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65edcc | 112 |
| expr_225 | ExprNode | (unique, 0x1000017f, 8) (const, 0x859d2f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x65edd0 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x65edd0 | 114 |
| expr_229 | ExprNode | None (ram, 0x65ecbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x65ede0 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_232 | StmtNode | assignment | 0x65ede0 | 116 |
| expr_233 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xf0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x65ede0 | 117 |
| expr_235 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xf0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65ede0 | 118 |
| expr_237 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xf0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65ede0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000187, 8) (const, 0x859d38, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x65ede4 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x65ede4 | 121 |
| expr_243 | ExprNode | None (ram, 0x65ecd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x65edf4 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_246 | StmtNode | assignment | 0x65edf4 | 123 |
| expr_247 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0xfd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65edf4 | 124 |
| expr_249 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0xfd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65edf4 | 125 |
| expr_251 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0xfd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x65edf4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018f, 8) (const, 0x859d42, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x65edf8 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x65edf8 | 128 |
| expr_257 | ExprNode | None (ram, 0x65ece4, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | call | 0x65ee08 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x65ee08 | 130 |
| expr_261 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x10a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x65ee08 | 131 |
| expr_263 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x10a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65ee08 | 132 |
| expr_265 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x10a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x65ee08 | 133 |
| expr_267 | ExprNode | (unique, 0x10000197, 8) (const, 0x859d4a, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x65ee0c | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x65ee0c | 135 |
| expr_271 | ExprNode | None (ram, 0x65ecf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | call | 0x65ee1c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x65ee1c | 137 |
| expr_275 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x117, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65ee1c | 138 |
| expr_277 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x117, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65ee1c | 139 |
| expr_279 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x117, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65ee1c | 140 |
| expr_281 | ExprNode | (unique, 0x1000019f, 8) (const, 0x859d55, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x65ee20 | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x65ee20 | 142 |
| expr_285 | ExprNode | None (ram, 0x65eee0, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | call | 0x65ee28 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x65ee28 | 144 |
| expr_289 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x11c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65ee28 | 145 |
| expr_291 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x11c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65ee28 | 146 |
| expr_293 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x11c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65ee34 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x65ee40 | 148 |
| expr_297 | ExprNode | None (ram, 0x65eee0, 1) | — | — |
| stmt_298 | StmtNode | call | 0x65ee48 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x65ee48 | 150 |
| expr_301 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x1b0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65ee48 | 151 |
| expr_303 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x1b0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65ee48 | 152 |
| expr_305 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x1b0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x65ee4c | 153 |
| expr_307 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65ee50 | 154 |
| expr_309 | ExprNode | (unique, 0x10000119, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x65ee58 | 155 |
| expr_311 | ExprNode | None (ram, 0x65eee0, 1) | — | — |
| stmt_312 | StmtNode | call | 0x65ee60 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x65ee60 | 157 |
| expr_315 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x1a7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65ee60 | 158 |
| expr_317 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x1a7, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65ee60 | 159 |
| expr_319 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x1a7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x65ee64 | 160 |
| expr_321 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x65ee68 | 161 |
| expr_323 | ExprNode | (unique, 0x1000011a, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x65ee70 | 162 |
| expr_325 | ExprNode | None (ram, 0x65eee0, 1) | — | — |
| stmt_326 | StmtNode | call | 0x65ee78 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x65ee78 | 164 |
| expr_329 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x1a1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65ee78 | 165 |
| expr_331 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x1a1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65ee78 | 166 |
| expr_333 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x1a1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x65ee80 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x95ebdc, 8) | — | — |
| stmt_336 | StmtNode | store | 0x65ee84 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x65ee84 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_340 | StmtNode | assignment | 0x65ee84 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x65ee84 | 171 |
| expr_343 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x165, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65ee84 | 172 |
| expr_345 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)... | — | — |
| stmt_346 | StmtNode | assignment | 0x65ee84 | 173 |
| expr_347 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x165, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x65ee84 | 174 |
| expr_349 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1)... | — | — |
| stmt_350 | StmtNode | assignment | 0x65ee84 | 175 |
| expr_351 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x165, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65ee84 | 176 |
| expr_353 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)... | — | — |
| stmt_354 | StmtNode | branch | 0x65ee88 | 177 |
| expr_355 | ExprNode | None (ram, 0x65eee0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x65ee98 | 178 |
| expr_357 | ExprNode | (ram, 0xa8b668, 1) (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x65ee9c | 179 |
| expr_359 | ExprNode | None (ram, 0x65eee0, 1) | — | — |
| stmt_360 | StmtNode | call | 0x65eea4 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 8) (ram, 0x324c70, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x65eea4 | 181 |
| expr_363 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x192, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65eea4 | 182 |
| expr_365 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x192, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x65eea4 | 183 |
| expr_367 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x192, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x65eeac | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ec40, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x65eeb0 | 185 |
| expr_371 | ExprNode | None (ram, 0x65eed8, 1) | — | — |
| stmt_372 | StmtNode | call | 0x65eeb8 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 8) (ram, 0x324c70, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x65eeb8 | 187 |
| expr_375 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x18b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65eeb8 | 188 |
| expr_377 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x18b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x65eeb8 | 189 |
| expr_379 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x18b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65eec0 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ec44, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x65eec4 | 191 |
| expr_383 | ExprNode | None (ram, 0x65eed8, 1) | — | — |
| stmt_384 | StmtNode | call | 0x65eecc | 192 |
| expr_385 | ExprNode | (register, 0x5000, 8) (ram, 0x324c70, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x65eecc | 193 |
| expr_387 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x17e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65eecc | 194 |
| expr_389 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x17e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65eecc | 195 |
| expr_391 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x17e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65eed4 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ec48, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x65eed8 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x65eed8 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_398 | StmtNode | assignment | 0x65eed8 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_400 | StmtNode | assignment | 0x65eed8 | 200 |
| expr_401 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x65eed8 | 201 |
| expr_403 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x65eed8 | 202 |
| expr_405 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1) | — | — |
| stmt_406 | StmtNode | store | 0x65eedc | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x65eedc | 204 |
| expr_409 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x188, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x65eedc | 205 |
| expr_411 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x188, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x65eedc | 206 |
| expr_413 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x188, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x65eee0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000118, 1) (unique, 0x10000116, 1), (unique, 0x10000116, 1), (un... | — | — |
| stmt_416 | StmtNode | assignment | 0x65eee0 | 208 |
| expr_417 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)... | — | — |
| stmt_418 | StmtNode | assignment | 0x65eee0 | 209 |
| expr_419 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1)... | — | — |
| stmt_420 | StmtNode | assignment | 0x65eee0 | 210 |
| expr_421 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)... | — | — |
| stmt_422 | StmtNode | call | 0x65eee4 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x65eee4 | 212 |
| expr_425 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x132, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x65eee4 | 213 |
| expr_427 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x132, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x65eee4 | 214 |
| expr_429 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x132, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x65eee8 | 215 |
| expr_431 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x65eee8 | 216 |
| expr_433 | ExprNode | None (ram, 0x65ed0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x65eeec | 217 |
| expr_435 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x65eeec | 218 |
| expr_437 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x65eeec | 219 |
| expr_439 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1) | — | — |
| stmt_440 | StmtNode | call | 0x65ef08 | 220 |
| expr_441 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | return | 0x65ef08 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x65ef08 | 222 |
| expr_445 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4), (const, 0x15b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65ef08 | 223 |
| expr_447 | ExprNode | (ram, 0x95ebd8, 4) (ram, 0x95ebd8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65ef08 | 224 |
| expr_449 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x15b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x65ef08 | 225 |
| expr_451 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x65ef08 | 226 |
| expr_453 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1), (const, 0x15b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x65ef08 | 227 |
| expr_455 | ExprNode | (ram, 0xdea6ec, 1) (ram, 0xdea6ec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65ec74 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000137, 8), (unique, 0x1000012f, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000137, 8), (unique, 0x1000012f, 8) | inferred |
| 1 | 0x65ec74 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x3c, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x3c, 4) | inferred |
| 2 | 0x65ec74 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x3c, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x3c, 4) | inferred |
| 3 | 0x65ec74 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x3c, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x3c, 4) | inferred |
| 4 | 0x65ec74 | (unique, 0x1000012f, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000012f, 8) | (const, 0x845fd1, 8) | inferred |
| 5 | 0x65ec74 | (unique, 0x10000137, 8) = copy((const, 0x859cc0, 8)) | (unique, 0x10000137, 8) | (const, 0x859cc0, 8) | inferred |
| 6 | 0x65ec7c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x65ec7c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x3f, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x3f, 4) | inferred |
| 8 | 0x65ec7c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x3f, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x3f, 4) | inferred |
| 9 | 0x65ec7c | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x3f, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x3f, 4) | inferred |
| 10 | 0x65ec80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x65ec80 | if ((unique, 0x31600, 1)) goto (ram, 0x65eeec, 1) |  | (ram, 0x65eeec, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x65eca0 | (unique, 0x1000011b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000011b, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x65ecb8 | branch((ram, 0x65ed0c, 1)) |  | (ram, 0x65ed0c, 1) | inferred |
| 14 | 0x65ecc0 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x65ecc0 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x177, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x177, 4) | inferred |
| 16 | 0x65ecc0 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x177, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x177, 4) | inferred |
| 17 | 0x65ecc0 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x177, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x177, 4) | inferred |
| 18 | 0x65ecc8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec28, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ec28, 8) | inferred |
| 19 | 0x65eccc | branch((ram, 0x65ee84, 1)) |  | (ram, 0x65ee84, 1) | inferred |
| 20 | 0x65ecd4 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x65ecd4 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x170, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x170, 4) | inferred |
| 22 | 0x65ecd4 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x170, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x170, 4) | inferred |
| 23 | 0x65ecd4 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x170, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x170, 4) | inferred |
| 24 | 0x65ecdc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec2c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ec2c, 8) | inferred |
| 25 | 0x65ece0 | branch((ram, 0x65ee84, 1)) |  | (ram, 0x65ee84, 1) | inferred |
| 26 | 0x65ece8 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x65ece8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x169, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x169, 4) | inferred |
| 28 | 0x65ece8 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x169, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x169, 4) | inferred |
| 29 | 0x65ece8 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x169, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x169, 4) | inferred |
| 30 | 0x65ecf0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec30, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ec30, 8) | inferred |
| 31 | 0x65ecf4 | branch((ram, 0x65ee84, 1)) |  | (ram, 0x65ee84, 1) | inferred |
| 32 | 0x65ecfc | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x65ecfc | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x15f, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x15f, 4) | inferred |
| 34 | 0x65ecfc | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x15f, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x15f, 4) | inferred |
| 35 | 0x65ecfc | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x15f, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x15f, 4) | inferred |
| 36 | 0x65ed04 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec34, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ec34, 8) | inferred |
| 37 | 0x65ed08 | branch((ram, 0x65ee84, 1)) |  | (ram, 0x65ee84, 1) | inferred |
| 38 | 0x65ed0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 39 | 0x65ed0c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x65ed0c | (unique, 0x10000116, 1) = phi((unique, 0x1000011b, 1), (unique, 0x10000118, 1)) | (unique, 0x10000116, 1) | (unique, 0x1000011b, 1), (unique, 0x10000118, 1) | inferred |
| 41 | 0x65ed0c | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | inferred |
| 42 | 0x65ed0c | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | inferred |
| 43 | 0x65ed0c | (ram, 0xdea6ec, 1) = phi((ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1) | inferred |
| 44 | 0x65ed10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x65ed10 | if ((unique, 0x31500, 1)) goto (ram, 0x65eee0, 1) |  | (ram, 0x65eee0, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x65ed14 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 47 | 0x65ed18 | if ((register, 0x108, 1)) goto (ram, 0x65eee0, 1) |  | (ram, 0x65eee0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x65ed20 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((register, 0x4000, 8), (unique, 0x1000013f, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (register, 0x4000, 8), (unique, 0x1000013f, 8) | inferred |
| 49 | 0x65ed20 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x82, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x82, 4) | inferred |
| 50 | 0x65ed20 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x82, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x82, 4) | inferred |
| 51 | 0x65ed20 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x82, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x82, 4) | inferred |
| 52 | 0x65ed20 | (unique, 0x1000013f, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x1000013f, 8) | (const, 0x859ccb, 8) | inferred |
| 53 | 0x65ed30 | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000147, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000147, 8) | inferred |
| 54 | 0x65ed30 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x87, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x87, 4) | inferred |
| 55 | 0x65ed30 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x87, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x87, 4) | inferred |
| 56 | 0x65ed30 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x87, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x87, 4) | inferred |
| 57 | 0x65ed30 | (unique, 0x10000147, 8) = copy((const, 0x859ccb, 8)) | (unique, 0x10000147, 8) | (const, 0x859ccb, 8) | inferred |
| 58 | 0x65ed40 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000127, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000127, 8) | inferred |
| 59 | 0x65ed40 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x8c, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x8c, 4) | inferred |
| 60 | 0x65ed40 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x8c, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x8c, 4) | inferred |
| 61 | 0x65ed40 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x8c, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x8c, 4) | inferred |
| 62 | 0x65ed40 | (unique, 0x10000127, 8) = copy((const, 0x813919, 8)) | (unique, 0x10000127, 8) | (const, 0x813919, 8) | inferred |
| 63 | 0x65ed44 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x65ed50 | (unique, 0x30c00, 1) = bool_or((unique, 0x10000116, 1), (register, 0x108, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000116, 1), (register, 0x108, 1) | inferred |
| 65 | 0x65ed50 | if ((unique, 0x30c00, 1)) goto (ram, 0x65ee44, 1) |  | (ram, 0x65ee44, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x65ed5c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000014f, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000014f, 8) | inferred |
| 67 | 0x65ed5c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xa3, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xa3, 4) | inferred |
| 68 | 0x65ed5c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xa3, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xa3, 4) | inferred |
| 69 | 0x65ed5c | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xa3, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xa3, 4) | inferred |
| 70 | 0x65ed5c | (unique, 0x1000014f, 8) = copy((const, 0x859ccf, 8)) | (unique, 0x1000014f, 8) | (const, 0x859ccf, 8) | inferred |
| 71 | 0x65ed60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x65ed60 | if ((unique, 0x31500, 1)) goto (ram, 0x65ee5c, 1) |  | (ram, 0x65ee5c, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x65ed6c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000157, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000157, 8) | inferred |
| 74 | 0x65ed6c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xa9, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xa9, 4) | inferred |
| 75 | 0x65ed6c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xa9, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xa9, 4) | inferred |
| 76 | 0x65ed6c | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xa9, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xa9, 4) | inferred |
| 77 | 0x65ed6c | (unique, 0x10000157, 8) = copy((const, 0x859cdd, 8)) | (unique, 0x10000157, 8) | (const, 0x859cdd, 8) | inferred |
| 78 | 0x65ed70 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 79 | 0x65ed70 | if ((unique, 0x31500, 1)) goto (ram, 0x65ee74, 1) |  | (ram, 0x65ee74, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x65ed7c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000015f, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8) | inferred |
| 81 | 0x65ed7c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xaf, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xaf, 4) | inferred |
| 82 | 0x65ed7c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xaf, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xaf, 4) | inferred |
| 83 | 0x65ed7c | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xaf, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xaf, 4) | inferred |
| 84 | 0x65ed7c | (unique, 0x1000015f, 8) = copy((const, 0x859ce6, 8)) | (unique, 0x1000015f, 8) | (const, 0x859ce6, 8) | inferred |
| 85 | 0x65ed80 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x65ed80 | if ((unique, 0x31500, 1)) goto (ram, 0x65ee8c, 1) |  | (ram, 0x65ee8c, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x65ed90 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000167, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000167, 8) | inferred |
| 88 | 0x65ed90 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xbc, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xbc, 4) | inferred |
| 89 | 0x65ed90 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xbc, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xbc, 4) | inferred |
| 90 | 0x65ed90 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xbc, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xbc, 4) | inferred |
| 91 | 0x65ed90 | (unique, 0x10000167, 8) = copy((const, 0x859cf5, 8)) | (unique, 0x10000167, 8) | (const, 0x859cf5, 8) | inferred |
| 92 | 0x65ed94 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x65ed94 | if ((unique, 0x31500, 1)) goto (ram, 0x65eea0, 1) |  | (ram, 0x65eea0, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x65eda4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000016f, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8) | inferred |
| 95 | 0x65eda4 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xc9, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xc9, 4) | inferred |
| 96 | 0x65eda4 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xc9, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xc9, 4) | inferred |
| 97 | 0x65eda4 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xc9, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xc9, 4) | inferred |
| 98 | 0x65eda4 | (unique, 0x1000016f, 8) = copy((const, 0x859d08, 8)) | (unique, 0x1000016f, 8) | (const, 0x859d08, 8) | inferred |
| 99 | 0x65eda8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x65eda8 | if ((unique, 0x31500, 1)) goto (ram, 0x65eeb4, 1) |  | (ram, 0x65eeb4, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x65edb8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000177, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000177, 8) | inferred |
| 102 | 0x65edb8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xd6, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xd6, 4) | inferred |
| 103 | 0x65edb8 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xd6, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xd6, 4) | inferred |
| 104 | 0x65edb8 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xd6, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xd6, 4) | inferred |
| 105 | 0x65edb8 | (unique, 0x10000177, 8) = copy((const, 0x859d1b, 8)) | (unique, 0x10000177, 8) | (const, 0x859d1b, 8) | inferred |
| 106 | 0x65edbc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x65edbc | if ((unique, 0x31500, 1)) goto (ram, 0x65eec8, 1) |  | (ram, 0x65eec8, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x65edcc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000017f, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8) | inferred |
| 109 | 0x65edcc | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xe3, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xe3, 4) | inferred |
| 110 | 0x65edcc | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xe3, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xe3, 4) | inferred |
| 111 | 0x65edcc | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xe3, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xe3, 4) | inferred |
| 112 | 0x65edcc | (unique, 0x1000017f, 8) = copy((const, 0x859d2f, 8)) | (unique, 0x1000017f, 8) | (const, 0x859d2f, 8) | inferred |
| 113 | 0x65edd0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 114 | 0x65edd0 | if ((unique, 0x31500, 1)) goto (ram, 0x65ecbc, 1) |  | (ram, 0x65ecbc, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x65ede0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000187, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000187, 8) | inferred |
| 116 | 0x65ede0 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xf0, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xf0, 4) | inferred |
| 117 | 0x65ede0 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xf0, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xf0, 4) | inferred |
| 118 | 0x65ede0 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xf0, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xf0, 4) | inferred |
| 119 | 0x65ede0 | (unique, 0x10000187, 8) = copy((const, 0x859d38, 8)) | (unique, 0x10000187, 8) | (const, 0x859d38, 8) | inferred |
| 120 | 0x65ede4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x65ede4 | if ((unique, 0x31500, 1)) goto (ram, 0x65ecd0, 1) |  | (ram, 0x65ecd0, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x65edf4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000018f, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8) | inferred |
| 123 | 0x65edf4 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0xfd, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0xfd, 4) | inferred |
| 124 | 0x65edf4 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xfd, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xfd, 4) | inferred |
| 125 | 0x65edf4 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0xfd, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0xfd, 4) | inferred |
| 126 | 0x65edf4 | (unique, 0x1000018f, 8) = copy((const, 0x859d42, 8)) | (unique, 0x1000018f, 8) | (const, 0x859d42, 8) | inferred |
| 127 | 0x65edf8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 128 | 0x65edf8 | if ((unique, 0x31500, 1)) goto (ram, 0x65ece4, 1) |  | (ram, 0x65ece4, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x65ee08 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000197, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000197, 8) | inferred |
| 130 | 0x65ee08 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x10a, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x10a, 4) | inferred |
| 131 | 0x65ee08 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x10a, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x10a, 4) | inferred |
| 132 | 0x65ee08 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x10a, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x10a, 4) | inferred |
| 133 | 0x65ee08 | (unique, 0x10000197, 8) = copy((const, 0x859d4a, 8)) | (unique, 0x10000197, 8) | (const, 0x859d4a, 8) | inferred |
| 134 | 0x65ee0c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 135 | 0x65ee0c | if ((unique, 0x31500, 1)) goto (ram, 0x65ecf8, 1) |  | (ram, 0x65ecf8, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x65ee1c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x1000019f, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000019f, 8) | inferred |
| 137 | 0x65ee1c | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x117, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x117, 4) | inferred |
| 138 | 0x65ee1c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x117, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x117, 4) | inferred |
| 139 | 0x65ee1c | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x117, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x117, 4) | inferred |
| 140 | 0x65ee1c | (unique, 0x1000019f, 8) = copy((const, 0x859d55, 8)) | (unique, 0x1000019f, 8) | (const, 0x859d55, 8) | inferred |
| 141 | 0x65ee20 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 142 | 0x65ee20 | if ((unique, 0x31300, 1)) goto (ram, 0x65eee0, 1) |  | (ram, 0x65eee0, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x65ee28 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x65ee28 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x11c, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x11c, 4) | inferred |
| 145 | 0x65ee28 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x11c, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x11c, 4) | inferred |
| 146 | 0x65ee28 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x11c, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x11c, 4) | inferred |
| 147 | 0x65ee34 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 148 | 0x65ee40 | branch((ram, 0x65eee0, 1)) |  | (ram, 0x65eee0, 1) | inferred |
| 149 | 0x65ee48 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x65ee48 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1b0, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1b0, 4) | inferred |
| 151 | 0x65ee48 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x1b0, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x1b0, 4) | inferred |
| 152 | 0x65ee48 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x1b0, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x1b0, 4) | inferred |
| 153 | 0x65ee4c | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 154 | 0x65ee50 | (unique, 0x10000119, 1) = copy((const, 0x0, 1)) | (unique, 0x10000119, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x65ee58 | branch((ram, 0x65eee0, 1)) |  | (ram, 0x65eee0, 1) | inferred |
| 156 | 0x65ee60 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x65ee60 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1a7, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1a7, 4) | inferred |
| 158 | 0x65ee60 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x1a7, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x1a7, 4) | inferred |
| 159 | 0x65ee60 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x1a7, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x1a7, 4) | inferred |
| 160 | 0x65ee64 | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 161 | 0x65ee68 | (unique, 0x1000011a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000011a, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x65ee70 | branch((ram, 0x65eee0, 1)) |  | (ram, 0x65eee0, 1) | inferred |
| 163 | 0x65ee78 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x65ee78 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x1a1, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x1a1, 4) | inferred |
| 165 | 0x65ee78 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x1a1, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x1a1, 4) | inferred |
| 166 | 0x65ee78 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x1a1, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x1a1, 4) | inferred |
| 167 | 0x65ee80 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x95ebdc, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x95ebdc, 8) | inferred |
| 168 | 0x65ee84 | *((register, 0x4040, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4) | exact |
| 169 | 0x65ee84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 170 | 0x65ee84 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 171 | 0x65ee84 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x165, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x165, 4) | inferred |
| 172 | 0x65ee84 | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0... | inferred |
| 173 | 0x65ee84 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x165, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x165, 4) | inferred |
| 174 | 0x65ee84 | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0... | inferred |
| 175 | 0x65ee84 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x165, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x165, 4) | inferred |
| 176 | 0x65ee84 | (ram, 0xdea6ec, 1) = phi((ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0... | inferred |
| 177 | 0x65ee88 | branch((ram, 0x65eee0, 1)) |  | (ram, 0x65eee0, 1) | inferred |
| 178 | 0x65ee98 | (ram, 0xa8b668, 1) = copy((const, 0x1, 1)) | (ram, 0xa8b668, 1) | (const, 0x1, 1) | inferred |
| 179 | 0x65ee9c | branch((ram, 0x65eee0, 1)) |  | (ram, 0x65eee0, 1) | inferred |
| 180 | 0x65eea4 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x65eea4 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x192, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x192, 4) | inferred |
| 182 | 0x65eea4 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x192, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x192, 4) | inferred |
| 183 | 0x65eea4 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x192, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x192, 4) | inferred |
| 184 | 0x65eeac | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec40, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ec40, 8) | inferred |
| 185 | 0x65eeb0 | branch((ram, 0x65eed8, 1)) |  | (ram, 0x65eed8, 1) | inferred |
| 186 | 0x65eeb8 | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4000, 8) | inferred |
| 187 | 0x65eeb8 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x18b, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x18b, 4) | inferred |
| 188 | 0x65eeb8 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x18b, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x18b, 4) | inferred |
| 189 | 0x65eeb8 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x18b, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x18b, 4) | inferred |
| 190 | 0x65eec0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec44, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ec44, 8) | inferred |
| 191 | 0x65eec4 | branch((ram, 0x65eed8, 1)) |  | (ram, 0x65eed8, 1) | inferred |
| 192 | 0x65eecc | (register, 0x5000, 8) = (ram, 0x324c70, 8)((register, 0x4000, 8)) | (register, 0x5000, 8) | (ram, 0x324c70, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x65eecc | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x17e, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x17e, 4) | inferred |
| 194 | 0x65eecc | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x17e, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x17e, 4) | inferred |
| 195 | 0x65eecc | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x17e, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x17e, 4) | inferred |
| 196 | 0x65eed4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ec48, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ec48, 8) | inferred |
| 197 | 0x65eed8 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 198 | 0x65eed8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 199 | 0x65eed8 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 200 | 0x65eed8 | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | inferred |
| 201 | 0x65eed8 | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | inferred |
| 202 | 0x65eed8 | (ram, 0xdea6ec, 1) = phi((ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1) | inferred |
| 203 | 0x65eedc | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 204 | 0x65eedc | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x188, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x188, 4) | inferred |
| 205 | 0x65eedc | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x188, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x188, 4) | inferred |
| 206 | 0x65eedc | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x188, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x188, 4) | inferred |
| 207 | 0x65eee0 | (unique, 0x10000118, 1) = phi((unique, 0x10000116, 1), (unique, 0x10000116, 1), (unique, 0x10000116, 1), (unique, 0x10000116, 1), (unique, 0x10000116, 1), (unique, 0x10000116, 1), (unique, 0x10000116, 1), (unique, 0x1000011a, 1), (unique, 0x10000119, 1)) | (unique, 0x10000118, 1) | (unique, 0x10000116, 1), (unique, 0x10000116, 1), (unique, 0x100001... | inferred |
| 208 | 0x65eee0 | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4), (ram, 0... | inferred |
| 209 | 0x65eee0 | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0xa8b668, 1), (ram, 0... | inferred |
| 210 | 0x65eee0 | (ram, 0xdea6ec, 1) = phi((ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (register, 0x108, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1), (regist... | inferred |
| 211 | 0x65eee4 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x65eee4 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x132, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x132, 4) | inferred |
| 213 | 0x65eee4 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x132, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x132, 4) | inferred |
| 214 | 0x65eee4 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x132, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x132, 4) | inferred |
| 215 | 0x65eee8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x65eee8 | if ((unique, 0x31400, 1)) goto (ram, 0x65ed0c, 1) |  | (ram, 0x65ed0c, 1), (unique, 0x31400, 1) | inferred |
| 217 | 0x65eeec | (ram, 0x95ebd8, 4) = phi((ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (ram, 0x95ebd8, 4) | inferred |
| 218 | 0x65eeec | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | inferred |
| 219 | 0x65eeec | (ram, 0xdea6ec, 1) = phi((ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (ram, 0xdea6ec, 1) | inferred |
| 220 | 0x65ef08 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x65ef08 | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x65ef08 | (ram, 0x95ebd8, 4) = indirect((ram, 0x95ebd8, 4), (const, 0x15b, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4), (const, 0x15b, 4) | inferred |
| 223 | 0x65ef08 | (ram, 0x95ebd8, 4) = copy((ram, 0x95ebd8, 4)) | (ram, 0x95ebd8, 4) | (ram, 0x95ebd8, 4) | inferred |
| 224 | 0x65ef08 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x15b, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x15b, 4) | inferred |
| 225 | 0x65ef08 | (ram, 0xa8b668, 1) = copy((ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1) | inferred |
| 226 | 0x65ef08 | (ram, 0xdea6ec, 1) = indirect((ram, 0xdea6ec, 1), (const, 0x15b, 4)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1), (const, 0x15b, 4) | inferred |
| 227 | 0x65ef08 | (ram, 0xdea6ec, 1) = copy((ram, 0xdea6ec, 1)) | (ram, 0xdea6ec, 1) | (ram, 0xdea6ec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x65ec48\n0x65ec80"]
    BB1["Block 1\n0x65ec84\n0x65ecb8"]
    BB2["Block 2\n0x65ed0c\n0x65ed10"]
    BB3["Block 3\n0x65ed14\n0x65ed18"]
    BB4["Block 4\n0x65ed1c\n0x65ed50"]
    BB5["Block 5\n0x65ee44\n0x65ee58"]
    BB6["Block 6\n0x65ed54\n0x65ed60"]
    BB7["Block 7\n0x65ee5c\n0x65ee70"]
    BB8["Block 8\n0x65ed64\n0x65ed70"]
    BB9["Block 9\n0x65ee74\n0x65ee80"]
    BB10["Block 10\n0x65ed74\n0x65ed80"]
    BB11["Block 11\n0x65ee8c\n0x65ee9c"]
    BB12["Block 12\n0x65ed84\n0x65ed94"]
    BB13["Block 13\n0x65eea0\n0x65eeb0"]
    BB14["Block 14\n0x65ed98\n0x65eda8"]
    BB15["Block 15\n0x65eeb4\n0x65eec4"]
    BB16["Block 16\n0x65edac\n0x65edbc"]
    BB17["Block 17\n0x65eec8\n0x65eed4"]
    BB18["Block 18\n0x65eed8\n0x65eedc"]
    BB19["Block 19\n0x65edc0\n0x65edd0"]
    BB20["Block 20\n0x65ecbc\n0x65eccc"]
    BB21["Block 21\n0x65edd4\n0x65ede4"]
    BB22["Block 22\n0x65ecd0\n0x65ece0"]
    BB23["Block 23\n0x65ede8\n0x65edf8"]
    BB24["Block 24\n0x65ece4\n0x65ecf4"]
    BB25["Block 25\n0x65edfc\n0x65ee0c"]
    BB26["Block 26\n0x65ecf8\n0x65ed08"]
    BB27["Block 27\n0x65ee84\n0x65ee88"]
    BB28["Block 28\n0x65ee10\n0x65ee20"]
    BB29["Block 29\n0x65ee24\n0x65ee40"]
    BB30["Block 30\n0x65eee0\n0x65eee8"]
    BB31["Block 31\n0x65eeec\n0x65ef08"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB30
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB30
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB27
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB30
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ec48 | 0x65ec80 | 0 | 2 |
| 1 | 0x65ec84 | 0x65ecb8 | 1 | 1 |
| 2 | 0x65ed0c | 0x65ed10 | 2 | 2 |
| 3 | 0x65ed14 | 0x65ed18 | 1 | 2 |
| 4 | 0x65ed1c | 0x65ed50 | 1 | 2 |
| 5 | 0x65ee44 | 0x65ee58 | 1 | 1 |
| 6 | 0x65ed54 | 0x65ed60 | 1 | 2 |
| 7 | 0x65ee5c | 0x65ee70 | 1 | 1 |
| 8 | 0x65ed64 | 0x65ed70 | 1 | 2 |
| 9 | 0x65ee74 | 0x65ee80 | 1 | 1 |
| 10 | 0x65ed74 | 0x65ed80 | 1 | 2 |
| 11 | 0x65ee8c | 0x65ee9c | 1 | 1 |
| 12 | 0x65ed84 | 0x65ed94 | 1 | 2 |
| 13 | 0x65eea0 | 0x65eeb0 | 1 | 1 |
| 14 | 0x65ed98 | 0x65eda8 | 1 | 2 |
| 15 | 0x65eeb4 | 0x65eec4 | 1 | 1 |
| 16 | 0x65edac | 0x65edbc | 1 | 2 |
| 17 | 0x65eec8 | 0x65eed4 | 1 | 1 |
| 18 | 0x65eed8 | 0x65eedc | 3 | 1 |
| 19 | 0x65edc0 | 0x65edd0 | 1 | 2 |
| 20 | 0x65ecbc | 0x65eccc | 1 | 1 |
| 21 | 0x65edd4 | 0x65ede4 | 1 | 2 |
| 22 | 0x65ecd0 | 0x65ece0 | 1 | 1 |
| 23 | 0x65ede8 | 0x65edf8 | 1 | 2 |
| 24 | 0x65ece4 | 0x65ecf4 | 1 | 1 |
| 25 | 0x65edfc | 0x65ee0c | 1 | 2 |
| 26 | 0x65ecf8 | 0x65ed08 | 1 | 1 |
| 27 | 0x65ee84 | 0x65ee88 | 5 | 1 |
| 28 | 0x65ee10 | 0x65ee20 | 1 | 2 |
| 29 | 0x65ee24 | 0x65ee40 | 1 | 1 |
| 30 | 0x65eee0 | 0x65eee8 | 9 | 2 |
| 31 | 0x65eeec | 0x65ef08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x65ec48\n0x65ec83"]
    BB1["Block 1\n0x65ec84\n0x65ecbb"]
    BB2["Block 2\n0x65ecbc\n0x65eccf"]
    BB3["Block 3\n0x65ecd0\n0x65ece3"]
    BB4["Block 4\n0x65ece4\n0x65ecf7"]
    BB5["Block 5\n0x65ecf8\n0x65ed0b"]
    BB6["Block 6\n0x65ed0c\n0x65ed13"]
    BB7["Block 7\n0x65ed14\n0x65ed1b"]
    BB8["Block 8\n0x65ed1c\n0x65ed53"]
    BB9["Block 9\n0x65ed54\n0x65ed63"]
    BB10["Block 10\n0x65ed64\n0x65ed73"]
    BB11["Block 11\n0x65ed74\n0x65ed83"]
    BB12["Block 12\n0x65ed84\n0x65ed97"]
    BB13["Block 13\n0x65ed98\n0x65edab"]
    BB14["Block 14\n0x65edac\n0x65edbf"]
    BB15["Block 15\n0x65edc0\n0x65edd3"]
    BB16["Block 16\n0x65edd4\n0x65ede7"]
    BB17["Block 17\n0x65ede8\n0x65edfb"]
    BB18["Block 18\n0x65edfc\n0x65ee0f"]
    BB19["Block 19\n0x65ee10\n0x65ee23"]
    BB20["Block 20\n0x65ee24\n0x65ee43"]
    BB21["Block 21\n0x65ee44\n0x65ee5b"]
    BB22["Block 22\n0x65ee5c\n0x65ee73"]
    BB23["Block 23\n0x65ee74\n0x65ee83"]
    BB24["Block 24\n0x65ee84\n0x65ee8b"]
    BB25["Block 25\n0x65ee8c\n0x65ee9f"]
    BB26["Block 26\n0x65eea0\n0x65eeb3"]
    BB27["Block 27\n0x65eeb4\n0x65eec7"]
    BB28["Block 28\n0x65eec8\n0x65eed7"]
    BB29["Block 29\n0x65eed8\n0x65eedf"]
    BB30["Block 30\n0x65eee0\n0x65eeeb"]
    BB31["Block 31\n0x65eeec\n0x65ef0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"UNCONDITIONAL JUMP"| BB24
    BB3 -->|"UNCONDITIONAL JUMP"| BB24
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB5 -->|"UNCONDITIONAL JUMP"| BB24
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB4
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB5
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB6
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65ec48 | 0x65ec83 | 15 |
| 1 | 0x65ec84 | 0x65ecbb | 14 |
| 2 | 0x65ecbc | 0x65eccf | 5 |
| 3 | 0x65ecd0 | 0x65ece3 | 5 |
| 4 | 0x65ece4 | 0x65ecf7 | 5 |
| 5 | 0x65ecf8 | 0x65ed0b | 5 |
| 6 | 0x65ed0c | 0x65ed13 | 2 |
| 7 | 0x65ed14 | 0x65ed1b | 2 |
| 8 | 0x65ed1c | 0x65ed53 | 14 |
| 9 | 0x65ed54 | 0x65ed63 | 4 |
| 10 | 0x65ed64 | 0x65ed73 | 4 |
| 11 | 0x65ed74 | 0x65ed83 | 4 |
| 12 | 0x65ed84 | 0x65ed97 | 5 |
| 13 | 0x65ed98 | 0x65edab | 5 |
| 14 | 0x65edac | 0x65edbf | 5 |
| 15 | 0x65edc0 | 0x65edd3 | 5 |
| 16 | 0x65edd4 | 0x65ede7 | 5 |
| 17 | 0x65ede8 | 0x65edfb | 5 |
| 18 | 0x65edfc | 0x65ee0f | 5 |
| 19 | 0x65ee10 | 0x65ee23 | 5 |
| 20 | 0x65ee24 | 0x65ee43 | 8 |
| 21 | 0x65ee44 | 0x65ee5b | 6 |
| 22 | 0x65ee5c | 0x65ee73 | 6 |
| 23 | 0x65ee74 | 0x65ee83 | 4 |
| 24 | 0x65ee84 | 0x65ee8b | 2 |
| 25 | 0x65ee8c | 0x65ee9f | 5 |
| 26 | 0x65eea0 | 0x65eeb3 | 5 |
| 27 | 0x65eeb4 | 0x65eec7 | 5 |
| 28 | 0x65eec8 | 0x65eed7 | 4 |
| 29 | 0x65eed8 | 0x65eedf | 2 |
| 30 | 0x65eee0 | 0x65eeeb | 3 |
| 31 | 0x65eeec | 0x65ef0b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 12 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 8 | 27 |
| 25 | 28 |
| 28 | 29 |
| 2 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324c70, 8) |
| call_arg | callee: (ram, 0x324c70, 8) |
| call_arg | callee: (ram, 0x324c70, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |

## Call Graph

```mermaid
flowchart LR
    ReadIniFile["ReadIniFile"]
    Init1_caller["Init1"]
    Init1_caller --> ReadIniFile
    OpenFile_callee["OpenFile"]
    ReadIniFile -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    ReadIniFile -->|"call"| LoadLine_callee
    atoi_callee["atoi"]
    ReadIniFile -->|"call"| atoi_callee
    atoi_callee["atoi"]
    ReadIniFile -->|"call"| atoi_callee
    atoi_callee["atoi"]
    ReadIniFile -->|"call"| atoi_callee
    atoi_callee["atoi"]
    ReadIniFile -->|"call"| atoi_callee
    strtok_callee["strtok"]
    ReadIniFile -->|"call"| strtok_callee
    strtok_callee["strtok"]
    ReadIniFile -->|"call"| strtok_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    ReadIniFile -->|"call"| strcasecmp_callee
    atoi_callee["atoi"]
    ReadIniFile -->|"call"| atoi_callee
    atoi_callee["atoi"]
    ReadIniFile -->|"call"| atoi_callee
    atoi_callee["atoi"]
    ReadIniFile -->|"call"| atoi_callee
    atoi_callee["atoi"]
    ReadIniFile -->|"call"| atoi_callee
    atof_callee["atof"]
    ReadIniFile -->|"call"| atof_callee
    atof_callee["atof"]
    ReadIniFile -->|"call"| atof_callee
    atof_callee["atof"]
    ReadIniFile -->|"call"| atof_callee
    LoadLine_callee["LoadLine"]
    ReadIniFile -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    ReadIniFile -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65ec74` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65ec7c` | No | Yes | LoadLine |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x65ecc0` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x65ecd4` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x65ece8` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x65ecfc` | No | Yes | atoi |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x65ed20` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x65ed30` | No | Yes | strtok |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65ed40` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65ed5c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65ed6c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65ed7c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65ed90` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65eda4` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65edb8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65edcc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65ede0` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65edf4` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65ee08` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x65ee1c` | No | Yes | strcasecmp |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x65ee28` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x65ee48` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x65ee60` | No | Yes | atoi |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x65ee78` | No | Yes | atoi |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x65eea4` | No | Yes | atof |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x65eeb8` | No | Yes | atof |
| `atof` | `<EXTERNAL>` | `0x324c70` | `0x65eecc` | No | Yes | atof |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65eee4` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x65ef08` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b6b8` | — | — | INDIRECTION | No | Yes |
| `0x8dca08` | — | — | DATA | No | Yes |
| `0x65e5ac` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::ReadIniFile | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

