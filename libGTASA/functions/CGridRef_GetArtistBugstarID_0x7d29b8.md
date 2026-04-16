# Function: `GetArtistBugstarID`

> **Qualified Name:** `CGridRef::GetArtistBugstarID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d29b8` |
| **Signature** | `int GetArtistBugstarID(uint8 grid_pos_x, uint8 grid_pos_y)` |
| **Return Type** | `int` |
| **Namespace** | `CGridRef` |
| **Class** | `CGridRef` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7d29b8` .. `0x7d2a0f` |

## Function Metadata

**Comment:**

gridref.cpp:150
DWARF DIE: 123f0c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d29b8
 * Qualified namespace: CGridRef
 * Class / struct (namespace): CGridRef
 * Signature: int GetArtistBugstarID(uint8 grid_pos_x, uint8 grid_pos_y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 */

/* gridref.cpp:150
   DWARF DIE: 123f0c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CGridRef::GetArtistBugstarID(uint8 grid_pos_x,uint8 grid_pos_y)

{
  int iVar1;
  
  if ((((grid_pos_x < 10) && (grid_pos_y < 10)) && (grid_pos_x != 0xff)) && (grid_pos_y != 0xff)) {
    iVar1 = atoi(GridRefList[grid_pos_x].grid[grid_pos_y].Name);
    return iVar1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d29b8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7d29b8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7d29c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 3 | `0x7d29c0` | **CBRANCH** | `` | `(ram, 0x7d2a08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7d29cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 5 | `0x7d29cc` | **CBRANCH** | `` | `(ram, 0x7d2a08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7d29d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7d29d8` | **CBRANCH** | `` | `(ram, 0x7d2a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7d29e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 9 | `0x7d29e4` | **CBRANCH** | `` | `(ram, 0x7d2a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7d29fc` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xde31e4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7d2a00` | **PTRADD** | `(unique, 0x10000025, 8)` | `(unique, 0x10000015, 8), (register, 0x4000, 8), (const, 0x140, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7d2a00` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7d2a00` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000002d, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7d2a04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x10000045, 8)` | Direct function call |
| 15 | `0x7d2a04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x7d2a04` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 17 | `0x7d2a04` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d2a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x7d2a0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| grid_pos_x | (register, 0x4000, 1) | ? | — | 13 | 68 | 55 |
| grid_pos_y | (register, 0x4008, 1) | ? | — | 28 | 69 | 41 |
| iVar1 | (register, 0x4000, 4) | ? | — | 62 | 101 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| grid_pos_x | typedef uint8 uchar | 1 |
| grid_pos_y | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d29b8 | — |
| block_1 | BlockNode | B1 | 0x7d29c4 | — |
| block_2 | BlockNode | B2 | 0x7d29d0 | — |
| block_3 | BlockNode | B3 | 0x7d29dc | — |
| block_4 | BlockNode | B4 | 0x7d2a08 | — |
| block_5 | BlockNode | B5 | 0x7d29e8 | — |
| stmt_0 | StmtNode | assignment | 0x7d29b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d29b8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d29c0 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 1), (const, 0xa, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7d29c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7d2a08, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d29cc | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 1), (const, 0xa, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7d29cc | 5 |
| expr_11 | ExprNode | None (ram, 0x7d2a08, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d29d8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0xff, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7d29d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x7d2a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d29e4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0xff, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7d29e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7d2a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d29fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xde31e4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d2a00 | 11 |
| expr_23 | ExprNode | (unique, 0x10000025, 8) (unique, 0x10000015, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2a00 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d2a00 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002d, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_28 | StmtNode | call | 0x7d2a04 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (unique, 0x10000045, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7d2a04 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d2a04 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2a04 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | return | 0x7d2a0c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d2a0c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d29b8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x7d29b8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x7d29c0 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 1), (const, 0xa, 1)) | (unique, 0x1d00, 1) | (register, 0x4000, 1), (const, 0xa, 1) | inferred |
| 3 | 0x7d29c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7d2a08, 1) |  | (ram, 0x7d2a08, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x7d29cc | (unique, 0x1d00, 1) = int_less((register, 0x4008, 1), (const, 0xa, 1)) | (unique, 0x1d00, 1) | (register, 0x4008, 1), (const, 0xa, 1) | inferred |
| 5 | 0x7d29cc | if ((unique, 0x1d00, 1)) goto (ram, 0x7d2a08, 1) |  | (ram, 0x7d2a08, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x7d29d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0xff, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0xff, 1) | inferred |
| 7 | 0x7d29d8 | if ((unique, 0x31500, 1)) goto (ram, 0x7d2a08, 1) |  | (ram, 0x7d2a08, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7d29e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0xff, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0xff, 1) | inferred |
| 9 | 0x7d29e4 | if ((unique, 0x31500, 1)) goto (ram, 0x7d2a08, 1) |  | (ram, 0x7d2a08, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7d29fc | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xde31e4, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xde31e4, 8) | inferred |
| 11 | 0x7d2a00 | (unique, 0x10000025, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000025, 8) | (unique, 0x10000015, 8), (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 12 | 0x7d2a00 | (unique, 0x1000002d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7d2a00 | (unique, 0x24100, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002d, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7d2a04 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x10000045, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x10000045, 8) | inferred |
| 15 | 0x7d2a04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x7d2a04 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 17 | 0x7d2a04 | (unique, 0x10000045, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000045, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 18 | 0x7d2a0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x7d2a0c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7d29b8\n0x7d29c0"]
    BB1["Block 1\n0x7d29c4\n0x7d29cc"]
    BB2["Block 2\n0x7d29d0\n0x7d29d8"]
    BB3["Block 3\n0x7d29dc\n0x7d29e4"]
    BB4["Block 4\n0x7d2a08\n0x7d2a0c"]
    BB5["Block 5\n0x7d29e8\n0x7d2a04"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d29b8 | 0x7d29c0 | 0 | 2 |
| 1 | 0x7d29c4 | 0x7d29cc | 1 | 2 |
| 2 | 0x7d29d0 | 0x7d29d8 | 1 | 2 |
| 3 | 0x7d29dc | 0x7d29e4 | 1 | 2 |
| 4 | 0x7d2a08 | 0x7d2a0c | 4 | 0 |
| 5 | 0x7d29e8 | 0x7d2a04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7d29b8\n0x7d29c3"]
    BB1["Block 1\n0x7d29c4\n0x7d29cf"]
    BB2["Block 2\n0x7d29d0\n0x7d29db"]
    BB3["Block 3\n0x7d29dc\n0x7d29e7"]
    BB4["Block 4\n0x7d29e8\n0x7d2a07"]
    BB5["Block 5\n0x7d2a08\n0x7d2a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d29b8 | 0x7d29c3 | 3 |
| 1 | 0x7d29c4 | 0x7d29cf | 3 |
| 2 | 0x7d29d0 | 0x7d29db | 3 |
| 3 | 0x7d29dc | 0x7d29e7 | 3 |
| 4 | 0x7d29e8 | 0x7d2a07 | 8 |
| 5 | 0x7d2a08 | 0x7d2a0f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | grid_pos_x | typedef uint8 uchar |
| parameter | grid_pos_y | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetArtistBugstarID["GetArtistBugstarID"]
    atoi_callee["atoi"]
    GetArtistBugstarID -->|"call"| atoi_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x7d2a04` | No | Yes | atoi |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8865e8` | — | — | INDIRECTION | No | Yes |
| `0x90a778` | — | — | DATA | No | Yes |

## Class Context: `CGridRef`

```mermaid
classDiagram
    class CGridRef {
        undefined ?
        Init()
        Init()
        GetGridRefPositions()
        GetGridRefPositions()
        GetAreaName()
    }
    note "No inheritance relations found"
```

