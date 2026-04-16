# Function: `~CTaskSimpleSlideToCoord`

> **Qualified Name:** `CTaskSimpleSlideToCoord::~CTaskSimpleSlideToCoord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73d69c` |
| **Signature** | `void ~CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSlideToCoord` |
| **Class** | `CTaskSimpleSlideToCoord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x73d69c` .. `0x73d69f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:6835
DWARF DIE: fcdc88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73d69c
 * Qualified namespace: CTaskSimpleSlideToCoord
 * Class / struct (namespace): CTaskSimpleSlideToCoord
 * Signature: void ~CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleAnim @ 0x6d8e6c | CTaskSimpleAnim
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */
/* TaskGoTo.cpp:6835
   DWARF DIE: fcdc88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord * this) */

void __thiscall CTaskSimpleSlideToCoord::~CTaskSimpleSlideToCoord(CTaskSimpleSlideToCoord *this)

{
  CTaskSimpleAnim::~CTaskSimpleAnim((CTaskSimpleAnim *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320c8c` | **CALL** | `` | `(ram, 0x6d8e6c, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x320c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x320c8c` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSlideToCoord * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320c80 | — |
| stmt_0 | StmtNode | call | 0x320c8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d8e6c, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x320c8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320c8c | (ram, 0x6d8e6c, 8)((unique, 0x10000009, 8)) |  | (ram, 0x6d8e6c, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x320c8c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x320c8c | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c80\n0x73d69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320c80 | 0x73d69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73d69c\n0x73d69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73d69c | 0x73d69f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSlideToCoord * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d8e6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleSlideToCoord["~CTaskSimpleSlideToCoord"]
    _CTaskSimpleAnim_callee["~CTaskSimpleAnim"]
    _CTaskSimpleSlideToCoord -->|"call"| _CTaskSimpleAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x6d8e6c` | `0x320c8c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882e20` | — | — | INDIRECTION | No | Yes |
| `0x8fb718` | — | — | DATA | No | Yes |
| `0x939798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x320c80` | CTaskSimpleAnim::~CTaskSimpleAnim | CTaskSimpleSlideToCoord::~CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskSimpleSlideToCoord`

```mermaid
classDiagram
    class CTaskSimpleSlideToCoord {
        CTaskSimpleRunNamedAnim super_CTaskSimpleRunNamedAnim
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        CTaskSimpleSlideToCoord()
        virtual ~CTaskSimpleSlideToCoord()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939788`
