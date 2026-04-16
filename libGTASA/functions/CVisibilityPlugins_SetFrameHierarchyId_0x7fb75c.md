# Function: `SetFrameHierarchyId`

> **Qualified Name:** `CVisibilityPlugins::SetFrameHierarchyId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb75c` |
| **Signature** | `void SetFrameHierarchyId(RwFrame * pFrame, u_native value)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7fb75c` .. `0x7fb76f` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1541
DWARF DIE: 12ef57d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb75c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetFrameHierarchyId(RwFrame * pFrame, u_native value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwFrame * | RwFrame
 */

/* VisibilityPlugins.cpp:1541
   DWARF DIE: 12ef57d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetFrameHierarchyId(RwFrame *pFrame,u_native value)

{
  *(u_native *)(&(pFrame->object).type + ms_framePluginOffset) = value;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb764` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f628, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7fb768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x7fb768` | **INDIRECT** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7fb768` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fb768` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb768` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7fb768` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x7fb76c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7fb76c` | **COPY** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4)` | Direct copy/assignment of a value |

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
| value | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pFrame | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef u_native ulong | 1 |
| pFrame | RwFrame * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb75c | — |
| stmt_0 | StmtNode | assignment | 0x7fb764 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f628, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7fb768 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb768 | 2 |
| expr_5 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb768 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb768 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb768 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb768 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7fb76c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb76c | 8 |
| expr_17 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb764 | (register, 0x4040, 8) = int_sext((ram, 0x98f628, 4)) | (register, 0x4040, 8) | (ram, 0x98f628, 4) | inferred |
| 1 | 0x7fb768 | *((unique, 0x10000020, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000020, 8), (register, 0x4008, 8) | exact |
| 2 | 0x7fb768 | (ram, 0x98f628, 4) = indirect((ram, 0x98f628, 4), (const, 0xb, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4), (const, 0xb, 4) | inferred |
| 3 | 0x7fb768 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7fb768 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7fb768 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7fb768 | (unique, 0x10000020, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000020, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x7fb76c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7fb76c | (ram, 0x98f628, 4) = copy((ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb75c\n0x7fb76c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb75c | 0x7fb76c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb75c\n0x7fb76f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb75c | 0x7fb76f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef u_native ulong |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrameHierarchyId["SetFrameHierarchyId"]
    SetFrameHierarchyId_caller["SetFrameHierarchyId"]
    SetFrameHierarchyId_caller --> SetFrameHierarchyId
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrameHierarchyId` | `CVisibilityPlugins` | `0x32a4e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946320` | — | — | DATA | No | Yes |
| `0x32a4ec` | CVisibilityPlugins::SetFrameHierarchyId | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x8878d0` | — | — | INDIRECTION | No | Yes |
| `0x90f708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CVisibilityPlugins::SetFrameHierarchyId | CVisibilityPlugins | DATA | Yes | Yes |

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

