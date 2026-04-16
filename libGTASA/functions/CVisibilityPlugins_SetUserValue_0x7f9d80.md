# Function: `SetUserValue`

> **Qualified Name:** `CVisibilityPlugins::SetUserValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9d80` |
| **Signature** | `void SetUserValue(RpAtomic * pAtomic, uint16 value)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7f9d80` .. `0x7f9d97` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:724
DWARF DIE: 12ed481
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9d80
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetUserValue(RpAtomic * pAtomic, uint16 value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:724
   DWARF DIE: 12ed481
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetUserValue(RpAtomic *pAtomic,uint16 value)

{
  *(uint16 *)(&(pAtomic->object).object.flags + ms_atomicPluginOffset) = value;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9d88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4008, 2)` | Store value to memory address |
| 2 | `0x7f9d90` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f9d90` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9d90` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9d90` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9d90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7f9d90` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 8 | `0x7f9d94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x7f9d94` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4008, 2) | ? | — | 15 | 15 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef uint16 word | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9d80 | — |
| stmt_0 | StmtNode | assignment | 0x7f9d88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7f9d90 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9d90 | 2 |
| expr_5 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0xf, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9d90 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9d90 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9d90 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000018, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9d90 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9d90 | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7f9d94 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9d94 | 9 |
| expr_19 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9d88 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 1 | 0x7f9d90 | *((unique, 0x10000040, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4008, 2) | exact |
| 2 | 0x7f9d90 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0xf, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0xf, 4) | inferred |
| 3 | 0x7f9d90 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f9d90 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f9d90 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x2, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000018, 8), (const, 0x2, 8) | inferred |
| 6 | 0x7f9d90 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7f9d90 | (unique, 0x10000040, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000040, 8) | (unique, 0xbe00, 8) | inferred |
| 8 | 0x7f9d94 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x7f9d94 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9d80\n0x7f9d94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9d80 | 0x7f9d94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9d80\n0x7f9d97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9d80 | 0x7f9d97 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef uint16 word |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUserValue["SetUserValue"]
    SetUserValue_caller["SetUserValue"]
    SetUserValue_caller --> SetUserValue
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetUserValue` | `CVisibilityPlugins` | `0x3270c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944910` | — | — | DATA | No | Yes |
| `0x3270cc` | CVisibilityPlugins::SetUserValue | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887790` | — | — | INDIRECTION | No | Yes |
| `0x90f230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVisibilityPlugins::SetUserValue | CVisibilityPlugins | DATA | Yes | Yes |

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

