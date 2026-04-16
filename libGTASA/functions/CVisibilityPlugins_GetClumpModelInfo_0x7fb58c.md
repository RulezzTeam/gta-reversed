# Function: `GetClumpModelInfo`

> **Qualified Name:** `CVisibilityPlugins::GetClumpModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb58c` |
| **Signature** | `CClumpModelInfo * GetClumpModelInfo(RpClump * pClump)` |
| **Return Type** | `CClumpModelInfo *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7fb58c` .. `0x7fb5a3` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1666
DWARF DIE: 12ef228
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb58c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: CClumpModelInfo * GetClumpModelInfo(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 */

/* VisibilityPlugins.cpp:1666
   DWARF DIE: 12ef228
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CClumpModelInfo * CVisibilityPlugins::GetClumpModelInfo(RpClump *pClump)

{
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Begin: inline u_native GetFrameHierarchyId(RwFrame * pFrame) */
  return *(CClumpModelInfo **)((long)(pClump->object).parent + (long)ms_framePluginOffset);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7fb590` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fb598` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f628, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7fb59c` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (register, 0x4048, 8)` | Integer addition |
| 5 | `0x7fb59c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7fb59c` | **CAST** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 7 | `0x7fb59c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 8 | `0x7fb5a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x7fb5a0` | **COPY** | `(ram, 0x98f628, 4)` | `(ram, 0x98f628, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb58c | — |
| stmt_0 | StmtNode | load | 0x7fb590 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb590 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb590 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb598 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (ram, 0x98f628, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb59c | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7fb59c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb59c | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb59c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_16 | StmtNode | return | 0x7fb5a0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb5a0 | 9 |
| expr_19 | ExprNode | (ram, 0x98f628, 4) (ram, 0x98f628, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7fb590 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7fb590 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7fb598 | (register, 0x4048, 8) = int_sext((ram, 0x98f628, 4)) | (register, 0x4048, 8) | (ram, 0x98f628, 4) | inferred |
| 4 | 0x7fb59c | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (register, 0x4048, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (register, 0x4048, 8) | exact |
| 5 | 0x7fb59c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7fb59c | (unique, 0x10000018, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x7fb59c | (unique, 0xe300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8) | inferred |
| 8 | 0x7fb5a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7fb5a0 | (ram, 0x98f628, 4) = copy((ram, 0x98f628, 4)) | (ram, 0x98f628, 4) | (ram, 0x98f628, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb58c\n0x7fb5a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb58c | 0x7fb5a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb58c\n0x7fb5a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb58c | 0x7fb5a3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetClumpModelInfo["GetClumpModelInfo"]
    GetClumpModelInfo_caller["GetClumpModelInfo"]
    GetClumpModelInfo_caller --> GetClumpModelInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetClumpModelInfo` | `CVisibilityPlugins` | `0x324650` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433d8` | — | — | DATA | No | Yes |
| `0x32465c` | CVisibilityPlugins::GetClumpModelInfo | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x8878b0` | — | — | INDIRECTION | No | Yes |
| `0x90f6a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CVisibilityPlugins::GetClumpModelInfo | CVisibilityPlugins | DATA | Yes | Yes |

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

