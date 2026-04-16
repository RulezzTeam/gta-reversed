# Function: `FreeAnimBlendNodeArray`

> **Qualified Name:** `CAnimBlendAssociation::FreeAnimBlendNodeArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561eac` |
| **Signature** | `void FreeAnimBlendNodeArray(CAnimBlendAssociation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x561eac` .. `0x561ebb` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:385
DWARF DIE: 829adc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FreeAnimBlendNodeArray(CAnimBlendAssociation * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561eac
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void FreeAnimBlendNodeArray(CAnimBlendAssociation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FreeAlign @ 0x32c1d0 | CMemoryMgr
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimBlendAssociation.cpp:385
   DWARF DIE: 829adc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FreeAnimBlendNodeArray(CAnimBlendAssociation * this) */

void __thiscall CAnimBlendAssociation::FreeAnimBlendNodeArray(CAnimBlendAssociation *this)

{
  if (this->m_pAnimBlendNodes != (CAnimBlendNode *)0x0) {
    CMemoryMgr::FreeAlign(this->m_pAnimBlendNodes);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561eac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x561eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561eb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x561eb0` | **CBRANCH** | `` | `(ram, 0x561eb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x561eb4` | **CALL** | `` | `(ram, 0x32c1d0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x561eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x561eb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561eac | — |
| block_1 | BlockNode | B1 | 0x561eb8 | — |
| block_2 | BlockNode | B2 | 0x561eb4 | — |
| stmt_0 | StmtNode | load | 0x561eac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561eac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x561eb0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x561eb0 | 3 |
| expr_7 | ExprNode | None (ram, 0x561eb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x561eb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x32c1d0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x561eb4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x561eb8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561eac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x561eac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x561eb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x561eb0 | if ((unique, 0x31600, 1)) goto (ram, 0x561eb8, 1) |  | (ram, 0x561eb8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x561eb4 | (ram, 0x32c1d0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c1d0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x561eb4 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x561eb8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x561eac\n0x561eb0"]
    BB1["Block 1\n0x561eb8\n0x561eb8"]
    BB2["Block 2\n0x561eb4\n0x561eb4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561eac | 0x561eb0 | 0 | 2 |
| 1 | 0x561eb8 | 0x561eb8 | 1 | 0 |
| 2 | 0x561eb4 | 0x561eb4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x561eac\n0x561eb3"]
    BB1["Block 1\n0x561eb4\n0x561eb7"]
    BB2["Block 2\n0x561eb8\n0x561ebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561eac | 0x561eb3 | 2 |
| 1 | 0x561eb4 | 0x561eb7 | 1 |
| 2 | 0x561eb8 | 0x561ebb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c1d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeAnimBlendNodeArray["FreeAnimBlendNodeArray"]
    FreeAlign_callee["FreeAlign"]
    FreeAnimBlendNodeArray -->|"call"| FreeAlign_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FreeAlign` | `CMemoryMgr` | `0x32c1d0` | `0x561eb4` | No | Yes | FreeAlign |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c68` | — | — | INDIRECTION | No | Yes |
| `0x8c4f80` | — | — | DATA | No | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
