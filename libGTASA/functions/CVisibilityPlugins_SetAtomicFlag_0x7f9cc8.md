# Function: `SetAtomicFlag`

> **Qualified Name:** `CVisibilityPlugins::SetAtomicFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9cc8` |
| **Signature** | `void SetAtomicFlag(RpAtomic * pAtomic, uint16 flag)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7f9cc8` .. `0x7f9ce7` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:669
DWARF DIE: 12ed2bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9cc8
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetAtomicFlag(RpAtomic * pAtomic, uint16 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:669
   DWARF DIE: 12ed2bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetAtomicFlag(RpAtomic *pAtomic,uint16 flag)

{
  *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) =
       *(ushort *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) | flag;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9cd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9cd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f9cd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 3 | `0x7f9cd8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9cd8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9cd8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9cd8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7f9cd8` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 8 | `0x7f9cdc` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Bitwise OR |
| 9 | `0x7f9ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 10 | `0x7f9ce0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f9ce0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f9ce0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f9ce0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000042, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f9ce0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7f9ce0` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x7f9ce4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x7f9ce4` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4008, 2) | ? | — | 31 | 31 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 45 | 47 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint16 word | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9cc8 | — |
| stmt_0 | StmtNode | assignment | 0x7f9cd0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9cd0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7f9cd8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9cd8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9cd8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9cd8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9cd8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9cd8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000082, 8) (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9cdc | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_18 | StmtNode | store | 0x7f9ce0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x5a100, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9ce0 | 10 |
| expr_21 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9ce0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9ce0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f9ce0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000042, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9ce0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9ce0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7f9ce4 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9ce4 | 17 |
| expr_35 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9cd0 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 1 | 0x7f9cd0 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 2 | 0x7f9cd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 3 | 0x7f9cd8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f9cd8 | (unique, 0x10000032, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f9cd8 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x2, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x2, 8) | inferred |
| 6 | 0x7f9cd8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7f9cd8 | (unique, 0x10000082, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000082, 8) | (unique, 0xbe00, 8) | inferred |
| 8 | 0x7f9cdc | (unique, 0x5a100, 2) = int_or((unique, 0x4a500, 2), (register, 0x4008, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 9 | 0x7f9ce0 | *((unique, 0x1000008a, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (unique, 0x5a100, 2) | exact |
| 10 | 0x7f9ce0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x14, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x14, 4) | inferred |
| 11 | 0x7f9ce0 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f9ce0 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f9ce0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x2, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000042, 8), (const, 0x2, 8) | inferred |
| 14 | 0x7f9ce0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 15 | 0x7f9ce0 | (unique, 0x1000008a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000008a, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x7f9ce4 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x7f9ce4 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9cc8\n0x7f9ce4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9cc8 | 0x7f9ce4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9cc8\n0x7f9ce7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9cc8 | 0x7f9ce7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint16 word |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAtomicFlag["SetAtomicFlag"]
    SetAtomicFlag_caller["SetAtomicFlag"]
    SetAtomicFlag_caller --> SetAtomicFlag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e550` | — | — | DATA | No | Yes |
| `0x31a94c` | CVisibilityPlugins::SetAtomicFlag | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887758` | — | — | INDIRECTION | No | Yes |
| `0x90f188` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVisibilityPlugins::SetAtomicFlag | CVisibilityPlugins | DATA | Yes | Yes |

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

