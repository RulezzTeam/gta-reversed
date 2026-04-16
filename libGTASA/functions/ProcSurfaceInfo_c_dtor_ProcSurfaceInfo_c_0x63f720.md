# Function: `~ProcSurfaceInfo_c`

> **Qualified Name:** `ProcSurfaceInfo_c::~ProcSurfaceInfo_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63f720` |
| **Signature** | `void ~ProcSurfaceInfo_c(ProcSurfaceInfo_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ProcSurfaceInfo_c` |
| **Class** | `ProcSurfaceInfo_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x63f720` .. `0x63f727` |

## Function Metadata

**Comment:**

ProcObjects.cpp:64
DWARF DIE: bb4830
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~ProcSurfaceInfo_c(ProcSurfaceInfo_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63f720
 * Qualified namespace: ProcSurfaceInfo_c
 * Class / struct (namespace): ProcSurfaceInfo_c
 * Signature: void ~ProcSurfaceInfo_c(ProcSurfaceInfo_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * TYPE: ProcSurfaceInfo_c * | ProcSurfaceInfo_c
 */

/* ProcObjects.cpp:64
   DWARF DIE: bb4830
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~ProcSurfaceInfo_c(ProcSurfaceInfo_c * this) */

void __thiscall ProcSurfaceInfo_c::~ProcSurfaceInfo_c(ProcSurfaceInfo_c *this)

{
  List_c::~List_c(&this->m_entityList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63f720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63f724` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x63f724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcSurfaceInfo_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63f720 | — |
| stmt_0 | StmtNode | assignment | 0x63f720 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | call | 0x63f724 | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | return | 0x63f724 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63f720 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 1 | 0x63f724 | (ram, 0x322310, 8)((unique, 0x23700, 8)) |  | (ram, 0x322310, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x63f724 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f720\n0x63f724"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63f720 | 0x63f724 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63f720\n0x63f727"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63f720 | 0x63f727 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcSurfaceInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ProcSurfaceInfo_c["~ProcSurfaceInfo_c"]
    _List_c_callee["~List_c"]
    _ProcSurfaceInfo_c -->|"call"| _List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x63f724` | No | Yes | ~List_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aeb0` | — | — | INDIRECTION | No | Yes |
| `0x8da5c0` | — | — | DATA | No | Yes |

## Class Context: `ProcSurfaceInfo_c`

```mermaid
classDiagram
    class ProcSurfaceInfo_c {
        uint8 m_surfaceId
        int32 m_modelIndex
        float m_spacing
        float m_density
        float m_minDistSq
        ProcSurfaceInfo_c()
        ~ProcSurfaceInfo_c()
        Init()
        Exit()
        AddObject()
    }
    note "No inheritance relations found"
```

