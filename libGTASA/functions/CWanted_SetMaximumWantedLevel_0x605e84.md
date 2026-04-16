# Function: `SetMaximumWantedLevel`

> **Qualified Name:** `CWanted::SetMaximumWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605e84` |
| **Signature** | `void SetMaximumWantedLevel(Int32 NewMaxLev)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x605e84` .. `0x605eb3` |

## Function Metadata

**Comment:**

Wanted.cpp:534
DWARF DIE: ac0048
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x605e84
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void SetMaximumWantedLevel(Int32 NewMaxLev)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Wanted.cpp:534
   DWARF DIE: ac0048
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWanted::SetMaximumWantedLevel(Int32 NewMaxLev)

{
  if ((uint)NewMaxLev < 7) {
    nMaximumWantedLevel = *(int32 *)(&DAT_008528e0 + (long)NewMaxLev * 4);
    MaximumWantedLevel = NewMaxLev;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605e88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000011, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 1 | `0x605e88` | **CBRANCH** | `` | `(ram, 0x605eb0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x605e88` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3 | `0x605e98` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x605e98` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x605e98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x605e98` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 7 | `0x605e98` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x8528e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x605e98` | **CAST** | `(unique, 0x10000015, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x605eac` | **COPY** | `(unique, 0x1000000d, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 10 | `0x605eb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x605eb0` | **COPY** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 12 | `0x605eb0` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (unique, 0x1000000d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x605eb0` | **COPY** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4)` | Direct copy/assignment of a value |
| 14 | `0x605eb0` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewMaxLev | (register, 0x4000, 4) | ? | — | 22 | 71 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewMaxLev | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x605e84 | — |
| block_1 | BlockNode | B1 | 0x605e8c | — |
| block_2 | BlockNode | B2 | 0x605eb0 | — |
| stmt_0 | StmtNode | assignment | 0x605e88 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000011, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x605e88 | 1 |
| expr_3 | ExprNode | None (ram, 0x605eb0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x605e88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x605e98 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x605e98 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x605e98 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x605e98 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x605e98 | 7 |
| expr_15 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x8528e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x605e98 | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x605eac | 9 |
| expr_19 | ExprNode | (unique, 0x1000000d, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | return | 0x605eb0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x605eb0 | 11 |
| expr_23 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x605eb0 | 12 |
| expr_25 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (unique, 0x1000000d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x605eb0 | 13 |
| expr_27 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x605eb0 | 14 |
| expr_29 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (unique, 0x49a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x605e88 | (unique, 0x1d00, 1) = int_less((unique, 0x10000011, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000011, 4), (const, 0x7, 4) | inferred |
| 1 | 0x605e88 | if ((unique, 0x1d00, 1)) goto (ram, 0x605eb0, 1) |  | (ram, 0x605eb0, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x605e88 | (unique, 0x10000011, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000011, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x605e98 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 4 | 0x605e98 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x605e98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x605e98 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 7 | 0x605e98 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x8528e0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x8528e0, 8) | inferred |
| 8 | 0x605e98 | (unique, 0x10000015, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000015, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x605eac | (unique, 0x1000000d, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000000d, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x605eb0 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x605eb0 | (ram, 0x98699c, 4) = copy((ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4) | inferred |
| 12 | 0x605eb0 | (ram, 0x98699c, 4) = phi((ram, 0x98699c, 4), (unique, 0x1000000d, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (unique, 0x1000000d, 4) | inferred |
| 13 | 0x605eb0 | (ram, 0x9869a0, 4) = copy((ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4) | inferred |
| 14 | 0x605eb0 | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (unique, 0x49a00, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (unique, 0x49a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x605e84\n0x605e88"]
    BB1["Block 1\n0x605e8c\n0x605eac"]
    BB2["Block 2\n0x605eb0\n0x605eb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605e84 | 0x605e88 | 0 | 2 |
| 1 | 0x605e8c | 0x605eac | 1 | 1 |
| 2 | 0x605eb0 | 0x605eb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x605e84\n0x605e8b"]
    BB1["Block 1\n0x605e8c\n0x605eaf"]
    BB2["Block 2\n0x605eb0\n0x605eb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x605e84 | 0x605e8b | 2 |
| 1 | 0x605e8c | 0x605eaf | 9 |
| 2 | 0x605eb0 | 0x605eb3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewMaxLev | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMaximumWantedLevel["SetMaximumWantedLevel"]
    SetMaximumWantedLevel_caller["SetMaximumWantedLevel"]
    SetMaximumWantedLevel_caller --> SetMaximumWantedLevel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMaximumWantedLevel` | `CWanted` | `0x31a8d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e518` | — | — | DATA | No | Yes |
| `0x31a8dc` | CWanted::SetMaximumWantedLevel | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b08` | — | — | INDIRECTION | No | Yes |
| `0x8d4d08` | — | — | DATA | No | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

