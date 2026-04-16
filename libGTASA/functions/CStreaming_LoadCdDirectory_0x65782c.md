# Function: `LoadCdDirectory`

> **Qualified Name:** `CStreaming::LoadCdDirectory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65782c` |
| **Signature** | `void LoadCdDirectory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x65782c` .. `0x6578fb` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:4647
DWARF DIE: c0a64e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65782c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadCdDirectory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCdDirectory @ 0x6578fc | CStreaming
 * CALLEE: DisplayPCScreen @ 0x3212d0 | CLoadingScreen
 * CALLEE: Pump_SwapBuffers @ 0x3313c0 | (global)
 * TYPE: CStreamingFile * | CStreamingFile
 * TYPE: long | long
 */

/* FileLoader_overlay.cpp:4647
   DWARF DIE: c0a64e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::LoadCdDirectory(void)

{
  long lVar1;
  CStreamingFile *pDirName;
  
                    /* Unresolved local var: int32 prevModel@[???]
                       Unresolved local var: int32 i@[???] */
  ms_imageOffsets[5] = 0xffffffff;
  ms_imageOffsets[0] = 0;
  ms_imageOffsets[3] = 0xffffffff;
  ms_imageOffsets[4] = 0xffffffff;
  ms_imageOffsets[1] = 0xffffffff;
  ms_imageOffsets[2] = 0xffffffff;
  if (ms_files[0].m_name[0] != '\0') {
    pDirName = ms_files;
    lVar1 = 0;
    do {
      if (pDirName->m_bRegister != false) {
        LoadCdDirectory(pDirName->m_name,(int32)lVar1);
      }
                    /* Begin: inline void Pump(void) */
      if (CLoadingScreen::m_bActive == false) {
        if (bLoadingScene != false) {
          Pump_SwapBuffers();
        }
      }
      else {
        CLoadingScreen::DisplayPCScreen();
      }
      pDirName = pDirName + 1;
    } while ((lVar1 < 7) && (lVar1 = lVar1 + 1, pDirName->m_name[0] != '\0'));
  }
  ms_lastImageRead = 0;
  ms_imageSize = ms_imageSize >> 0xb;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x657850` | **COPY** | `(ram, 0xa72988, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x65785c` | **COPY** | `(ram, 0xa72974, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x657860` | **PIECE** | `(ram, 0xa72980, 8)` | `(ram, 0xa72984, 4), (ram, 0xa72980, 4)` | Concatenate two values into a larger one |
| 3 | `0x657860` | **COPY** | `(ram, 0xa72980, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x657860` | **COPY** | `(ram, 0xa72984, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x657864` | **PIECE** | `(ram, 0xa72978, 8)` | `(ram, 0xa7297c, 4), (ram, 0xa72978, 4)` | Concatenate two values into a larger one |
| 6 | `0x657864` | **COPY** | `(ram, 0xa72978, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x657864` | **COPY** | `(ram, 0xa7297c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 8 | `0x657868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72bec, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x657868` | **CBRANCH** | `` | `(ram, 0x6578cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x657878` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xa72bec, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x657884` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x657888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x657888` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x657888` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x657888` | **MULTIEQUAL** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4), (ram, 0xa72974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x657888` | **MULTIEQUAL** | `(ram, 0xa72978, 8)` | `(ram, 0xa72978, 8), (ram, 0xa72978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x657888` | **MULTIEQUAL** | `(ram, 0xa72980, 8)` | `(ram, 0xa72980, 8), (ram, 0xa72980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x657888` | **MULTIEQUAL** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4), (ram, 0xa72988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x657888` | **MULTIEQUAL** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4), (ram, 0xa729ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x657888` | **MULTIEQUAL** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4), (ram, 0xa729b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x657888` | **MULTIEQUAL** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (ram, 0xa72bec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x657888` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x657888` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x657888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65788c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x65788c` | **CBRANCH** | `` | `(ram, 0x65789c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x657898` | **CALL** | `` | `(ram, 0x6578fc, 8), (unique, 0x10000047, 8), (unique, 0x1000001b, 4)` | Direct function call |
| 28 | `0x657898` | **SUBPIECE** | `(unique, 0x1000001b, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x657898` | **INDIRECT** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x657898` | **INDIRECT** | `(ram, 0xa72978, 8)` | `(ram, 0xa72978, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x657898` | **INDIRECT** | `(ram, 0xa72980, 8)` | `(ram, 0xa72980, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x657898` | **INDIRECT** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x657898` | **INDIRECT** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x657898` | **INDIRECT** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x657898` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x657898` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x657898` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x657898` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4), (ram, 0xa72974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xa72978, 8)` | `(ram, 0xa72978, 8), (ram, 0xa72978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xa72980, 8)` | `(ram, 0xa72980, 8), (ram, 0xa72980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4), (ram, 0xa72988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4), (ram, 0xa729ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4), (ram, 0xa729b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (ram, 0xa72bec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x65789c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6578a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x6578a0` | **CBRANCH** | `` | `(ram, 0x6578ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6578a4` | **CALL** | `` | `(ram, 0x3212d0, 8)` | Direct function call |
| 51 | `0x6578a4` | **INDIRECT** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6578a4` | **INDIRECT** | `(ram, 0xa72978, 8)` | `(ram, 0xa72978, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6578a4` | **INDIRECT** | `(ram, 0xa72980, 8)` | `(ram, 0xa72980, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6578a4` | **INDIRECT** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6578a4` | **INDIRECT** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6578a4` | **INDIRECT** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6578a4` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6578a4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6578a4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6578a8` | **BRANCH** | `` | `(ram, 0x6578b8, 1)` | Unconditional jump to target address |
| 61 | `0x6578b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72de0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x6578b0` | **CBRANCH** | `` | `(ram, 0x6578b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6578b4` | **CALL** | `` | `(ram, 0x3313c0, 8)` | Direct function call |
| 64 | `0x6578b4` | **INDIRECT** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6578b4` | **INDIRECT** | `(ram, 0xa72978, 8)` | `(ram, 0xa72978, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6578b4` | **INDIRECT** | `(ram, 0xa72980, 8)` | `(ram, 0xa72980, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6578b4` | **INDIRECT** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6578b4` | **INDIRECT** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6578b4` | **INDIRECT** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6578b4` | **INDIRECT** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6578b4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6578b4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6578b8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 74 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4), (ram, 0xa72974, 4), (ram, 0xa72974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xa72978, 8)` | `(ram, 0xa72978, 8), (ram, 0xa72978, 8), (ram, 0xa72978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xa72980, 8)` | `(ram, 0xa72980, 8), (ram, 0xa72980, 8), (ram, 0xa72980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4), (ram, 0xa72988, 4), (ram, 0xa72988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4), (ram, 0xa729ac, 4), (ram, 0xa729ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4), (ram, 0xa729b0, 4), (ram, 0xa729b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (ram, 0xa72bec, 1), (ram, 0xa72bec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6578b8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6578b8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x6578b8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6578c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4098, 8), (const, 0x7, 8)` | Signed integer less-than (<) |
| 86 | `0x6578c0` | **CBRANCH** | `` | `(ram, 0x6578cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6578c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 88 | `0x6578c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x6578c8` | **CBRANCH** | `` | `(ram, 0x657888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6578cc` | **MULTIEQUAL** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4), (ram, 0xa72974, 4), (ram, 0xa72974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6578cc` | **MULTIEQUAL** | `(ram, 0xa72978, 8)` | `(ram, 0xa72978, 8), (ram, 0xa72978, 8), (ram, 0xa72978, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6578cc` | **MULTIEQUAL** | `(ram, 0xa72980, 8)` | `(ram, 0xa72980, 8), (ram, 0xa72980, 8), (ram, 0xa72980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6578cc` | **MULTIEQUAL** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4), (ram, 0xa72988, 4), (ram, 0xa72988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6578cc` | **MULTIEQUAL** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4), (ram, 0xa729ac, 4), (ram, 0xa729ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6578cc` | **MULTIEQUAL** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1), (ram, 0xa72bec, 1), (ram, 0xa72bec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6578cc` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6578cc` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6578e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(ram, 0xa729ac, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x6578ec` | **COPY** | `(ram, 0xa729b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x6578f0` | **COPY** | `(ram, 0xa729ac, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 101 | `0x6578f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x6578f8` | **COPY** | `(ram, 0xa72974, 4)` | `(ram, 0xa72974, 4)` | Direct copy/assignment of a value |
| 103 | `0x6578f8` | **COPY** | `(ram, 0xa72978, 8)` | `(ram, 0xa72978, 8)` | Direct copy/assignment of a value |
| 104 | `0x6578f8` | **COPY** | `(ram, 0xa72980, 8)` | `(ram, 0xa72980, 8)` | Direct copy/assignment of a value |
| 105 | `0x6578f8` | **COPY** | `(ram, 0xa72988, 4)` | `(ram, 0xa72988, 4)` | Direct copy/assignment of a value |
| 106 | `0x6578f8` | **COPY** | `(ram, 0xa729ac, 4)` | `(ram, 0xa729ac, 4)` | Direct copy/assignment of a value |
| 107 | `0x6578f8` | **COPY** | `(ram, 0xa729b0, 4)` | `(ram, 0xa729b0, 4)` | Direct copy/assignment of a value |
| 108 | `0x6578f8` | **COPY** | `(ram, 0xa72bec, 1)` | `(ram, 0xa72bec, 1)` | Direct copy/assignment of a value |
| 109 | `0x6578f8` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 110 | `0x6578f8` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDirName | (register, 0x40a0, 8) | ? | — | 293 | 432 | 139 |
| pDirName | (register, 0x40a0, 8) | ? | — | 53 | 293 | 240 |
| pDirName | (register, 0x40a0, 8) | ? | — | 293 | 425 | 132 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 96 | 291 | 195 |
| lVar1 | (register, 0x4098, 8) | ? | — | 91 | 300 | 209 |
| lVar1 | (register, 0x4098, 8) | ? | — | 58 | 291 | 233 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pDirName | (register, 0x40a0, 8) | 0x657888 | PTRSUB@0x657888, PTRSUB@0x657898, PTRADD@0x6578b8 |
| lVar1 | (register, 0x4098, 8) | 0x657888 | SUBPIECE@0x657898, INT_SLESS@0x6578c0, INT_ADD@0x6578c4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65782c | — |
| block_1 | BlockNode | B1 | 0x65786c | — |
| block_2 | BlockNode | B2 | 0x657888 | — |
| block_3 | BlockNode | B3 | 0x657890 | — |
| block_4 | BlockNode | B4 | 0x65789c | — |
| block_5 | BlockNode | B5 | 0x6578ac | — |
| block_6 | BlockNode | B6 | 0x6578b4 | — |
| block_7 | BlockNode | B7 | 0x6578a4 | — |
| block_8 | BlockNode | B8 | 0x6578b8 | — |
| block_9 | BlockNode | B9 | 0x6578c4 | — |
| block_10 | BlockNode | B10 | 0x6578cc | — |
| stmt_0 | StmtNode | assignment | 0x657850 | 0 |
| expr_1 | ExprNode | (ram, 0xa72988, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x65785c | 1 |
| expr_3 | ExprNode | (ram, 0xa72974, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x657860 | 2 |
| expr_5 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72984, 4), (ram, 0xa72980, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x657860 | 3 |
| expr_7 | ExprNode | (ram, 0xa72980, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x657860 | 4 |
| expr_9 | ExprNode | (ram, 0xa72984, 4) (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x657864 | 5 |
| expr_11 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa7297c, 4), (ram, 0xa72978, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x657864 | 6 |
| expr_13 | ExprNode | (ram, 0xa72978, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x657864 | 7 |
| expr_15 | ExprNode | (ram, 0xa7297c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x657868 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72bec, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x657868 | 9 |
| expr_19 | ExprNode | None (ram, 0x6578cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x657878 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xa72bec, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x657884 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x657888 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x657888 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x657888 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x657888 | 15 |
| expr_31 | ExprNode | (ram, 0xa72974, 4) (ram, 0xa72974, 4), (ram, 0xa72974, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x657888 | 16 |
| expr_33 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa72978, 8), (ram, 0xa72978, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x657888 | 17 |
| expr_35 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72980, 8), (ram, 0xa72980, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x657888 | 18 |
| expr_37 | ExprNode | (ram, 0xa72988, 4) (ram, 0xa72988, 4), (ram, 0xa72988, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x657888 | 19 |
| expr_39 | ExprNode | (ram, 0xa729ac, 4) (ram, 0xa729ac, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x657888 | 20 |
| expr_41 | ExprNode | (ram, 0xa729b0, 4) (ram, 0xa729b0, 4), (ram, 0xa729b0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x657888 | 21 |
| expr_43 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (ram, 0xa72bec, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x657888 | 22 |
| expr_45 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x657888 | 23 |
| expr_47 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x657888 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65788c | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x65788c | 26 |
| expr_53 | ExprNode | None (ram, 0x65789c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x657898 | 27 |
| expr_55 | ExprNode | None (ram, 0x6578fc, 8), (unique, 0x10000047, 8), (unique, 0x1000001b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x657898 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001b, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x657898 | 29 |
| expr_59 | ExprNode | (ram, 0xa72974, 4) (ram, 0xa72974, 4), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x657898 | 30 |
| expr_61 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa72978, 8), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x657898 | 31 |
| expr_63 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72980, 8), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x657898 | 32 |
| expr_65 | ExprNode | (ram, 0xa72988, 4) (ram, 0xa72988, 4), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x657898 | 33 |
| expr_67 | ExprNode | (ram, 0xa729ac, 4) (ram, 0xa729ac, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x657898 | 34 |
| expr_69 | ExprNode | (ram, 0xa729b0, 4) (ram, 0xa729b0, 4), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x657898 | 35 |
| expr_71 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x657898 | 36 |
| expr_73 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x657898 | 37 |
| expr_75 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x657898 | 38 |
| expr_77 | ExprNode | (unique, 0x10000047, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65789c | 39 |
| expr_79 | ExprNode | (ram, 0xa72974, 4) (ram, 0xa72974, 4), (ram, 0xa72974, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65789c | 40 |
| expr_81 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa72978, 8), (ram, 0xa72978, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x65789c | 41 |
| expr_83 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72980, 8), (ram, 0xa72980, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x65789c | 42 |
| expr_85 | ExprNode | (ram, 0xa72988, 4) (ram, 0xa72988, 4), (ram, 0xa72988, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65789c | 43 |
| expr_87 | ExprNode | (ram, 0xa729ac, 4) (ram, 0xa729ac, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65789c | 44 |
| expr_89 | ExprNode | (ram, 0xa729b0, 4) (ram, 0xa729b0, 4), (ram, 0xa729b0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65789c | 45 |
| expr_91 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (ram, 0xa72bec, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x65789c | 46 |
| expr_93 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x65789c | 47 |
| expr_95 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6578a0 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ed8, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6578a0 | 49 |
| expr_99 | ExprNode | None (ram, 0x6578ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x6578a4 | 50 |
| expr_101 | ExprNode | None (ram, 0x3212d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6578a4 | 51 |
| expr_103 | ExprNode | (ram, 0xa72974, 4) (ram, 0xa72974, 4), (const, 0x4a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6578a4 | 52 |
| expr_105 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa72978, 8), (const, 0x4a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6578a4 | 53 |
| expr_107 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72980, 8), (const, 0x4a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6578a4 | 54 |
| expr_109 | ExprNode | (ram, 0xa72988, 4) (ram, 0xa72988, 4), (const, 0x4a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6578a4 | 55 |
| expr_111 | ExprNode | (ram, 0xa729ac, 4) (ram, 0xa729ac, 4), (const, 0x4a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6578a4 | 56 |
| expr_113 | ExprNode | (ram, 0xa729b0, 4) (ram, 0xa729b0, 4), (const, 0x4a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6578a4 | 57 |
| expr_115 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x4a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6578a4 | 58 |
| expr_117 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x4a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6578a4 | 59 |
| expr_119 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x4a, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6578a8 | 60 |
| expr_121 | ExprNode | None (ram, 0x6578b8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6578b0 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72de0, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6578b0 | 62 |
| expr_125 | ExprNode | None (ram, 0x6578b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x6578b4 | 63 |
| expr_127 | ExprNode | None (ram, 0x3313c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6578b4 | 64 |
| expr_129 | ExprNode | (ram, 0xa72974, 4) (ram, 0xa72974, 4), (const, 0x91, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6578b4 | 65 |
| expr_131 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa72978, 8), (const, 0x91, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6578b4 | 66 |
| expr_133 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72980, 8), (const, 0x91, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6578b4 | 67 |
| expr_135 | ExprNode | (ram, 0xa72988, 4) (ram, 0xa72988, 4), (const, 0x91, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6578b4 | 68 |
| expr_137 | ExprNode | (ram, 0xa729ac, 4) (ram, 0xa729ac, 4), (const, 0x91, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6578b4 | 69 |
| expr_139 | ExprNode | (ram, 0xa729b0, 4) (ram, 0xa729b0, 4), (const, 0x91, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6578b4 | 70 |
| expr_141 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (const, 0x91, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6578b4 | 71 |
| expr_143 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x91, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6578b4 | 72 |
| expr_145 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x91, 4) | — | — |
| stmt_146 | StmtNode | load | 0x6578b8 | 73 |
| expr_147 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6578b8 | 74 |
| expr_149 | ExprNode | (ram, 0xa72974, 4) (ram, 0xa72974, 4), (ram, 0xa72974, 4), (ram, 0xa72974, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6578b8 | 75 |
| expr_151 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa72978, 8), (ram, 0xa72978, 8), (ram, 0xa72978, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6578b8 | 76 |
| expr_153 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72980, 8), (ram, 0xa72980, 8), (ram, 0xa72980, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6578b8 | 77 |
| expr_155 | ExprNode | (ram, 0xa72988, 4) (ram, 0xa72988, 4), (ram, 0xa72988, 4), (ram, 0xa72988, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6578b8 | 78 |
| expr_157 | ExprNode | (ram, 0xa729ac, 4) (ram, 0xa729ac, 4), (ram, 0xa729ac, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6578b8 | 79 |
| expr_159 | ExprNode | (ram, 0xa729b0, 4) (ram, 0xa729b0, 4), (ram, 0xa729b0, 4), (ram, 0xa729b0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6578b8 | 80 |
| expr_161 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (ram, 0xa72bec, 1), (ram, 0xa72bec, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6578b8 | 81 |
| expr_163 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6578b8 | 82 |
| expr_165 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6578b8 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6578b8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000003f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6578c0 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (register, 0x4098, 8), (const, 0x7, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6578c0 | 86 |
| expr_173 | ExprNode | None (ram, 0x6578cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6578c4 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6578c8 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x6578c8 | 89 |
| expr_179 | ExprNode | None (ram, 0x657888, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6578cc | 90 |
| expr_181 | ExprNode | (ram, 0xa72974, 4) (ram, 0xa72974, 4), (ram, 0xa72974, 4), (ram, 0xa72974, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6578cc | 91 |
| expr_183 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa72978, 8), (ram, 0xa72978, 8), (ram, 0xa72978, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6578cc | 92 |
| expr_185 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72980, 8), (ram, 0xa72980, 8), (ram, 0xa72980, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6578cc | 93 |
| expr_187 | ExprNode | (ram, 0xa72988, 4) (ram, 0xa72988, 4), (ram, 0xa72988, 4), (ram, 0xa72988, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6578cc | 94 |
| expr_189 | ExprNode | (ram, 0xa729ac, 4) (ram, 0xa729ac, 4), (ram, 0xa729ac, 4), (ram, 0xa729ac, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6578cc | 95 |
| expr_191 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1), (ram, 0xa72bec, 1), (ram, 0xa72bec, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6578cc | 96 |
| expr_193 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6578cc | 97 |
| expr_195 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6578e8 | 98 |
| expr_197 | ExprNode | (unique, 0x50c00, 4) (ram, 0xa729ac, 4), (const, 0xb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6578ec | 99 |
| expr_199 | ExprNode | (ram, 0xa729b0, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6578f0 | 100 |
| expr_201 | ExprNode | (ram, 0xa729ac, 4) (unique, 0x50c00, 4) | — | — |
| stmt_202 | StmtNode | return | 0x6578f8 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6578f8 | 102 |
| expr_205 | ExprNode | (ram, 0xa72974, 4) (ram, 0xa72974, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6578f8 | 103 |
| expr_207 | ExprNode | (ram, 0xa72978, 8) (ram, 0xa72978, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6578f8 | 104 |
| expr_209 | ExprNode | (ram, 0xa72980, 8) (ram, 0xa72980, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6578f8 | 105 |
| expr_211 | ExprNode | (ram, 0xa72988, 4) (ram, 0xa72988, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6578f8 | 106 |
| expr_213 | ExprNode | (ram, 0xa729ac, 4) (ram, 0xa729ac, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6578f8 | 107 |
| expr_215 | ExprNode | (ram, 0xa729b0, 4) (ram, 0xa729b0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6578f8 | 108 |
| expr_217 | ExprNode | (ram, 0xa72bec, 1) (ram, 0xa72bec, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6578f8 | 109 |
| expr_219 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6578f8 | 110 |
| expr_221 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x657850 | (ram, 0xa72988, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72988, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x65785c | (ram, 0xa72974, 4) = copy((const, 0x0, 4)) | (ram, 0xa72974, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x657860 | (ram, 0xa72980, 8) = piece((ram, 0xa72984, 4), (ram, 0xa72980, 4)) | (ram, 0xa72980, 8) | (ram, 0xa72984, 4), (ram, 0xa72980, 4) | inferred |
| 3 | 0x657860 | (ram, 0xa72980, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72980, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x657860 | (ram, 0xa72984, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72984, 4) | (const, 0xffffffff, 4) | inferred |
| 5 | 0x657864 | (ram, 0xa72978, 8) = piece((ram, 0xa7297c, 4), (ram, 0xa72978, 4)) | (ram, 0xa72978, 8) | (ram, 0xa7297c, 4), (ram, 0xa72978, 4) | inferred |
| 6 | 0x657864 | (ram, 0xa72978, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa72978, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x657864 | (ram, 0xa7297c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xa7297c, 4) | (const, 0xffffffff, 4) | inferred |
| 8 | 0x657868 | (unique, 0x31500, 1) = int_notequal((ram, 0xa72bec, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72bec, 1), (const, 0x0, 1) | inferred |
| 9 | 0x657868 | if ((unique, 0x31500, 1)) goto (ram, 0x6578cc, 1) |  | (ram, 0x6578cc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x657878 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xa72bec, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xa72bec, 8) | inferred |
| 11 | 0x657884 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x657888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x657888 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x657888 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x657888 | (ram, 0xa72974, 4) = phi((ram, 0xa72974, 4), (ram, 0xa72974, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4), (ram, 0xa72974, 4) | inferred |
| 16 | 0x657888 | (ram, 0xa72978, 8) = phi((ram, 0xa72978, 8), (ram, 0xa72978, 8)) | (ram, 0xa72978, 8) | (ram, 0xa72978, 8), (ram, 0xa72978, 8) | inferred |
| 17 | 0x657888 | (ram, 0xa72980, 8) = phi((ram, 0xa72980, 8), (ram, 0xa72980, 8)) | (ram, 0xa72980, 8) | (ram, 0xa72980, 8), (ram, 0xa72980, 8) | inferred |
| 18 | 0x657888 | (ram, 0xa72988, 4) = phi((ram, 0xa72988, 4), (ram, 0xa72988, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4), (ram, 0xa72988, 4) | inferred |
| 19 | 0x657888 | (ram, 0xa729ac, 4) = phi((ram, 0xa729ac, 4), (ram, 0xa729ac, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4), (ram, 0xa729ac, 4) | inferred |
| 20 | 0x657888 | (ram, 0xa729b0, 4) = phi((ram, 0xa729b0, 4), (ram, 0xa729b0, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4), (ram, 0xa729b0, 4) | inferred |
| 21 | 0x657888 | (ram, 0xa72bec, 1) = phi((ram, 0xa72bec, 1), (ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (ram, 0xa72bec, 1) | inferred |
| 22 | 0x657888 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 23 | 0x657888 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 24 | 0x657888 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 25 | 0x65788c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x65788c | if ((unique, 0x31500, 1)) goto (ram, 0x65789c, 1) |  | (ram, 0x65789c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x657898 | (ram, 0x6578fc, 8)((unique, 0x10000047, 8), (unique, 0x1000001b, 4)) |  | (ram, 0x6578fc, 8), (unique, 0x10000047, 8), (unique, 0x1000001b, 4) | inferred |
| 28 | 0x657898 | (unique, 0x1000001b, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000001b, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 29 | 0x657898 | (ram, 0xa72974, 4) = indirect((ram, 0xa72974, 4), (const, 0x43, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4), (const, 0x43, 4) | inferred |
| 30 | 0x657898 | (ram, 0xa72978, 8) = indirect((ram, 0xa72978, 8), (const, 0x43, 4)) | (ram, 0xa72978, 8) | (ram, 0xa72978, 8), (const, 0x43, 4) | inferred |
| 31 | 0x657898 | (ram, 0xa72980, 8) = indirect((ram, 0xa72980, 8), (const, 0x43, 4)) | (ram, 0xa72980, 8) | (ram, 0xa72980, 8), (const, 0x43, 4) | inferred |
| 32 | 0x657898 | (ram, 0xa72988, 4) = indirect((ram, 0xa72988, 4), (const, 0x43, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4), (const, 0x43, 4) | inferred |
| 33 | 0x657898 | (ram, 0xa729ac, 4) = indirect((ram, 0xa729ac, 4), (const, 0x43, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4), (const, 0x43, 4) | inferred |
| 34 | 0x657898 | (ram, 0xa729b0, 4) = indirect((ram, 0xa729b0, 4), (const, 0x43, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4), (const, 0x43, 4) | inferred |
| 35 | 0x657898 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x43, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x43, 4) | inferred |
| 36 | 0x657898 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x43, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x43, 4) | inferred |
| 37 | 0x657898 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x43, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x43, 4) | inferred |
| 38 | 0x657898 | (unique, 0x10000047, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000047, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 39 | 0x65789c | (ram, 0xa72974, 4) = phi((ram, 0xa72974, 4), (ram, 0xa72974, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4), (ram, 0xa72974, 4) | inferred |
| 40 | 0x65789c | (ram, 0xa72978, 8) = phi((ram, 0xa72978, 8), (ram, 0xa72978, 8)) | (ram, 0xa72978, 8) | (ram, 0xa72978, 8), (ram, 0xa72978, 8) | inferred |
| 41 | 0x65789c | (ram, 0xa72980, 8) = phi((ram, 0xa72980, 8), (ram, 0xa72980, 8)) | (ram, 0xa72980, 8) | (ram, 0xa72980, 8), (ram, 0xa72980, 8) | inferred |
| 42 | 0x65789c | (ram, 0xa72988, 4) = phi((ram, 0xa72988, 4), (ram, 0xa72988, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4), (ram, 0xa72988, 4) | inferred |
| 43 | 0x65789c | (ram, 0xa729ac, 4) = phi((ram, 0xa729ac, 4), (ram, 0xa729ac, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4), (ram, 0xa729ac, 4) | inferred |
| 44 | 0x65789c | (ram, 0xa729b0, 4) = phi((ram, 0xa729b0, 4), (ram, 0xa729b0, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4), (ram, 0xa729b0, 4) | inferred |
| 45 | 0x65789c | (ram, 0xa72bec, 1) = phi((ram, 0xa72bec, 1), (ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (ram, 0xa72bec, 1) | inferred |
| 46 | 0x65789c | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 47 | 0x65789c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 48 | 0x6578a0 | (unique, 0x31500, 1) = int_equal((ram, 0xd20ed8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ed8, 1), (const, 0x0, 1) | inferred |
| 49 | 0x6578a0 | if ((unique, 0x31500, 1)) goto (ram, 0x6578ac, 1) |  | (ram, 0x6578ac, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x6578a4 | (ram, 0x3212d0, 8)() |  | (ram, 0x3212d0, 8) | inferred |
| 51 | 0x6578a4 | (ram, 0xa72974, 4) = indirect((ram, 0xa72974, 4), (const, 0x4a, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4), (const, 0x4a, 4) | inferred |
| 52 | 0x6578a4 | (ram, 0xa72978, 8) = indirect((ram, 0xa72978, 8), (const, 0x4a, 4)) | (ram, 0xa72978, 8) | (ram, 0xa72978, 8), (const, 0x4a, 4) | inferred |
| 53 | 0x6578a4 | (ram, 0xa72980, 8) = indirect((ram, 0xa72980, 8), (const, 0x4a, 4)) | (ram, 0xa72980, 8) | (ram, 0xa72980, 8), (const, 0x4a, 4) | inferred |
| 54 | 0x6578a4 | (ram, 0xa72988, 4) = indirect((ram, 0xa72988, 4), (const, 0x4a, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4), (const, 0x4a, 4) | inferred |
| 55 | 0x6578a4 | (ram, 0xa729ac, 4) = indirect((ram, 0xa729ac, 4), (const, 0x4a, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4), (const, 0x4a, 4) | inferred |
| 56 | 0x6578a4 | (ram, 0xa729b0, 4) = indirect((ram, 0xa729b0, 4), (const, 0x4a, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4), (const, 0x4a, 4) | inferred |
| 57 | 0x6578a4 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x4a, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x4a, 4) | inferred |
| 58 | 0x6578a4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x4a, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x4a, 4) | inferred |
| 59 | 0x6578a4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x4a, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x4a, 4) | inferred |
| 60 | 0x6578a8 | branch((ram, 0x6578b8, 1)) |  | (ram, 0x6578b8, 1) | inferred |
| 61 | 0x6578b0 | (unique, 0x31500, 1) = int_notequal((ram, 0xa72de0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72de0, 1), (const, 0x0, 1) | inferred |
| 62 | 0x6578b0 | if ((unique, 0x31500, 1)) goto (ram, 0x6578b8, 1) |  | (ram, 0x6578b8, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x6578b4 | (ram, 0x3313c0, 8)() |  | (ram, 0x3313c0, 8) | inferred |
| 64 | 0x6578b4 | (ram, 0xa72974, 4) = indirect((ram, 0xa72974, 4), (const, 0x91, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4), (const, 0x91, 4) | inferred |
| 65 | 0x6578b4 | (ram, 0xa72978, 8) = indirect((ram, 0xa72978, 8), (const, 0x91, 4)) | (ram, 0xa72978, 8) | (ram, 0xa72978, 8), (const, 0x91, 4) | inferred |
| 66 | 0x6578b4 | (ram, 0xa72980, 8) = indirect((ram, 0xa72980, 8), (const, 0x91, 4)) | (ram, 0xa72980, 8) | (ram, 0xa72980, 8), (const, 0x91, 4) | inferred |
| 67 | 0x6578b4 | (ram, 0xa72988, 4) = indirect((ram, 0xa72988, 4), (const, 0x91, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4), (const, 0x91, 4) | inferred |
| 68 | 0x6578b4 | (ram, 0xa729ac, 4) = indirect((ram, 0xa729ac, 4), (const, 0x91, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4), (const, 0x91, 4) | inferred |
| 69 | 0x6578b4 | (ram, 0xa729b0, 4) = indirect((ram, 0xa729b0, 4), (const, 0x91, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4), (const, 0x91, 4) | inferred |
| 70 | 0x6578b4 | (ram, 0xa72bec, 1) = indirect((ram, 0xa72bec, 1), (const, 0x91, 4)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (const, 0x91, 4) | inferred |
| 71 | 0x6578b4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x91, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x91, 4) | inferred |
| 72 | 0x6578b4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x91, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x91, 4) | inferred |
| 73 | 0x6578b8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 74 | 0x6578b8 | (ram, 0xa72974, 4) = phi((ram, 0xa72974, 4), (ram, 0xa72974, 4), (ram, 0xa72974, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4), (ram, 0xa72974, 4), (ram, 0xa72974, 4) | inferred |
| 75 | 0x6578b8 | (ram, 0xa72978, 8) = phi((ram, 0xa72978, 8), (ram, 0xa72978, 8), (ram, 0xa72978, 8)) | (ram, 0xa72978, 8) | (ram, 0xa72978, 8), (ram, 0xa72978, 8), (ram, 0xa72978, 8) | inferred |
| 76 | 0x6578b8 | (ram, 0xa72980, 8) = phi((ram, 0xa72980, 8), (ram, 0xa72980, 8), (ram, 0xa72980, 8)) | (ram, 0xa72980, 8) | (ram, 0xa72980, 8), (ram, 0xa72980, 8), (ram, 0xa72980, 8) | inferred |
| 77 | 0x6578b8 | (ram, 0xa72988, 4) = phi((ram, 0xa72988, 4), (ram, 0xa72988, 4), (ram, 0xa72988, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4), (ram, 0xa72988, 4), (ram, 0xa72988, 4) | inferred |
| 78 | 0x6578b8 | (ram, 0xa729ac, 4) = phi((ram, 0xa729ac, 4), (ram, 0xa729ac, 4), (ram, 0xa729ac, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4), (ram, 0xa729ac, 4), (ram, 0xa729ac, 4) | inferred |
| 79 | 0x6578b8 | (ram, 0xa729b0, 4) = phi((ram, 0xa729b0, 4), (ram, 0xa729b0, 4), (ram, 0xa729b0, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4), (ram, 0xa729b0, 4), (ram, 0xa729b0, 4) | inferred |
| 80 | 0x6578b8 | (ram, 0xa72bec, 1) = phi((ram, 0xa72bec, 1), (ram, 0xa72bec, 1), (ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (ram, 0xa72bec, 1), (ram, 0xa72bec, 1) | inferred |
| 81 | 0x6578b8 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 82 | 0x6578b8 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 83 | 0x6578b8 | (register, 0x40a0, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 84 | 0x6578b8 | (unique, 0x1000003f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6578c0 | (unique, 0x2800, 1) = int_sless((register, 0x4098, 8), (const, 0x7, 8)) | (unique, 0x2800, 1) | (register, 0x4098, 8), (const, 0x7, 8) | inferred |
| 86 | 0x6578c0 | if ((unique, 0x2800, 1)) goto (ram, 0x6578cc, 1) |  | (ram, 0x6578cc, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x6578c4 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 88 | 0x6578c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 89 | 0x6578c8 | if ((unique, 0x31300, 1)) goto (ram, 0x657888, 1) |  | (ram, 0x657888, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x6578cc | (ram, 0xa72974, 4) = phi((ram, 0xa72974, 4), (ram, 0xa72974, 4), (ram, 0xa72974, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4), (ram, 0xa72974, 4), (ram, 0xa72974, 4) | inferred |
| 91 | 0x6578cc | (ram, 0xa72978, 8) = phi((ram, 0xa72978, 8), (ram, 0xa72978, 8), (ram, 0xa72978, 8)) | (ram, 0xa72978, 8) | (ram, 0xa72978, 8), (ram, 0xa72978, 8), (ram, 0xa72978, 8) | inferred |
| 92 | 0x6578cc | (ram, 0xa72980, 8) = phi((ram, 0xa72980, 8), (ram, 0xa72980, 8), (ram, 0xa72980, 8)) | (ram, 0xa72980, 8) | (ram, 0xa72980, 8), (ram, 0xa72980, 8), (ram, 0xa72980, 8) | inferred |
| 93 | 0x6578cc | (ram, 0xa72988, 4) = phi((ram, 0xa72988, 4), (ram, 0xa72988, 4), (ram, 0xa72988, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4), (ram, 0xa72988, 4), (ram, 0xa72988, 4) | inferred |
| 94 | 0x6578cc | (ram, 0xa729ac, 4) = phi((ram, 0xa729ac, 4), (ram, 0xa729ac, 4), (ram, 0xa729ac, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4), (ram, 0xa729ac, 4), (ram, 0xa729ac, 4) | inferred |
| 95 | 0x6578cc | (ram, 0xa72bec, 1) = phi((ram, 0xa72bec, 1), (ram, 0xa72bec, 1), (ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1), (ram, 0xa72bec, 1), (ram, 0xa72bec, 1) | inferred |
| 96 | 0x6578cc | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 97 | 0x6578cc | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 98 | 0x6578e8 | (unique, 0x50c00, 4) = int_right((ram, 0xa729ac, 4), (const, 0xb, 4)) | (unique, 0x50c00, 4) | (ram, 0xa729ac, 4), (const, 0xb, 4) | inferred |
| 99 | 0x6578ec | (ram, 0xa729b0, 4) = copy((const, 0x0, 4)) | (ram, 0xa729b0, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x6578f0 | (ram, 0xa729ac, 4) = copy((unique, 0x50c00, 4)) | (ram, 0xa729ac, 4) | (unique, 0x50c00, 4) | inferred |
| 101 | 0x6578f8 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x6578f8 | (ram, 0xa72974, 4) = copy((ram, 0xa72974, 4)) | (ram, 0xa72974, 4) | (ram, 0xa72974, 4) | inferred |
| 103 | 0x6578f8 | (ram, 0xa72978, 8) = copy((ram, 0xa72978, 8)) | (ram, 0xa72978, 8) | (ram, 0xa72978, 8) | inferred |
| 104 | 0x6578f8 | (ram, 0xa72980, 8) = copy((ram, 0xa72980, 8)) | (ram, 0xa72980, 8) | (ram, 0xa72980, 8) | inferred |
| 105 | 0x6578f8 | (ram, 0xa72988, 4) = copy((ram, 0xa72988, 4)) | (ram, 0xa72988, 4) | (ram, 0xa72988, 4) | inferred |
| 106 | 0x6578f8 | (ram, 0xa729ac, 4) = copy((ram, 0xa729ac, 4)) | (ram, 0xa729ac, 4) | (ram, 0xa729ac, 4) | inferred |
| 107 | 0x6578f8 | (ram, 0xa729b0, 4) = copy((ram, 0xa729b0, 4)) | (ram, 0xa729b0, 4) | (ram, 0xa729b0, 4) | inferred |
| 108 | 0x6578f8 | (ram, 0xa72bec, 1) = copy((ram, 0xa72bec, 1)) | (ram, 0xa72bec, 1) | (ram, 0xa72bec, 1) | inferred |
| 109 | 0x6578f8 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 110 | 0x6578f8 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x65782c\n0x657868"]
    BB1["Block 1\n0x65786c\n0x657884"]
    BB2["Block 2\n0x657888\n0x65788c"]
    BB3["Block 3\n0x657890\n0x657898"]
    BB4["Block 4\n0x65789c\n0x6578a0"]
    BB5["Block 5\n0x6578ac\n0x6578b0"]
    BB6["Block 6\n0x6578b4\n0x6578b4"]
    BB7["Block 7\n0x6578a4\n0x6578a8"]
    BB8["Block 8\n0x6578b8\n0x6578c0"]
    BB9["Block 9\n0x6578c4\n0x6578c8"]
    BB10["Block 10\n0x6578cc\n0x6578f8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65782c | 0x657868 | 0 | 2 |
| 1 | 0x65786c | 0x657884 | 1 | 1 |
| 2 | 0x657888 | 0x65788c | 2 | 2 |
| 3 | 0x657890 | 0x657898 | 1 | 1 |
| 4 | 0x65789c | 0x6578a0 | 2 | 2 |
| 5 | 0x6578ac | 0x6578b0 | 1 | 2 |
| 6 | 0x6578b4 | 0x6578b4 | 1 | 1 |
| 7 | 0x6578a4 | 0x6578a8 | 1 | 1 |
| 8 | 0x6578b8 | 0x6578c0 | 3 | 2 |
| 9 | 0x6578c4 | 0x6578c8 | 1 | 2 |
| 10 | 0x6578cc | 0x6578f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x65782c\n0x65786b"]
    BB1["Block 1\n0x65786c\n0x657887"]
    BB2["Block 2\n0x657888\n0x65788f"]
    BB3["Block 3\n0x657890\n0x65789b"]
    BB4["Block 4\n0x65789c\n0x6578a3"]
    BB5["Block 5\n0x6578a4\n0x6578ab"]
    BB6["Block 6\n0x6578ac\n0x6578b3"]
    BB7["Block 7\n0x6578b4\n0x6578b7"]
    BB8["Block 8\n0x6578b8\n0x6578c3"]
    BB9["Block 9\n0x6578c4\n0x6578cb"]
    BB10["Block 10\n0x6578cc\n0x6578fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65782c | 0x65786b | 16 |
| 1 | 0x65786c | 0x657887 | 7 |
| 2 | 0x657888 | 0x65788f | 2 |
| 3 | 0x657890 | 0x65789b | 3 |
| 4 | 0x65789c | 0x6578a3 | 2 |
| 5 | 0x6578a4 | 0x6578ab | 2 |
| 6 | 0x6578ac | 0x6578b3 | 2 |
| 7 | 0x6578b4 | 0x6578b7 | 1 |
| 8 | 0x6578b8 | 0x6578c3 | 3 |
| 9 | 0x6578c4 | 0x6578cb | 2 |
| 10 | 0x6578cc | 0x6578fb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6578fc, 8) |
| call_arg | callee: (ram, 0x3212d0, 8) |
| call_arg | callee: (ram, 0x3313c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCdDirectory["LoadCdDirectory"]
    LoadCdDirectory_callee["LoadCdDirectory"]
    LoadCdDirectory -->|"call"| LoadCdDirectory_callee
    DisplayPCScreen_callee["DisplayPCScreen"]
    LoadCdDirectory -->|"call"| DisplayPCScreen_callee
    Pump_SwapBuffers_callee["Pump_SwapBuffers"]
    LoadCdDirectory -->|"call"| Pump_SwapBuffers_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` | `0x657898` | No | No |  |
| `DisplayPCScreen` | `CLoadingScreen` | `0x3212d0` | `0x6578a4` | No | Yes | DisplayPCScreen |
| `Pump_SwapBuffers` | `—` | `0x3313c0` | `0x6578b4` | No | Yes | Pump_SwapBuffers |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b500` | — | — | INDIRECTION | No | Yes |
| `0x8dc220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::LoadCdDirectory | CStreaming | WRITE | Yes | Yes |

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

