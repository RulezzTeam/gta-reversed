# Function: `PreRenderForGlassWindow`

> **Qualified Name:** `CEntity::PreRenderForGlassWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ccbf0` |
| **Signature** | `void PreRenderForGlassWindow(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x5ccbf0` .. `0x5ccc43` |

## Function Metadata

**Comment:**

Entity.cpp:2016
DWARF DIE: 9b3b7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRenderForGlassWindow(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ccbf0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void PreRenderForGlassWindow(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AskForObjectToBeRenderedInGlass @ 0x32d640 | CGlass
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:2016
   DWARF DIE: 9b3b7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRenderForGlassWindow(CEntity * this) */

void __thiscall CEntity::PreRenderForGlassWindow(CEntity *this)

{
                    /* Begin: inline bool GlassObjectKeepsOwnModel(CEntity * pEntity)
                       Unresolved local var: CAtomicModelInfo * pModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsArtistGlass(CAtomicModelInfo * this) */
  if ((CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_flags & 0x7800) != 0x2800) {
    CGlass::AskForObjectToBeRenderedInGlass(this);
    this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xffffffffffffff7f);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ccc04` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5ccc04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5ccc04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ccc0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x5ccc0c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ccc0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5ccc14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x5ccc14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5ccc18` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 9 | `0x5ccc1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x2800, 2)` | Integer inequality comparison (!=) |
| 10 | `0x5ccc20` | **CBRANCH** | `` | `(ram, 0x5ccc38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5ccc28` | **CALL** | `` | `(ram, 0x32d640, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x5ccc2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5ccc2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ccc30` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000003e, 8), (const, 0xffffffffffffff7f, 8)` | Bitwise AND |
| 15 | `0x5ccc30` | **CAST** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x5ccc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8)` | Store value to memory address |
| 17 | `0x5ccc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ccc34` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 19 | `0x5ccc40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 46 | 113 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ccbf0 | — |
| block_1 | BlockNode | B1 | 0x5ccc24 | — |
| block_2 | BlockNode | B2 | 0x5ccc38 | — |
| stmt_0 | StmtNode | load | 0x5ccc04 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ccc04 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ccc04 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5ccc0c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ccc0c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ccc0c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x5ccc14 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ccc14 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ccc18 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ccc1c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x2800, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x5ccc20 | 10 |
| expr_21 | ExprNode | None (ram, 0x5ccc38, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5ccc28 | 11 |
| expr_23 | ExprNode | None (ram, 0x32d640, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5ccc2c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ccc2c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ccc30 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x1000003e, 8), (const, 0xffffffffffffff7f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ccc30 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5ccc34 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ccc34 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ccc34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5ccc40 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ccc04 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5ccc04 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5ccc04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5ccc0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x5ccc0c | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x5ccc0c | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5ccc14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x5ccc14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x5ccc18 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 9 | 0x5ccc1c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x2800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x2800, 2) | inferred |
| 10 | 0x5ccc20 | if ((register, 0x108, 1)) goto (ram, 0x5ccc38, 1) |  | (ram, 0x5ccc38, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5ccc28 | (ram, 0x32d640, 8)((register, 0x4000, 8)) |  | (ram, 0x32d640, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x5ccc2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5ccc2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x5ccc30 | (register, 0x4040, 8) = int_and((unique, 0x1000003e, 8), (const, 0xffffffffffffff7f, 8)) | (register, 0x4040, 8) | (unique, 0x1000003e, 8), (const, 0xffffffffffffff7f, 8) | inferred |
| 15 | 0x5ccc30 | (unique, 0x1000003e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x5ccc34 | *((unique, 0xc200, 8)) = (unique, 0x10000046, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8) | exact |
| 17 | 0x5ccc34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x5ccc34 | (unique, 0x10000046, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000046, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x5ccc40 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccbf0\n0x5ccc20"]
    BB1["Block 1\n0x5ccc24\n0x5ccc34"]
    BB2["Block 2\n0x5ccc38\n0x5ccc40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ccbf0 | 0x5ccc20 | 0 | 2 |
| 1 | 0x5ccc24 | 0x5ccc34 | 1 | 1 |
| 2 | 0x5ccc38 | 0x5ccc40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccbf0\n0x5ccc23"]
    BB1["Block 1\n0x5ccc24\n0x5ccc37"]
    BB2["Block 2\n0x5ccc38\n0x5ccc43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ccbf0 | 0x5ccc23 | 13 |
| 1 | 0x5ccc24 | 0x5ccc37 | 5 |
| 2 | 0x5ccc38 | 0x5ccc43 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d640, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreRenderForGlassWindow["PreRenderForGlassWindow"]
    AskForObjectToBeRenderedInGlass_callee["AskForObjectToBeRenderedInGlass"]
    PreRenderForGlassWindow -->|"call"| AskForObjectToBeRenderedInGlass_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AskForObjectToBeRenderedInGlass` | `CGlass` | `0x32d640` | `0x5ccc28` | No | Yes | AskForObjectToBeRenderedInGlass |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878320` | — | — | INDIRECTION | No | Yes |
| `0x8ced38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::PreRenderForGlassWindow | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
