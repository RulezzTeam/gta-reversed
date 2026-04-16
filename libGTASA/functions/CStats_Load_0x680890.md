# Function: `Load`

> **Qualified Name:** `CStats::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680890` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x680890` .. `0x680933` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3916
DWARF DIE: cf700f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680890
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: long | long
 */

/* savegame_overlay.cpp:3916
   DWARF DIE: cf700f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStats::Load(void)

{
  long lVar1;
  
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(StatTypesFloat,0x148);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(StatTypesInt,0x37c);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(PedsKilledOfThisType,0x80);
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(LastMissionPassedName,8);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(FavoriteRadioStationList,0x38);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(TimesMissionAttempted,400);
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_6
                       Unresolved local var: uint32 c@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(StatMessage[0].TextLabel + lVar1 + -6,1);
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x800);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6808a8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000047, 8), (const, 0x148, 4)` | Direct function call |
| 1 | `0x6808a8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6808b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000004f, 8), (const, 0x37c, 4)` | Direct function call |
| 3 | `0x6808b8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xcd59a4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6808c8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000057, 8), (const, 0x80, 4)` | Direct function call |
| 5 | `0x6808c8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xcd5e10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6808d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000006f, 8), (const, 0x8, 4)` | Direct function call |
| 7 | `0x6808d8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xcd630f, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6808e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000005f, 8), (const, 0x38, 4)` | Direct function call |
| 9 | `0x6808e8` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xcd5e90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6808f8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000067, 8), (const, 0x190, 4)` | Direct function call |
| 11 | `0x6808f8` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xcd5ec8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x680904` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x680908` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x68090c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xcd6318, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x68090c` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 16 | `0x68090c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x10000077, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x68090c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000097, 8), (unique, 0x1000008f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x680914` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 19 | `0x680918` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Integer addition |
| 20 | `0x68091c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x800, 8)` | Integer inequality comparison (!=) |
| 21 | `0x680920` | **CBRANCH** | `` | `(ram, 0x680908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x680930` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x680930` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 81 | 266 | 185 |
| lVar1 | (register, 0x4098, 8) | ? | — | 81 | 311 | 230 |
| lVar1 | (register, 0x4098, 8) | ? | — | 60 | 266 | 206 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x680908 | INT_ADD@0x68090c, INT_ADD@0x680918 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680890 | — |
| block_1 | BlockNode | B1 | 0x680908 | — |
| block_2 | BlockNode | B2 | 0x680924 | — |
| stmt_0 | StmtNode | call | 0x6808a8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000047, 8), (const, 0x148, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6808a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6808b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000004f, 8), (const, 0x37c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6808b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xcd59a4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6808c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000057, 8), (const, 0x80, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6808c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xcd5e10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6808d8 | 6 |
| expr_13 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000006f, 8), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6808d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xcd630f, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6808e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000005f, 8), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6808e8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xcd5e90, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6808f8 | 10 |
| expr_21 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000067, 8), (const, 0x190, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6808f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xcd5ec8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x680904 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x680908 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x68090c | 14 |
| expr_29 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xcd6318, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x68090c | 15 |
| expr_31 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffa, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x68090c | 16 |
| expr_33 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000077, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x68090c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000097, 8), (unique, 0x1000008f, 8), (const... | — | — |
| stmt_36 | StmtNode | call | 0x680914 | 18 |
| expr_37 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x680918 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x68091c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x800, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x680920 | 21 |
| expr_43 | ExprNode | None (ram, 0x680908, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x680930 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x680930 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6808a8 | (ram, 0x3232b0, 8)((unique, 0x10000047, 8), (const, 0x148, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000047, 8), (const, 0x148, 4) | inferred |
| 1 | 0x6808a8 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 2 | 0x6808b8 | (ram, 0x3232b0, 8)((unique, 0x1000004f, 8), (const, 0x37c, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000004f, 8), (const, 0x37c, 4) | inferred |
| 3 | 0x6808b8 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd59a4, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xcd59a4, 8) | inferred |
| 4 | 0x6808c8 | (ram, 0x3232b0, 8)((unique, 0x10000057, 8), (const, 0x80, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000057, 8), (const, 0x80, 4) | inferred |
| 5 | 0x6808c8 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5e10, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xcd5e10, 8) | inferred |
| 6 | 0x6808d8 | (ram, 0x3232b0, 8)((unique, 0x1000006f, 8), (const, 0x8, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000006f, 8), (const, 0x8, 4) | inferred |
| 7 | 0x6808d8 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd630f, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xcd630f, 8) | inferred |
| 8 | 0x6808e8 | (ram, 0x3232b0, 8)((unique, 0x1000005f, 8), (const, 0x38, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000005f, 8), (const, 0x38, 4) | inferred |
| 9 | 0x6808e8 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5e90, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xcd5e90, 8) | inferred |
| 10 | 0x6808f8 | (ram, 0x3232b0, 8)((unique, 0x10000067, 8), (const, 0x190, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000067, 8), (const, 0x190, 4) | inferred |
| 11 | 0x6808f8 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5ec8, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xcd5ec8, 8) | inferred |
| 12 | 0x680904 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x680908 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x68090c | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6318, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xcd6318, 8) | inferred |
| 15 | 0x68090c | (unique, 0x1000008f, 8) = (register, 0x4098, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x1000008f, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 16 | 0x68090c | (unique, 0x10000097, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000077, 8), (const, 0x8, 8) | inferred |
| 17 | 0x68090c | (unique, 0x23700, 8) = ptradd((unique, 0x10000097, 8), (unique, 0x1000008f, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000097, 8), (unique, 0x1000008f, 8), (const, 0x1, 8) | inferred |
| 18 | 0x680914 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 19 | 0x680918 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x10, 8) | exact |
| 20 | 0x68091c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x800, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x800, 8) | inferred |
| 21 | 0x680920 | if ((register, 0x108, 1)) goto (ram, 0x680908, 1) |  | (ram, 0x680908, 1), (register, 0x108, 1) | inferred |
| 22 | 0x680930 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x680930 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x680890\n0x680904"]
    BB1["Block 1\n0x680908\n0x680920"]
    BB2["Block 2\n0x680924\n0x680930"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680890 | 0x680904 | 0 | 1 |
| 1 | 0x680908 | 0x680920 | 2 | 2 |
| 2 | 0x680924 | 0x680930 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x680890\n0x680907"]
    BB1["Block 1\n0x680908\n0x680923"]
    BB2["Block 2\n0x680924\n0x680933"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680890 | 0x680907 | 30 |
| 1 | 0x680908 | 0x680923 | 7 |
| 2 | 0x680924 | 0x680933 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CStats` | `0x31f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6808a8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6808b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6808c8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6808d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6808e8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6808f8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680914` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a10` | — | — | DATA | No | Yes |
| `0x31f2cc` | CStats::Load | CStats | COMPUTED_CALL | Yes | Yes |
| `0x87c210` | — | — | INDIRECTION | No | Yes |
| `0x8dfbc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStats::Load | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

