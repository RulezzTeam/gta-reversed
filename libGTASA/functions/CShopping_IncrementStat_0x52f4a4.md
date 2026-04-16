# Function: `IncrementStat`

> **Qualified Name:** `CShopping::IncrementStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f4a4` |
| **Signature** | `void IncrementStat(int32 statIndex, int32 change)` |
| **Return Type** | `void` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x52f4a4` .. `0x52f4e3` |

## Function Metadata

**Comment:**

shopping.cpp:789
DWARF DIE: 74906b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52f4a4
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: void IncrementStat(int32 statIndex, int32 change)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ModifyStat @ 0x327f50 | CStats
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* shopping.cpp:789
   DWARF DIE: 74906b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShopping::IncrementStat(int32 statIndex,int32 change)

{
  int iVar1;
  
                    /* Unresolved local var: int32 stat@[???] */
                    /* Begin: inline int32 GetStatFromChangingStatIndex(int32 index) */
                    /* Begin: inline void IncrementStat2(int32 stat, int32 change) */
  if ((statIndex != -1) && (iVar1 = *(int *)(&DAT_008441dc + (long)statIndex * 4), iVar1 != -1)) {
    if ((iVar1 == 0x50) || (iVar1 == 0x42)) {
      change = change * 10;
    }
    CStats::ModifyStat((UInt16)iVar1,(float)change);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f4a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x52f4a8` | **CBRANCH** | `` | `(ram, 0x52f4e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x52f4b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x52f4b4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 4 | `0x52f4b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x52f4b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 6 | `0x52f4b4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x52f4b4` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x52f4b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 9 | `0x52f4bc` | **CBRANCH** | `` | `(ram, 0x52f4e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x52f4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x50, 4)` | Integer equality comparison (==) |
