# Function: `ClearAllScriptFireFlags`

> **Qualified Name:** `CFireManager::ClearAllScriptFireFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5784` |
| **Signature** | `void ClearAllScriptFireFlags(CFireManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5d5784` .. `0x5d57a7` |

## Function Metadata

**Comment:**

Fire.cpp:1499
DWARF DIE: 9d0574
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearAllScriptFireFlags(CFireManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d5784
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void ClearAllScriptFireFlags(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CFireManager * | CFireManager
 * TYPE: long | long
 */

/* Fire.cpp:1499
   DWARF DIE: 9d0574
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearAllScriptFireFlags(CFireManager * this) */

void __thiscall CFireManager::ClearAllScriptFireFlags(CFireManager *this)

{
  long lVar1;
  
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 FireNum@[???] */
    (&this->m_Fires[0].field_0x0)[lVar1] = (&this->m_Fires[0].field_0x0)[lVar1] & 0xfd;
    lVar1 = lVar1 + 0x38;
  } while (lVar1 != 0xd20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5784` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5d578c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5d578c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x5d578c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d578c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d578c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d5790` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a300, 1), (const, 0xfd, 1)` | Bitwise AND |
| 7 | `0x5d5794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 8 | `0x5d5794` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d5794` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d5794` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d5798` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 12 | `0x5d579c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 13 | `0x5d57a0` | **CBRANCH** | `` | `(ram, 0x5d578c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d57a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 72 | 74 | 2 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 19 | 57 | 38 |
| lVar1 | (register, 0x4040, 8) | ? | — | 19 | 79 | 60 |
| lVar1 | (register, 0x4040, 8) | ? | — | 0 | 57 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x5d578c | PTRADD@0x5d578c, PTRADD@0x5d5794, INT_ADD@0x5d5798 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d5784 | — |
| block_1 | BlockNode | B1 | 0x5d578c | — |
| block_2 | BlockNode | B2 | 0x5d57a4 | — |
| stmt_0 | StmtNode | assignment | 0x5d5784 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5d578c | 1 |
| expr_3 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d578c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d578c | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d578c | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d578c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x5d5790 | 6 |
| expr_13 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a300, 1), (const, 0xfd, 1) | — | — |
| stmt_14 | StmtNode | store | 0x5d5794 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d5794 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d5794 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d5794 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x5d5798 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d579c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5d57a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d578c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5d57a4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5784 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5d578c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5d578c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x5d578c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5d578c | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5d578c | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5d5790 | (unique, 0x24900, 1) = int_and((unique, 0x4a300, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a300, 1), (const, 0xfd, 1) | inferred |
| 7 | 0x5d5794 | *((unique, 0xe300, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 1) | exact |
| 8 | 0x5d5794 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5d5794 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5d5794 | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5d5798 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 12 | 0x5d579c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 13 | 0x5d57a0 | if ((register, 0x108, 1)) goto (ram, 0x5d578c, 1) |  | (ram, 0x5d578c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5d57a4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5784\n0x5d5788"]
    BB1["Block 1\n0x5d578c\n0x5d57a0"]
    BB2["Block 2\n0x5d57a4\n0x5d57a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5784 | 0x5d5788 | 0 | 1 |
| 1 | 0x5d578c | 0x5d57a0 | 2 | 2 |
| 2 | 0x5d57a4 | 0x5d57a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5784\n0x5d578b"]
    BB1["Block 1\n0x5d578c\n0x5d57a3"]
    BB2["Block 2\n0x5d57a4\n0x5d57a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d5784 | 0x5d578b | 2 |
| 1 | 0x5d578c | 0x5d57a3 | 6 |
| 2 | 0x5d57a4 | 0x5d57a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllScriptFireFlags["ClearAllScriptFireFlags"]
    ClearAllScriptFireFlags_caller["ClearAllScriptFireFlags"]
    ClearAllScriptFireFlags_caller --> ClearAllScriptFireFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearAllScriptFireFlags` | `CFireManager` | `0x319450` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dad8` | — | — | DATA | No | Yes |
| `0x31945c` | CFireManager::ClearAllScriptFireFlags | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878670` | — | — | INDIRECTION | No | Yes |
| `0x8cfb10` | — | — | DATA | No | Yes |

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

