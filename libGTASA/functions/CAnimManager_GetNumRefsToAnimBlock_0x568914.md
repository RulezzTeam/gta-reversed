# Function: `GetNumRefsToAnimBlock`

> **Qualified Name:** `CAnimManager::GetNumRefsToAnimBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x568914` |
| **Signature** | `int32 GetNumRefsToAnimBlock(int32 index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x568914` .. `0x56892b` |

## Function Metadata

**Comment:**

AnimManager.cpp:1689
DWARF DIE: 847532
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x568914
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: int32 GetNumRefsToAnimBlock(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AnimManager.cpp:1689
   DWARF DIE: 847532
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CAnimManager::GetNumRefsToAnimBlock(int32 index)

{
                    /* Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  return (int32)ms_aAnimBlocks[index].m_numRefs;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56891c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x568924` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x568924` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x568924` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x568924` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000018, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x568928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x568928` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| index | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x568914 | — |
| stmt_0 | StmtNode | assignment | 0x56891c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x568924 | 1 |
| expr_3 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x568924 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x568924 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x568924 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000018, 8), (const, 0x12, 8) | — | — |
| stmt_10 | StmtNode | return | 0x568928 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x568928 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56891c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x568924 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x568924 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 3 | 0x568924 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 4 | 0x568924 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000018, 8), (const, 0x12, 8) | inferred |
| 5 | 0x568928 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x568928 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x568914\n0x568928"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x568914 | 0x568928 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x568914\n0x56892b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x568914 | 0x56892b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumRefsToAnimBlock["GetNumRefsToAnimBlock"]
    GetNumRefsToAnimBlock_caller["GetNumRefsToAnimBlock"]
    GetNumRefsToAnimBlock_caller --> GetNumRefsToAnimBlock
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumRefsToAnimBlock` | `CAnimManager` | `0x32b200` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9469b0` | — | — | DATA | No | Yes |
| `0x32b20c` | CAnimManager::GetNumRefsToAnimBlock | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875ff0` | — | — | INDIRECTION | No | Yes |
| `0x8c5dd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAnimManager::GetNumRefsToAnimBlock | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

