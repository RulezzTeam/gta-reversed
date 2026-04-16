# Function: `RemoveAnimBlockRefWithoutDelete`

> **Qualified Name:** `CAnimManager::RemoveAnimBlockRefWithoutDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5688f4` |
| **Signature** | `void RemoveAnimBlockRefWithoutDelete(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5688f4` .. `0x568913` |

## Function Metadata

**Comment:**

AnimManager.cpp:1677
DWARF DIE: 8474ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5688f4
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveAnimBlockRefWithoutDelete(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AnimManager.cpp:1677
   DWARF DIE: 8474ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAnimManager::RemoveAnimBlockRefWithoutDelete(int32 index)

{
                    /* Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  ms_aAnimBlocks[index].m_numRefs = ms_aAnimBlocks[index].m_numRefs + -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5688fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5688fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x568904` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x568904` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x568904` | **PTRADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x568904` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000038, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x568908` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 7 | `0x56890c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 8 | `0x56890c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56890c` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x56890c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000048, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x568910` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5688f4 | — |
| stmt_0 | StmtNode | assignment | 0x5688fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5688fc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x568904 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x568904 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x568904 | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x568904 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000038, 8), (const, 0x12, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x568908 | 6 |
| expr_13 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | store | 0x56890c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x56890c | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56890c | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x56890c | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000048, 8), (const, 0x12, 8) | — | — |
| stmt_22 | StmtNode | return | 0x568910 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5688fc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x5688fc | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x568904 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x568904 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 4 | 0x568904 | (unique, 0x10000038, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x568904 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000038, 8), (const, 0x12, 8) | inferred |
| 6 | 0x568908 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 7 | 0x56890c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 8 | 0x56890c | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 9 | 0x56890c | (unique, 0x10000048, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x56890c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000048, 8), (const, 0x12, 8) | inferred |
| 11 | 0x568910 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5688f4\n0x568910"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5688f4 | 0x568910 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5688f4\n0x568913"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5688f4 | 0x568913 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAnimBlockRefWithoutDelete["RemoveAnimBlockRefWithoutDelete"]
    RemoveAnimBlockRefWithoutDelete_caller["RemoveAnimBlockRefWithoutDelete"]
    RemoveAnimBlockRefWithoutDelete_caller --> RemoveAnimBlockRefWithoutDelete
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAnimBlockRefWithoutDelete` | `CAnimManager` | `0x32c240` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9471d0` | — | — | DATA | No | Yes |
| `0x32c24c` | CAnimManager::RemoveAnimBlockRefWithoutDelete | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875fe8` | — | — | INDIRECTION | No | Yes |
| `0x8c5db8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAnimManager::RemoveAnimBlockRefWithoutDelete | CAnimManager | DATA | Yes | Yes |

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

