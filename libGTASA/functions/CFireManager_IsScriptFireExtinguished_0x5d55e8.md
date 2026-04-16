# Function: `IsScriptFireExtinguished`

> **Qualified Name:** `CFireManager::IsScriptFireExtinguished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d55e8` |
| **Signature** | `bool8 IsScriptFireExtinguished(CFireManager * this, Int16 FireNum)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x5d55e8` .. `0x5d5603` |

## Function Metadata

**Comment:**

Fire.cpp:1446
DWARF DIE: 9d03ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsScriptFireExtinguished(CFireManager * this, Int16 FireNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d55e8
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: bool8 IsScriptFireExtinguished(CFireManager * this, Int16 FireNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CFireManager * | CFireManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Fire.cpp:1446
   DWARF DIE: 9d03ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsScriptFireExtinguished(CFireManager * this, Int16 FireNum) */

bool8 __thiscall CFireManager::IsScriptFireExtinguished(CFireManager *this,Int16 FireNum)

{
  return ~*(byte *)(this->m_Fires + FireNum) & 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d55e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d55f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 2 | `0x5d55f4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d55f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5d55f4` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 5 | `0x5d55f8` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a300, 1)` | Bitwise NOT (one's complement) |
| 6 | `0x5d55fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5d5600` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5d5600` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |
| FireNum | (register, 0x4008, 2) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| FireNum | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d55e8 | — |
| stmt_0 | StmtNode | assignment | 0x5d55e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | load | 0x5d55f4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d55f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d55f4 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x5d55f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d55f8 | 5 |
| expr_11 | ExprNode | (unique, 0x56300, 1) (unique, 0x4a300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d55fc | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5d5600 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d5600 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (unique, 0x24300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d55e8 | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x5d55f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 2 | 0x5d55f4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d55f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 4 | 0x5d55f4 | (unique, 0x10000018, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000018, 8) | (unique, 0xe300, 8) | inferred |
| 5 | 0x5d55f8 | (unique, 0x56300, 1) = int_negate((unique, 0x4a300, 1)) | (unique, 0x56300, 1) | (unique, 0x4a300, 1) | inferred |
| 6 | 0x5d55fc | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5d5600 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5d5600 | (register, 0x4000, 1) = copy((unique, 0x24300, 1)) | (register, 0x4000, 1) | (unique, 0x24300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d55e8\n0x5d5600"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d55e8 | 0x5d5600 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d55e8\n0x5d5603"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d55e8 | 0x5d5603 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | FireNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsScriptFireExtinguished["IsScriptFireExtinguished"]
    IsScriptFireExtinguished_caller["IsScriptFireExtinguished"]
    IsScriptFireExtinguished_caller --> IsScriptFireExtinguished
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsScriptFireExtinguished` | `CFireManager` | `0x319780` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc70` | — | — | DATA | No | Yes |
| `0x31978c` | CFireManager::IsScriptFireExtinguished | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878658` | — | — | INDIRECTION | No | Yes |
| `0x8cfab0` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

