# Function: `SetAtomicId`

> **Qualified Name:** `CVisibilityPlugins::SetAtomicId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9cb0` |
| **Signature** | `void SetAtomicId(RpAtomic * pAtomic, int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7f9cb0` .. `0x7f9cc7` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:662
DWARF DIE: 12ed289
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9cb0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetAtomicId(RpAtomic * pAtomic, int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:662
   DWARF DIE: 12ed289
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetAtomicId(RpAtomic *pAtomic,int32 id)

{
  *(short *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) = (short)id;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9cb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2 | `0x7f9cc0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f9cc0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f9cc0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9cc0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9cc0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f9cc0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7f9cc0` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x7f9cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7f9cc4` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 19 | 19 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef int32 sdword | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9cb0 | — |
| stmt_0 | StmtNode | assignment | 0x7f9cb8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7f9cc0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x74a00, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9cc0 | 2 |
| expr_5 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9cc0 | 3 |
| expr_7 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xf, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9cc0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9cc0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9cc0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000018, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9cc0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9cc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7f9cc4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9cc4 | 10 |
| expr_21 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9cb8 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 1 | 0x7f9cc0 | *((unique, 0x10000040, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x74a00, 2) | exact |
| 2 | 0x7f9cc0 | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7f9cc0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xf, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xf, 4) | inferred |
| 4 | 0x7f9cc0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f9cc0 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f9cc0 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x2, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000018, 8), (const, 0x2, 8) | inferred |
| 7 | 0x7f9cc0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7f9cc0 | (unique, 0x10000040, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000040, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x7f9cc4 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x7f9cc4 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9cb0\n0x7f9cc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9cb0 | 0x7f9cc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9cb0\n0x7f9cc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9cb0 | 0x7f9cc7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef int32 sdword |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAtomicId["SetAtomicId"]
    SetAtomicId_caller["SetAtomicId"]
    SetAtomicId_caller --> SetAtomicId
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomicId` | `CVisibilityPlugins` | `0x31d300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa30` | — | — | DATA | No | Yes |
| `0x31d30c` | CVisibilityPlugins::SetAtomicId | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887750` | — | — | INDIRECTION | No | Yes |
| `0x90f170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVisibilityPlugins::SetAtomicId | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

