# Function: `LoadClumpFile`

> **Qualified Name:** `CFileLoader::LoadClumpFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x652518` |
| **Signature** | `void LoadClumpFile(char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x652518` .. `0x6525ab` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:607
DWARF DIE: c03d35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x652518
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadClumpFile(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RpClumpStreamRead @ 0x326e80 | (global)
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: char * | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* FileLoader_overlay.cpp:607
   DWARF DIE: c03d35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadClumpFile(char *pFilename)

{
  RwBool RVar1;
  RwStream *stream;
  RpClump *clump;
  char *pName;
  CBaseModelInfo *pCVar2;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwStream * pStream@[???] */
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,pFilename);
  while (RVar1 = RwStreamFindChunk(stream,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0), RVar1 != 0) {
    clump = RpClumpStreamRead(stream);
    if (clump != (RpClump *)0x0) {
      pName = GetFrameNodeName((clump->object).parent);
      pCVar2 = CModelInfo::GetModelInfo(pName,(int32 *)0x0);
      if (pCVar2 == (CBaseModelInfo *)0x0) {
        RpClumpDestroy(clump);
      }
      else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CClumpModelInfo * pModel@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
        (*pCVar2->_vptr_CBaseModelInfo[0x11])(pCVar2,clump);
      }
    }
  }
  RwStreamClose(stream,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x652534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x40...` | Direct function call |
| 1 | `0x65253c` | **BRANCH** | `` | `(ram, 0x652550, 1)` | Unconditional jump to target address |
| 2 | `0x652540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 3 | `0x652540` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x652548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x652548` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x65254c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x652560` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 8 | `0x652564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x652564` | **CBRANCH** | `` | `(ram, 0x652598, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x65256c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e80, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x652574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x652574` | **CBRANCH** | `` | `(ram, 0x652550, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x652578` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x652578` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x652578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65257c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x652584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 18 | `0x652588` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x652588` | **CBRANCH** | `` | `(ram, 0x652540, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x652590` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x652594` | **BRANCH** | `` | `(ram, 0x652550, 1)` | Unconditional jump to target address |
| 22 | `0x6525a8` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 23 | `0x6525a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 37 | 249 | 212 |
| stream | (register, 0x4000, 8) | ? | — | 24 | 77 | 53 |
| RVar1 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| pFilename | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 47 | 248 | 201 |
| pName | (register, 0x4000, 8) | ? | — | 44 | 47 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x652518 | — |
| block_1 | BlockNode | B1 | 0x652550 | — |
| block_2 | BlockNode | B2 | 0x652598 | — |
| block_3 | BlockNode | B3 | 0x652568 | — |
| block_4 | BlockNode | B4 | 0x652578 | — |
| block_5 | BlockNode | B5 | 0x652540 | — |
| block_6 | BlockNode | B6 | 0x65258c | — |
| stmt_0 | StmtNode | call | 0x652534 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_2 | StmtNode | branch | 0x65253c | 1 |
| expr_3 | ExprNode | None (ram, 0x652550, 1) | — | — |
| stmt_4 | StmtNode | load | 0x652540 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x652540 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x652548 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x652548 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x65254c | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x652560 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_16 | StmtNode | assignment | 0x652564 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x652564 | 9 |
| expr_19 | ExprNode | None (ram, 0x652598, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x65256c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x326e80, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x652574 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x652574 | 12 |
| expr_25 | ExprNode | None (ram, 0x652550, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x652578 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x652578 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x652578 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x65257c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x652584 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x652588 | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x652588 | 19 |
| expr_39 | ExprNode | None (ram, 0x652540, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | call | 0x652590 | 20 |
| expr_41 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x652594 | 21 |
| expr_43 | ExprNode | None (ram, 0x652550, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6525a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x6525a8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x652534 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x... | inferred |
| 1 | 0x65253c | branch((ram, 0x652550, 1)) |  | (ram, 0x652550, 1) | inferred |
| 2 | 0x652540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 3 | 0x652540 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x652548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x652548 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 6 | 0x65254c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x652560 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 8 | 0x652564 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x652564 | if ((unique, 0x31500, 1)) goto (ram, 0x652598, 1) |  | (ram, 0x652598, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x65256c | (register, 0x4000, 8) = (ram, 0x326e80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326e80, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x652574 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x652574 | if ((unique, 0x31600, 1)) goto (ram, 0x652550, 1) |  | (ram, 0x652550, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x652578 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x652578 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x652578 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8), (const, 0x8, 8) | inferred |
| 16 | 0x65257c | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x652584 | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x652588 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x652588 | if ((unique, 0x31400, 1)) goto (ram, 0x652540, 1) |  | (ram, 0x652540, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x652590 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x652594 | branch((ram, 0x652550, 1)) |  | (ram, 0x652550, 1) | inferred |
| 22 | 0x6525a8 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6525a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x652518\n0x65253c"]
    BB1["Block 1\n0x652550\n0x652564"]
    BB2["Block 2\n0x652598\n0x6525a8"]
    BB3["Block 3\n0x652568\n0x652574"]
    BB4["Block 4\n0x652578\n0x652588"]
    BB5["Block 5\n0x652540\n0x65254c"]
    BB6["Block 6\n0x65258c\n0x652594"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x652518 | 0x65253c | 0 | 1 |
| 1 | 0x652550 | 0x652564 | 4 | 2 |
| 2 | 0x652598 | 0x6525a8 | 1 | 0 |
| 3 | 0x652568 | 0x652574 | 1 | 2 |
| 4 | 0x652578 | 0x652588 | 1 | 2 |
| 5 | 0x652540 | 0x65254c | 1 | 1 |
| 6 | 0x65258c | 0x652594 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x652518\n0x65253f"]
    BB1["Block 1\n0x652540\n0x65254f"]
    BB2["Block 2\n0x652550\n0x652567"]
    BB3["Block 3\n0x652568\n0x652577"]
    BB4["Block 4\n0x652578\n0x65258b"]
    BB5["Block 5\n0x65258c\n0x652597"]
    BB6["Block 6\n0x652598\n0x6525ab"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x652518 | 0x65253f | 10 |
| 1 | 0x652540 | 0x65254f | 4 |
| 2 | 0x652550 | 0x652567 | 6 |
| 3 | 0x652568 | 0x652577 | 4 |
| 4 | 0x652578 | 0x65258b | 5 |
| 5 | 0x65258c | 0x652597 | 3 |
| 6 | 0x652598 | 0x6525ab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326e80, 8) |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadClumpFile["LoadClumpFile"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadClumpFile
    RwStreamOpen_callee["RwStreamOpen"]
    LoadClumpFile -->|"call"| RwStreamOpen_callee
    None_callee[""]
    LoadClumpFile --->|"indirect"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    LoadClumpFile -->|"call"| RwStreamFindChunk_callee
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    LoadClumpFile -->|"call"| RpClumpStreamRead_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    LoadClumpFile -->|"call"| GetFrameNodeName_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadClumpFile -->|"call"| GetModelInfo_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    LoadClumpFile -->|"call"| RpClumpDestroy_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadClumpFile -->|"call"| RwStreamClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x652534` | No | Yes | RwStreamOpen |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x65254c` | Yes | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x652560` | No | Yes | RwStreamFindChunk |
| `RpClumpStreamRead` | `—` | `0x326e80` | `0x65256c` | No | Yes | RpClumpStreamRead |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x65257c` | No | Yes | GetFrameNodeName |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x652584` | No | Yes | GetModelInfo |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x652590` | No | Yes | RpClumpDestroy |
| `RwStreamClose` | `—` | `0x325d20` | `0x6525a8` | No | Yes | RwStreamClose |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b3b0` | — | — | INDIRECTION | No | Yes |
| `0x8dbc80` | — | — | DATA | No | Yes |
| `0x6521a0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileLoader::LoadClumpFile | CFileLoader | WRITE | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

