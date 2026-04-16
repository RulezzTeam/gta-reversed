# Function: `SetModelInfoIndex`

> **Qualified Name:** `CVisibilityPlugins::SetModelInfoIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9c58` |
| **Signature** | `void SetModelInfoIndex(RpAtomic * pAtomic, int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7f9c58` .. `0x7f9c6b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:633
DWARF DIE: 12ece19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9c58
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetModelInfoIndex(RpAtomic * pAtomic, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:633
   DWARF DIE: 12ece19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetModelInfoIndex(RpAtomic *pAtomic,int32 index)

{
  *(short *)(&(pAtomic->object).object.type + ms_atomicPluginOffset) = (short)index;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9c60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 2 | `0x7f9c64` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7f9c64` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f9c64` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9c64` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9c64` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f9c64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7f9c64` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x7f9c68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7f9c68` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |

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
| index | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9c58 | — |
| stmt_0 | StmtNode | assignment | 0x7f9c60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7f9c64 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x74c00, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9c64 | 2 |
| expr_5 | ExprNode | (unique, 0x74c00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9c64 | 3 |
| expr_7 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9c64 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9c64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9c64 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9c64 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9c64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7f9c68 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9c68 | 10 |
| expr_21 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9c60 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 1 | 0x7f9c64 | *((unique, 0x10000030, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (unique, 0x74c00, 2) | exact |
| 2 | 0x7f9c64 | (unique, 0x74c00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7f9c64 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xb, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xb, 4) | inferred |
| 4 | 0x7f9c64 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f9c64 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f9c64 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f9c64 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 8 | 0x7f9c64 | (unique, 0x10000030, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000030, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x7f9c68 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x7f9c68 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9c58\n0x7f9c68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9c58 | 0x7f9c68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9c58\n0x7f9c6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9c58 | 0x7f9c6b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelInfoIndex["SetModelInfoIndex"]
    SetModelInfoIndex_caller["SetModelInfoIndex"]
    SetModelInfoIndex_caller --> SetModelInfoIndex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModelInfoIndex` | `CVisibilityPlugins` | `0x320510` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941338` | — | — | DATA | No | Yes |
| `0x32051c` | CVisibilityPlugins::SetModelInfoIndex | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887738` | — | — | INDIRECTION | No | Yes |
| `0x90f128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVisibilityPlugins::SetModelInfoIndex | CVisibilityPlugins | DATA | Yes | Yes |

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

