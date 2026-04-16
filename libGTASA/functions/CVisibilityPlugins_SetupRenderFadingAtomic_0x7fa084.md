# Function: `SetupRenderFadingAtomic`

> **Qualified Name:** `CVisibilityPlugins::SetupRenderFadingAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa084` |
| **Signature** | `void SetupRenderFadingAtomic(CBaseModelInfo * pModelInfo, int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7fa084` .. `0x7fa09b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:875
DWARF DIE: 12edb5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa084
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetupRenderFadingAtomic(CBaseModelInfo * pModelInfo, int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* VisibilityPlugins.cpp:875
   DWARF DIE: 12edb5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetupRenderFadingAtomic(CBaseModelInfo *pModelInfo,int32 alpha)

{
                    /* Unresolved local var: uint32 newAlphaTest@[???]
                       Unresolved local var: int32 alphaValue@[???] */
  if (((byte)pModelInfo->m_flags >> 2 & 1) == 0) {
    return;
  }
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa084` | **LOAD** | `(unique, 0x10000014, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7fa084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fa084` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000014, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7fa088` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7fa088` | **CBRANCH** | `` | `(ram, 0x7fa090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7fa088` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x7fa088` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x7fa08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7fa098` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 9 | `0x7fa098` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 4) | ? | — | — | — | — |
| pModelInfo | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef int32 sdword | 1 |
| pModelInfo | CBaseModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa084 | — |
| block_1 | BlockNode | B1 | 0x7fa090 | — |
| block_2 | BlockNode | B2 | 0x7fa08c | — |
| stmt_0 | StmtNode | load | 0x7fa084 | 0 |
| expr_1 | ExprNode | (unique, 0x10000014, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fa084 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fa084 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000014, 2), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa088 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7fa088 | 4 |
| expr_9 | ExprNode | None (ram, 0x7fa090, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fa088 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa088 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | return | 0x7fa08c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7fa098 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7fa098 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa084 | (unique, 0x10000014, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000014, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7fa084 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x7fa084 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000014, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000014, 2), (const, 0x0, 4) | inferred |
| 3 | 0x7fa088 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7fa088 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa090, 1) |  | (ram, 0x7fa090, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7fa088 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 6 | 0x7fa088 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 7 | 0x7fa08c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7fa098 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 9 | 0x7fa098 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa084\n0x7fa088"]
    BB1["Block 1\n0x7fa090\n0x7fa098"]
    BB2["Block 2\n0x7fa08c\n0x7fa08c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa084 | 0x7fa088 | 0 | 2 |
| 1 | 0x7fa090 | 0x7fa098 | 1 | 0 |
| 2 | 0x7fa08c | 0x7fa08c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa084\n0x7fa08b"]
    BB1["Block 1\n0x7fa08c\n0x7fa08f"]
    BB2["Block 2\n0x7fa090\n0x7fa09b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa084 | 0x7fa08b | 2 |
| 1 | 0x7fa08c | 0x7fa08f | 1 |
| 2 | 0x7fa090 | 0x7fa09b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef int32 sdword |
| parameter | pModelInfo | CBaseModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupRenderFadingAtomic["SetupRenderFadingAtomic"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetupRenderFadingAtomic -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7fa098` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8877d8` | — | — | INDIRECTION | No | Yes |
| `0x90f330` | — | — | DATA | No | Yes |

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

