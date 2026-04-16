# Function: `ProcessDataDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453054` |
| **Signature** | `bool ProcessDataDownload(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x453054` .. `0x453137` |

## Function Metadata

**Comment:**

MobileMenu.cpp:553
DWARF DIE: 2ca734
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x453054
 * Signature: bool ProcessDataDownload(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommandValue @ 0x327c20 | (global)
 * CALLEE: StartDownload @ 0x452f80 | (global)
 * CALLEE: UpdateDownload @ 0x452e04 | MobileMenu
 * CALLEE: AddAmazonFiles @ 0x452a18 | (global)
 * CALLEE: Initialise @ 0x320120 | CAudioEngine
 * TYPE: bool * | bool
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:553
   DWARF DIE: 2ca734
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool ProcessDataDownload(void)

{
  long lVar1;
  bool *pbVar2;
  
  if (CurrentDownloadingError == 0) {
    if (currentDownloadFile == -1) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
      if (0 < DownloadFileCount) {
        lVar1 = 0;
        pbVar2 = &AmazonDownloadFilenames[0].isDownloaded;
        do {
          if (*pbVar2 == false) {
            currentDownloadFile = (int)lVar1;
            StartDownload(currentDownloadFile);
            if (currentDownloadFile != -1) {
              return true;
            }
            break;
          }
          lVar1 = lVar1 + 1;
          pbVar2 = pbVar2 + 0x18;
        } while (lVar1 < DownloadFileCount);
      }
      MobileMenu::UpdateDownload(&gMobileMenu,100,true);
      needsAmazonDownload = false;
      AddAmazonFiles(true);
      CAudioEngine::Initialise(&AudioEngine);
      return false;
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int networkStatus@[???] */
    OS_ServiceAppCommandValue("GetNetworkState","");
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45306c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be778, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x45306c` | **CBRANCH** | `` | `(ram, 0x453088, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x453080` | **CALL** | `` | `(ram, 0x327c20, 8), (unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | Direct function call |
| 3 | `0x453080` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x453080` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x453080` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x453080` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x453080` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x83ae04, 8)` | Direct copy/assignment of a value |
| 8 | `0x453080` | **COPY** | `(unique, 0x10000043, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 9 | `0x453084` | **BRANCH** | `` | `(ram, 0x453098, 1)` | Unconditional jump to target address |
| 10 | `0x453090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95df20, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 11 | `0x453094` | **CBRANCH** | `` | `(ram, 0x4530a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x453098` | **MULTIEQUAL** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (ram, 0x95df20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x453098` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x453098` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x453098` | **MULTIEQUAL** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (ram, 0x9be778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x45309c` | **COPY** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4)` | Direct copy/assignment of a value |
| 17 | `0x45309c` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 18 | `0x45309c` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 19 | `0x45309c` | **COPY** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |
| 20 | `0x4530a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x4530a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x4530a4` | **COPY** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4)` | Direct copy/assignment of a value |
| 23 | `0x4530a4` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 24 | `0x4530a4` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 25 | `0x4530a4` | **COPY** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |
| 26 | `0x4530a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4530a4` | **COPY** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4)` | Direct copy/assignment of a value |
| 28 | `0x4530a4` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 29 | `0x4530a4` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 30 | `0x4530a4` | **COPY** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |
| 31 | `0x4530a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x4530a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x4530a4` | **COPY** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4)` | Direct copy/assignment of a value |
| 34 | `0x4530a4` | **COPY** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4)` | Direct copy/assignment of a value |
| 35 | `0x4530a4` | **COPY** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1)` | Direct copy/assignment of a value |
| 36 | `0x4530a4` | **COPY** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4)` | Direct copy/assignment of a value |
| 37 | `0x4530a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x4530b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be760, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4530b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9be760, 4)` | Signed integer less-than (<) |
| 40 | `0x4530b8` | **CBRANCH** | `` | `(ram, 0x4530fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4530c4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x4530c8` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x95de00, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4530c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4530cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 45 | `0x4530cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4530cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4530d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x4530d0` | **CBRANCH** | `` | `(ram, 0x4530e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4530d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 50 | `0x4530dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4530e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 52 | `0x4530e0` | **CBRANCH** | `` | `(ram, 0x4530cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4530e8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x4530ec` | **CALL** | `` | `(ram, 0x452f80, 8), (register, 0x4000, 4)` | Direct function call |
| 55 | `0x4530ec` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(register, 0x4000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4530ec` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4530ec` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4530ec` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4530f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95df20, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 60 | `0x4530f8` | **CBRANCH** | `` | `(ram, 0x453098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4530fc` | **MULTIEQUAL** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (ram, 0x95df20, 4), (ram, 0x95df20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4530fc` | **MULTIEQUAL** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4530fc` | **MULTIEQUAL** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4530fc` | **MULTIEQUAL** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9be778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x45310c` | **CALL** | `` | `(ram, 0x452e04, 8), (unique, 0x10000053, 8), (const, 0x64, 4), (const...` | Direct function call |
| 66 | `0x45310c` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x45310c` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x45310c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x45310c` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x45310c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x45311c` | **COPY** | `(ram, 0x9be771, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x453120` | **CALL** | `` | `(ram, 0x452a18, 8), (const, 0x1, 1)` | Direct function call |
| 73 | `0x453120` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x453120` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x453120` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x453120` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x45312c` | **CALL** | `` | `(ram, 0x320120, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 78 | `0x45312c` | **INDIRECT** | `(ram, 0x95df20, 4)` | `(ram, 0x95df20, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x45312c` | **INDIRECT** | `(ram, 0x9be760, 4)` | `(ram, 0x9be760, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x45312c` | **INDIRECT** | `(ram, 0x9be771, 1)` | `(ram, 0x9be771, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x45312c` | **INDIRECT** | `(ram, 0x9be778, 4)` | `(ram, 0x9be778, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x45312c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 386 | 482 | 96 |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 123 | 386 | 263 |
| pbVar2 | (register, 0x4048, 8) | ? | — | 100 | 386 | 286 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 107 | 341 | 234 |
| lVar1 | (register, 0x4000, 8) | ? | — | 107 | 341 | 234 |
| lVar1 | (register, 0x4000, 8) | ? | — | 91 | 341 | 250 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar2 | (register, 0x4048, 8) | 0x4530cc | LOAD@0x4530cc, PTRADD@0x4530dc |
| lVar1 | (register, 0x4000, 8) | 0x4530cc | SUBPIECE@0x4530e8, INT_ADD@0x4530d4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x453054 | — |
| block_1 | BlockNode | B1 | 0x453088 | — |
| block_2 | BlockNode | B2 | 0x4530a8 | — |
| block_3 | BlockNode | B3 | 0x4530bc | — |
| block_4 | BlockNode | B4 | 0x4530cc | — |
| block_5 | BlockNode | B5 | 0x4530e8 | — |
| block_6 | BlockNode | B6 | 0x453098 | — |
| block_7 | BlockNode | B7 | 0x4530d4 | — |
| block_8 | BlockNode | B8 | 0x45309c | — |
| block_9 | BlockNode | B9 | 0x453070 | — |
| block_10 | BlockNode | B10 | 0x453098 | — |
| stmt_0 | StmtNode | assignment | 0x45306c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be778, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x45306c | 1 |
| expr_3 | ExprNode | None (ram, 0x453088, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x453080 | 2 |
| expr_5 | ExprNode | None (ram, 0x327c20, 8), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x453080 | 3 |
| expr_7 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x453080 | 4 |
| expr_9 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x453080 | 5 |
| expr_11 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x453080 | 6 |
| expr_13 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x453080 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (const, 0x83ae04, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x453080 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (const, 0x856ffd, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x453084 | 9 |
| expr_19 | ExprNode | None (ram, 0x453098, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x453090 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0x95df20, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x453094 | 11 |
| expr_23 | ExprNode | None (ram, 0x4530a8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x453098 | 12 |
| expr_25 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (ram, 0x95df20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x453098 | 13 |
| expr_27 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x453098 | 14 |
| expr_29 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x453098 | 15 |
| expr_31 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (ram, 0x9be778, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45309c | 16 |
| expr_33 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x45309c | 17 |
| expr_35 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45309c | 18 |
| expr_37 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x45309c | 19 |
| expr_39 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4) | — | — |
| stmt_40 | StmtNode | return | 0x4530a4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4530a4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4530a4 | 22 |
| expr_45 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4530a4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4530a4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4530a4 | 25 |
| expr_51 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4530a4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4530a4 | 27 |
| expr_55 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4530a4 | 28 |
| expr_57 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4530a4 | 29 |
| expr_59 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4530a4 | 30 |
| expr_61 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4) | — | — |
| stmt_62 | StmtNode | return | 0x4530a4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4530a4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4530a4 | 33 |
| expr_67 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4530a4 | 34 |
| expr_69 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4530a4 | 35 |
| expr_71 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4530a4 | 36 |
| expr_73 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4) | — | — |
| stmt_74 | StmtNode | return | 0x4530a4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4530b0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (ram, 0x9be760, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4530b8 | 39 |
| expr_79 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9be760, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4530b8 | 40 |
| expr_81 | ExprNode | None (ram, 0x4530fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4530c4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4530c8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x95de00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4530c8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004b, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4530cc | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4530cc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4530cc | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4530d0 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x4530d0 | 48 |
| expr_97 | ExprNode | None (ram, 0x4530e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4530d4 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4530dc | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4530e0 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4530e0 | 52 |
| expr_105 | ExprNode | None (ram, 0x4530cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4530e8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4530ec | 54 |
| expr_109 | ExprNode | None (ram, 0x452f80, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4530ec | 55 |
| expr_111 | ExprNode | (ram, 0x95df20, 4) (register, 0x4000, 4), (const, 0x9e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4530ec | 56 |
| expr_113 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x9e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4530ec | 57 |
| expr_115 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x9e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4530ec | 58 |
| expr_117 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x9e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4530f4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (ram, 0x95df20, 4), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4530f8 | 60 |
| expr_121 | ExprNode | None (ram, 0x453098, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4530fc | 61 |
| expr_123 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (ram, 0x95df20, 4), (ram, 0x95df20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4530fc | 62 |
| expr_125 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4530fc | 63 |
| expr_127 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4530fc | 64 |
| expr_129 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9be778, 4) | — | — |
| stmt_130 | StmtNode | call | 0x45310c | 65 |
| expr_131 | ExprNode | None (ram, 0x452e04, 8), (unique, 0x10000053, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x45310c | 66 |
| expr_133 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0x88, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x45310c | 67 |
| expr_135 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x88, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x45310c | 68 |
| expr_137 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x88, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x45310c | 69 |
| expr_139 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x88, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x45310c | 70 |
| expr_141 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x45311c | 71 |
| expr_143 | ExprNode | (ram, 0x9be771, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | call | 0x453120 | 72 |
| expr_145 | ExprNode | None (ram, 0x452a18, 8), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x453120 | 73 |
| expr_147 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0x92, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x453120 | 74 |
| expr_149 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x92, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x453120 | 75 |
| expr_151 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x453120 | 76 |
| expr_153 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x92, 4) | — | — |
| stmt_154 | StmtNode | call | 0x45312c | 77 |
| expr_155 | ExprNode | None (ram, 0x320120, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x45312c | 78 |
| expr_157 | ExprNode | (ram, 0x95df20, 4) (ram, 0x95df20, 4), (const, 0x97, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x45312c | 79 |
| expr_159 | ExprNode | (ram, 0x9be760, 4) (ram, 0x9be760, 4), (const, 0x97, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x45312c | 80 |
| expr_161 | ExprNode | (ram, 0x9be771, 1) (ram, 0x9be771, 1), (const, 0x97, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x45312c | 81 |
| expr_163 | ExprNode | (ram, 0x9be778, 4) (ram, 0x9be778, 4), (const, 0x97, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x45312c | 82 |
| expr_165 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45306c | (unique, 0x31500, 1) = int_equal((ram, 0x9be778, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be778, 4), (const, 0x0, 4) | inferred |
| 1 | 0x45306c | if ((unique, 0x31500, 1)) goto (ram, 0x453088, 1) |  | (ram, 0x453088, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x453080 | (ram, 0x327c20, 8)((unique, 0x1000003b, 8), (unique, 0x10000043, 8)) |  | (ram, 0x327c20, 8), (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | inferred |
| 3 | 0x453080 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0x29, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0x29, 4) | inferred |
| 4 | 0x453080 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x29, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x29, 4) | inferred |
| 5 | 0x453080 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x29, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x29, 4) | inferred |
| 6 | 0x453080 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x29, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x29, 4) | inferred |
| 7 | 0x453080 | (unique, 0x1000003b, 8) = copy((const, 0x83ae04, 8)) | (unique, 0x1000003b, 8) | (const, 0x83ae04, 8) | inferred |
| 8 | 0x453080 | (unique, 0x10000043, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000043, 8) | (const, 0x856ffd, 8) | inferred |
| 9 | 0x453084 | branch((ram, 0x453098, 1)) |  | (ram, 0x453098, 1) | inferred |
| 10 | 0x453090 | (register, 0x108, 1) = int_equal((ram, 0x95df20, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95df20, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x453094 | if ((register, 0x108, 1)) goto (ram, 0x4530a8, 1) |  | (ram, 0x4530a8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x453098 | (ram, 0x95df20, 4) = phi((ram, 0x95df20, 4), (ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (ram, 0x95df20, 4) | inferred |
| 13 | 0x453098 | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 14 | 0x453098 | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 15 | 0x453098 | (ram, 0x9be778, 4) = phi((ram, 0x9be778, 4), (ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (ram, 0x9be778, 4) | inferred |
| 16 | 0x45309c | (ram, 0x95df20, 4) = copy((ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4) | inferred |
| 17 | 0x45309c | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 18 | 0x45309c | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 19 | 0x45309c | (ram, 0x9be778, 4) = copy((ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4) | inferred |
| 20 | 0x4530a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x4530a4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x4530a4 | (ram, 0x95df20, 4) = copy((ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4) | inferred |
| 23 | 0x4530a4 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 24 | 0x4530a4 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 25 | 0x4530a4 | (ram, 0x9be778, 4) = copy((ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4) | inferred |
| 26 | 0x4530a4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x4530a4 | (ram, 0x95df20, 4) = copy((ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4) | inferred |
| 28 | 0x4530a4 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 29 | 0x4530a4 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 30 | 0x4530a4 | (ram, 0x9be778, 4) = copy((ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4) | inferred |
| 31 | 0x4530a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x4530a4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x4530a4 | (ram, 0x95df20, 4) = copy((ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4) | inferred |
| 34 | 0x4530a4 | (ram, 0x9be760, 4) = copy((ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4) | inferred |
| 35 | 0x4530a4 | (ram, 0x9be771, 1) = copy((ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1) | inferred |
| 36 | 0x4530a4 | (ram, 0x9be778, 4) = copy((ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4) | inferred |
| 37 | 0x4530a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x4530b0 | (register, 0x4040, 8) = int_sext((ram, 0x9be760, 4)) | (register, 0x4040, 8) | (ram, 0x9be760, 4) | inferred |
| 39 | 0x4530b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9be760, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9be760, 4) | inferred |
| 40 | 0x4530b8 | if ((unique, 0x2400, 1)) goto (ram, 0x4530fc, 1) |  | (ram, 0x4530fc, 1), (unique, 0x2400, 1) | inferred |
| 41 | 0x4530c4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x4530c8 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x95de00, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x95de00, 8) | inferred |
| 43 | 0x4530c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004b, 8), (const, 0xc, 8) | inferred |
| 44 | 0x4530cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 45 | 0x4530cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x4530cc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x4530d0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 48 | 0x4530d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4530e8, 1) |  | (ram, 0x4530e8, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x4530d4 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 50 | 0x4530dc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4530e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x4530e0 | if ((unique, 0x2400, 1)) goto (ram, 0x4530cc, 1) |  | (ram, 0x4530cc, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x4530e8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4530ec | (ram, 0x452f80, 8)((register, 0x4000, 4)) |  | (ram, 0x452f80, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x4530ec | (ram, 0x95df20, 4) = indirect((register, 0x4000, 4), (const, 0x9e, 4)) | (ram, 0x95df20, 4) | (register, 0x4000, 4), (const, 0x9e, 4) | inferred |
| 56 | 0x4530ec | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x9e, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x9e, 4) | inferred |
| 57 | 0x4530ec | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x9e, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x9e, 4) | inferred |
| 58 | 0x4530ec | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x9e, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x9e, 4) | inferred |
| 59 | 0x4530f4 | (register, 0x108, 1) = int_notequal((ram, 0x95df20, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95df20, 4), (const, 0xffffffff, 4) | inferred |
| 60 | 0x4530f8 | if ((register, 0x108, 1)) goto (ram, 0x453098, 1) |  | (ram, 0x453098, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4530fc | (ram, 0x95df20, 4) = phi((ram, 0x95df20, 4), (ram, 0x95df20, 4), (ram, 0x95df20, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (ram, 0x95df20, 4), (ram, 0x95df20, 4) | inferred |
| 62 | 0x4530fc | (ram, 0x9be760, 4) = phi((ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (ram, 0x9be760, 4), (ram, 0x9be760, 4) | inferred |
| 63 | 0x4530fc | (ram, 0x9be771, 1) = phi((ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (ram, 0x9be771, 1), (ram, 0x9be771, 1) | inferred |
| 64 | 0x4530fc | (ram, 0x9be778, 4) = phi((ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9be778, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (ram, 0x9be778, 4), (ram, 0x9be778, 4) | inferred |
| 65 | 0x45310c | (ram, 0x452e04, 8)((unique, 0x10000053, 8), (const, 0x64, 4), (const, 0x1, 1)) |  | (ram, 0x452e04, 8), (unique, 0x10000053, 8), (const, 0x64, 4), (con... | inferred |
| 66 | 0x45310c | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0x88, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0x88, 4) | inferred |
| 67 | 0x45310c | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x88, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x88, 4) | inferred |
| 68 | 0x45310c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x88, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x88, 4) | inferred |
| 69 | 0x45310c | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x88, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x88, 4) | inferred |
| 70 | 0x45310c | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 71 | 0x45311c | (ram, 0x9be771, 1) = copy((const, 0x0, 1)) | (ram, 0x9be771, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x453120 | (ram, 0x452a18, 8)((const, 0x1, 1)) |  | (ram, 0x452a18, 8), (const, 0x1, 1) | inferred |
| 73 | 0x453120 | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0x92, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0x92, 4) | inferred |
| 74 | 0x453120 | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x92, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x92, 4) | inferred |
| 75 | 0x453120 | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x92, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x92, 4) | inferred |
| 76 | 0x453120 | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x92, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x92, 4) | inferred |
| 77 | 0x45312c | (ram, 0x320120, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x320120, 8), (unique, 0x1000005b, 8) | inferred |
| 78 | 0x45312c | (ram, 0x95df20, 4) = indirect((ram, 0x95df20, 4), (const, 0x97, 4)) | (ram, 0x95df20, 4) | (ram, 0x95df20, 4), (const, 0x97, 4) | inferred |
| 79 | 0x45312c | (ram, 0x9be760, 4) = indirect((ram, 0x9be760, 4), (const, 0x97, 4)) | (ram, 0x9be760, 4) | (ram, 0x9be760, 4), (const, 0x97, 4) | inferred |
| 80 | 0x45312c | (ram, 0x9be771, 1) = indirect((ram, 0x9be771, 1), (const, 0x97, 4)) | (ram, 0x9be771, 1) | (ram, 0x9be771, 1), (const, 0x97, 4) | inferred |
| 81 | 0x45312c | (ram, 0x9be778, 4) = indirect((ram, 0x9be778, 4), (const, 0x97, 4)) | (ram, 0x9be778, 4) | (ram, 0x9be778, 4), (const, 0x97, 4) | inferred |
| 82 | 0x45312c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x453054\n0x45306c"]
    BB1["Block 1\n0x453088\n0x453094"]
    BB2["Block 2\n0x4530a8\n0x4530b8"]
    BB3["Block 3\n0x4530bc\n0x4530c8"]
    BB4["Block 4\n0x4530cc\n0x4530d0"]
    BB5["Block 5\n0x4530e8\n0x4530f8"]
    BB6["Block 6\n0x453098\n0x4530a4"]
    BB7["Block 7\n0x4530d4\n0x4530e0"]
    BB8["Block 8\n0x45309c\n0x453134"]
    BB9["Block 9\n0x453070\n0x453084"]
    BB10["Block 10\n0x453098\n0x4530a4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453054 | 0x45306c | 0 | 2 |
| 1 | 0x453088 | 0x453094 | 1 | 2 |
| 2 | 0x4530a8 | 0x4530b8 | 1 | 2 |
| 3 | 0x4530bc | 0x4530c8 | 1 | 1 |
| 4 | 0x4530cc | 0x4530d0 | 2 | 2 |
| 5 | 0x4530e8 | 0x4530f8 | 1 | 2 |
| 6 | 0x453098 | 0x4530a4 | 1 | 0 |
| 7 | 0x4530d4 | 0x4530e0 | 1 | 2 |
| 8 | 0x45309c | 0x453134 | 3 | 0 |
| 9 | 0x453070 | 0x453084 | 1 | 1 |
| 10 | 0x453098 | 0x4530a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x453054\n0x45306f"]
    BB1["Block 1\n0x453070\n0x453087"]
    BB2["Block 2\n0x453088\n0x453097"]
    BB3["Block 3\n0x453098\n0x45309b"]
    BB4["Block 4\n0x45309c\n0x4530a7"]
    BB5["Block 5\n0x4530a8\n0x4530bb"]
    BB6["Block 6\n0x4530bc\n0x4530cb"]
    BB7["Block 7\n0x4530cc\n0x4530d3"]
    BB8["Block 8\n0x4530d4\n0x4530e3"]
    BB9["Block 9\n0x4530e4\n0x4530e7"]
    BB10["Block 10\n0x4530e8\n0x4530fb"]
    BB11["Block 11\n0x4530fc\n0x453137"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x453054 | 0x45306f | 7 |
| 1 | 0x453070 | 0x453087 | 6 |
| 2 | 0x453088 | 0x453097 | 4 |
| 3 | 0x453098 | 0x45309b | 1 |
| 4 | 0x45309c | 0x4530a7 | 3 |
| 5 | 0x4530a8 | 0x4530bb | 5 |
| 6 | 0x4530bc | 0x4530cb | 4 |
| 7 | 0x4530cc | 0x4530d3 | 2 |
| 8 | 0x4530d4 | 0x4530e3 | 4 |
| 9 | 0x4530e4 | 0x4530e7 | 1 |
| 10 | 0x4530e8 | 0x4530fb | 5 |
| 11 | 0x4530fc | 0x453137 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 2 | 8 |
| 0 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x452f80, 8) |
| call_arg | callee: (ram, 0x452e04, 8) |
| call_arg | callee: (ram, 0x452a18, 8) |
| call_arg | callee: (ram, 0x320120, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessDataDownload["ProcessDataDownload"]
    ProcessDataDownload_caller["ProcessDataDownload"]
    ProcessDataDownload_caller --> ProcessDataDownload
    OS_ServiceAppCommandValue_callee["OS_ServiceAppCommandValue"]
    ProcessDataDownload -->|"call"| OS_ServiceAppCommandValue_callee
    StartDownload_callee["StartDownload"]
    ProcessDataDownload -->|"call"| StartDownload_callee
    UpdateDownload_callee["UpdateDownload"]
    ProcessDataDownload -->|"call"| UpdateDownload_callee
    AddAmazonFiles_callee["AddAmazonFiles"]
    ProcessDataDownload -->|"call"| AddAmazonFiles_callee
    Initialise_callee["Initialise"]
    ProcessDataDownload -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDataDownload` | `—` | `0x31dad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommandValue` | `—` | `0x327c20` | `0x453080` | No | Yes | OS_ServiceAppCommandValue |
| `StartDownload` | `—` | `0x452f80` | `0x4530ec` | No | No |  |
| `UpdateDownload` | `MobileMenu` | `0x452e04` | `0x45310c` | No | No |  |
| `AddAmazonFiles` | `—` | `0x452a18` | `0x453120` | No | No |  |
| `Initialise` | `CAudioEngine` | `0x320120` | `0x45312c` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe18` | — | — | DATA | No | Yes |
| `0x31dadc` | ProcessDataDownload | — | COMPUTED_CALL | Yes | Yes |
| `0x86e708` | — | — | INDIRECTION | No | Yes |
| `0x8a6ed8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ProcessDataDownload | — | WRITE | Yes | Yes |
