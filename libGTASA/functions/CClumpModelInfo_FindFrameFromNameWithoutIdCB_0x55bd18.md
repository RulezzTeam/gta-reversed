# Function: `FindFrameFromNameWithoutIdCB`

> **Qualified Name:** `CClumpModelInfo::FindFrameFromNameWithoutIdCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55bd18` |
| **Signature** | `RwFrame * FindFrameFromNameWithoutIdCB(RwFrame * pFrame, void * pData)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x55bd18` .. `0x55bd8f` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:422
DWARF DIE: 8000cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55bd18
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: RwFrame * FindFrameFromNameWithoutIdCB(RwFrame * pFrame, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameHierarchyId @ 0x326b80 | CVisibilityPlugins
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* ClumpModelInfo.cpp:422
   DWARF DIE: 8000cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * CClumpModelInfo::FindFrameFromNameWithoutIdCB(RwFrame *pFrame,void *pData)

{
  int iVar1;
  u_native uVar2;
  char *__s2;
  char *__s1;
  
  uVar2 = CVisibilityPlugins::GetFrameHierarchyId(pFrame);
  if (uVar2 == 0) {
    __s1 = *(char **)pData;
    __s2 = GetFrameNodeName(pFrame);
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
    iVar1 = strcasecmp(__s1,__s2);
    if (iVar1 == 0) {
      *(RwFrame **)((long)pData + 8) = pFrame;
      return (RwFrame *)0x0;
    }
  }
  RwFrameForAllChildren(pFrame,FindFrameFromNameWithoutIdCB,pData);
  if (*(long *)((long)pData + 8) != 0) {
    pFrame = (RwFrame *)0x0;
  }
  return pFrame;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55bd30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326b80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x55bd34` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x55bd34` | **CBRANCH** | `` | `(ram, 0x55bd54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x55bd38` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 4 | `0x55bd38` | **CAST** | `(unique, 0x10000036, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 5 | `0x55bd40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x55bd4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x55bd50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x55bd50` | **CBRANCH** | `` | `(ram, 0x55bd84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55bd64` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (...` | Direct function call |
| 10 | `0x55bd64` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x55bd18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55bd68` | **INT_ADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x55bd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x55bd68` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x55bd68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 15 | `0x55bd6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x55bd70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55bd70` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x55bd74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x55bd74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x55bd80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x55bd80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x55bd88` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(unique, 0x1000003e, 8), (const, 0x8, 8)` | Integer addition |
| 23 | `0x55bd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x55bd88` | **CAST** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x55bd88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFrame | (unique, 0x3b500, 8) | ? | — | 60 | 160 | 100 |
| pFrame | (register, 0x4000, 8) | ? | — | 78 | 160 | 82 |
| pFrame | (register, 0x4000, 8) | ? | — | 25 | 160 | 135 |
| __s1 | (register, 0x40a8, 8) | ? | — | 29 | 36 | 7 |
| pData | (register, 0x4008, 8) | ? | — | 45 | 225 | 180 |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 37 | 1 |
| __s2 | (register, 0x4000, 8) | ? | — | 32 | 36 | 4 |
| uVar2 | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 3 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |
| __s2 | char * | (register, 0x4000, 8) |
| uVar2 | typedef u_native ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFrame | (register, 0x4000, 8) | 0x55bd74 | RETURN@0x55bd80 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55bd18 | — |
| block_1 | BlockNode | B1 | 0x55bd38 | — |
| block_2 | BlockNode | B2 | 0x55bd74 | — |
| block_3 | BlockNode | B3 | 0x55bd54 | — |
| block_4 | BlockNode | B4 | 0x55bd70 | — |
| block_5 | BlockNode | B5 | 0x55bd74 | — |
| stmt_0 | StmtNode | call | 0x55bd30 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x326b80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55bd34 | 1 |
| expr_3 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x55bd34 | 2 |
| expr_5 | ExprNode | None (ram, 0x55bd54, 1), (unique, 0x31400, 1) | — | — |
| stmt_6 | StmtNode | load | 0x55bd38 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55bd38 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | call | 0x55bd40 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | call | 0x55bd4c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x55bd50 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x55bd50 | 8 |
| expr_17 | ExprNode | None (ram, 0x55bd84, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x55bd64 | 9 |
| expr_19 | ExprNode | None (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8), (reg... | — | — |
| stmt_20 | StmtNode | assignment | 0x55bd64 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x55bd18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55bd68 | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x55bd68 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55bd68 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55bd68 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55bd6c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x55bd70 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55bd70 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55bd74 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x3b500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55bd74 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x55bd80 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x55bd80 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55bd88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 8) (unique, 0x1000003e, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x55bd88 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55bd88 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55bd88 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000046, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55bd30 | (register, 0x4000, 8) = (ram, 0x326b80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326b80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x55bd34 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55bd34 | if ((unique, 0x31400, 1)) goto (ram, 0x55bd54, 1) |  | (ram, 0x55bd54, 1), (unique, 0x31400, 1) | inferred |
| 3 | 0x55bd38 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 4 | 0x55bd38 | (unique, 0x10000036, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000036, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x55bd40 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x55bd4c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x55bd50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x55bd50 | if ((unique, 0x31500, 1)) goto (ram, 0x55bd84, 1) |  | (ram, 0x55bd84, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x55bd64 | (ram, 0x326b70, 8)((register, 0x4000, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8)) |  | (ram, 0x326b70, 8), (register, 0x4000, 8), (unique, 0x1000002e, 8),... | inferred |
| 10 | 0x55bd64 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x55bd18, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x55bd18, 8) | inferred |
| 11 | 0x55bd68 | (unique, 0x10000056, 8) = (unique, 0x1000004e, 8) + (const, 0x8, 8) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x8, 8) | exact |
| 12 | 0x55bd68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x55bd68 | (unique, 0x1000004e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x55bd68 | (unique, 0xc200, 8) = cast((unique, 0x10000056, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8) | inferred |
| 15 | 0x55bd6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55bd70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x55bd70 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x55bd74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 19 | 0x55bd74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x55bd80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x55bd80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x55bd88 | (unique, 0x10000046, 8) = (unique, 0x1000003e, 8) + (const, 0x8, 8) | (unique, 0x10000046, 8) | (unique, 0x1000003e, 8), (const, 0x8, 8) | exact |
| 23 | 0x55bd88 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 24 | 0x55bd88 | (unique, 0x1000003e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x55bd88 | (unique, 0xc200, 8) = cast((unique, 0x10000046, 8)) | (unique, 0xc200, 8) | (unique, 0x10000046, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55bd18\n0x55bd34"]
    BB1["Block 1\n0x55bd38\n0x55bd50"]
    BB2["Block 2\n0x55bd74\n0x55bd8c"]
    BB3["Block 3\n0x55bd54\n0x55bd70"]
    BB4["Block 4\n0x55bd70\n0x55bd70"]
    BB5["Block 5\n0x55bd74\n0x55bd80"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55bd18 | 0x55bd34 | 0 | 2 |
| 1 | 0x55bd38 | 0x55bd50 | 1 | 2 |
| 2 | 0x55bd74 | 0x55bd8c | 1 | 0 |
| 3 | 0x55bd54 | 0x55bd70 | 2 | 2 |
| 4 | 0x55bd70 | 0x55bd70 | 1 | 1 |
| 5 | 0x55bd74 | 0x55bd80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55bd18\n0x55bd37"]
    BB1["Block 1\n0x55bd38\n0x55bd53"]
    BB2["Block 2\n0x55bd54\n0x55bd73"]
    BB3["Block 3\n0x55bd74\n0x55bd83"]
    BB4["Block 4\n0x55bd84\n0x55bd8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55bd18 | 0x55bd37 | 8 |
| 1 | 0x55bd38 | 0x55bd53 | 7 |
| 2 | 0x55bd54 | 0x55bd73 | 8 |
| 3 | 0x55bd74 | 0x55bd83 | 4 |
| 4 | 0x55bd84 | 0x55bd8f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b80, 8) |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    FindFrameFromNameWithoutIdCB["FindFrameFromNameWithoutIdCB"]
    GetFrameHierarchyId_callee["GetFrameHierarchyId"]
    FindFrameFromNameWithoutIdCB -->|"call"| GetFrameHierarchyId_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    FindFrameFromNameWithoutIdCB -->|"call"| GetFrameNodeName_callee
    strcasecmp_callee["strcasecmp"]
    FindFrameFromNameWithoutIdCB -->|"call"| strcasecmp_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    FindFrameFromNameWithoutIdCB -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameHierarchyId` | `CVisibilityPlugins` | `0x326b80` | `0x55bd30` | No | Yes | GetFrameHierarchyId |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55bd40` | No | Yes | GetFrameNodeName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x55bd4c` | No | Yes | strcasecmp |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x55bd64` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cdd8` | — | — | DATA | No | Yes |
| `0x875610` | — | — | INDIRECTION | No | Yes |
| `0x8c36d8` | — | — | DATA | No | Yes |
| `0x55bd58` | CClumpModelInfo::FindFrameFromNameWithoutIdCB | CClumpModelInfo | PARAM | No | Yes |
| `0x55bf08` | CClumpModelInfo::SetFrameIds | CClumpModelInfo | PARAM | No | Yes |
| `0x55e440` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CClumpModelInfo::FindFrameFromNameWithoutIdCB | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