| 11 | `0x52f4c4` | **CBRANCH** | `` | `(ram, 0x52f4d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x52f4c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x42, 4)` | Integer equality comparison (==) |
| 13 | `0x52f4cc` | **CBRANCH** | `` | `(ram, 0x52f4d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x52f4d4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0xa, 4)` | Integer multiplication |
| 15 | `0x52f4d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 16 | `0x52f4d8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x52f4dc` | **CALL** | `` | `(ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 18 | `0x52f4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x52f4dc` | **SUBPIECE** | `(register, 0x4000, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x52f4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| change | (unique, 0x4fd00, 4) | ? | — | 67 | 169 | 102 |
| change | (register, 0x4008, 4) | ? | — | 69 | 169 | 100 |
| change | (register, 0x4008, 4) | ? | — | 67 | 169 | 102 |
| statIndex | (register, 0x4000, 4) | ? | — | 5 | 19 | 14 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 23 | 134 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| change | typedef int32 sdword | 3 |
| statIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| change | (register, 0x4008, 4) | 0x52f4d8 | INT2FLOAT@0x52f4d8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52f4a4 | — |
| block_1 | BlockNode | B1 | 0x52f4ac | — |
| block_2 | BlockNode | B2 | 0x52f4e0 | — |
| block_3 | BlockNode | B3 | 0x52f4c0 | — |
| block_4 | BlockNode | B4 | 0x52f4c8 | — |
| block_5 | BlockNode | B5 | 0x52f4d0 | — |
| block_6 | BlockNode | B6 | 0x52f4d8 | — |
| stmt_0 | StmtNode | assignment | 0x52f4a4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x52f4a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x52f4e0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x52f4b4 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52f4b4 | 3 |
| expr_7 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52f4b4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x52f4b4 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x52f4b4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x8441dc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x52f4b4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x52f4b8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x52f4bc | 9 |
| expr_19 | ExprNode | None (ram, 0x52f4e0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x52f4c0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x50, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x52f4c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x52f4d0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x52f4c8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x52f4cc | 13 |
| expr_27 | ExprNode | None (ram, 0x52f4d8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x52f4d4 | 14 |
| expr_29 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0xa, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x52f4d8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x52f4d8 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_34 | StmtNode | call | 0x52f4dc | 17 |
| expr_35 | ExprNode | None (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x52f4dc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52f4dc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x52f4e0 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52f4a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x52f4a8 | if ((register, 0x108, 1)) goto (ram, 0x52f4e0, 1) |  | (ram, 0x52f4e0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x52f4b4 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x52f4b4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x52f4b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 5 | 0x52f4b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 6 | 0x52f4b4 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 7 | 0x52f4b4 | (unique, 0x10000020, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000020, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x52f4b8 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x52f4bc | if ((register, 0x108, 1)) goto (ram, 0x52f4e0, 1) |  | (ram, 0x52f4e0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x52f4c0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x50, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x50, 4) | inferred |
| 11 | 0x52f4c4 | if ((register, 0x108, 1)) goto (ram, 0x52f4d0, 1) |  | (ram, 0x52f4d0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x52f4c8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x42, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x42, 4) | inferred |
| 13 | 0x52f4cc | if ((register, 0x108, 1)) goto (ram, 0x52f4d8, 1) |  | (ram, 0x52f4d8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x52f4d4 | (unique, 0x4fd00, 4) = int_mult((register, 0x4008, 4), (const, 0xa, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0xa, 4) | inferred |
| 15 | 0x52f4d8 | (register, 0x5000, 4) = int2float((register, 0x4008, 4)) | (register, 0x5000, 4) | (register, 0x4008, 4) | inferred |
| 16 | 0x52f4d8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x4fd00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x4fd00, 4) | inferred |
| 17 | 0x52f4dc | (ram, 0x327f50, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x327f50, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 18 | 0x52f4dc | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x52f4dc | (register, 0x4000, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x52f4e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x52f4a4\n0x52f4a8"]
    BB1["Block 1\n0x52f4ac\n0x52f4bc"]
    BB2["Block 2\n0x52f4e0\n0x52f4e0"]
    BB3["Block 3\n0x52f4c0\n0x52f4c4"]
    BB4["Block 4\n0x52f4c8\n0x52f4cc"]
    BB5["Block 5\n0x52f4d0\n0x52f4d4"]
    BB6["Block 6\n0x52f4d8\n0x52f4dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f4a4 | 0x52f4a8 | 0 | 2 |
| 1 | 0x52f4ac | 0x52f4bc | 1 | 2 |
| 2 | 0x52f4e0 | 0x52f4e0 | 2 | 0 |
| 3 | 0x52f4c0 | 0x52f4c4 | 1 | 2 |
| 4 | 0x52f4c8 | 0x52f4cc | 1 | 2 |
| 5 | 0x52f4d0 | 0x52f4d4 | 2 | 1 |
| 6 | 0x52f4d8 | 0x52f4dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x52f4a4\n0x52f4ab"]
    BB1["Block 1\n0x52f4ac\n0x52f4bf"]
    BB2["Block 2\n0x52f4c0\n0x52f4c7"]
    BB3["Block 3\n0x52f4c8\n0x52f4cf"]
    BB4["Block 4\n0x52f4d0\n0x52f4d7"]
    BB5["Block 5\n0x52f4d8\n0x52f4df"]
    BB6["Block 6\n0x52f4e0\n0x52f4e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52f4a4 | 0x52f4ab | 2 |
| 1 | 0x52f4ac | 0x52f4bf | 5 |
| 2 | 0x52f4c0 | 0x52f4c7 | 2 |
| 3 | 0x52f4c8 | 0x52f4cf | 2 |
| 4 | 0x52f4d0 | 0x52f4d7 | 2 |
| 5 | 0x52f4d8 | 0x52f4df | 2 |
| 6 | 0x52f4e0 | 0x52f4e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | change | typedef int32 sdword |
| parameter | statIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327f50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncrementStat["IncrementStat"]
    ModifyStat_callee["ModifyStat"]
    IncrementStat -->|"call"| ModifyStat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ModifyStat` | `CStats` | `0x327f50` | `0x52f4dc` | No | Yes | ModifyStat |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8732a0` | — | — | INDIRECTION | No | Yes |
| `0x8bb198` | — | — | DATA | No | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

