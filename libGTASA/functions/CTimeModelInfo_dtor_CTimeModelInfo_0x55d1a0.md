# Function: `~CTimeModelInfo`

> **Qualified Name:** `CTimeModelInfo::~CTimeModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d1a0` |
| **Signature** | `void ~CTimeModelInfo(CTimeModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTimeModelInfo` |
| **Class** | `CTimeModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55d1a0` .. `0x55d1a3` |

## Function Metadata

**Comment:**

TimeModelInfo.h:43
DWARF DIE: 80913a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CTimeModelInfo(CTimeModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d1a0
 * Qualified namespace: CTimeModelInfo
 * Class / struct (namespace): CTimeModelInfo
 * Signature: void ~CTimeModelInfo(CTimeModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: CTimeModelInfo * | CTimeModelInfo
 */

/* TimeModelInfo.h:43
   DWARF DIE: 80913a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CTimeModelInfo(CTimeModelInfo * this) */

void __thiscall CTimeModelInfo::~CTimeModelInfo(CTimeModelInfo *this)

{
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ac` | **CALL** | `` | `(ram, 0xe3e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTimeModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209a0 | — |
| stmt_0 | StmtNode | call | 0x3209ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ac | (ram, 0xe3e2f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x55d1a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x55d1a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1a0\n0x55d1a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d1a0 | 0x55d1a3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTimeModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTimeModelInfo["~CTimeModelInfo"]
    operator_delete_callee["operator.delete"]
    _CTimeModelInfo -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0xe3e2f0` | `0x3209ac` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8757d0` | — | — | INDIRECTION | No | Yes |
| `0x8c3d60` | — | — | DATA | No | Yes |
| `0x92f1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3209a0` | <EXTERNAL>::operator.delete | CTimeModelInfo::~CTimeModelInfo | CTimeModelInfo | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTimeModelInfo`

```mermaid
classDiagram
    class CTimeModelInfo {
        CAtomicModelInfo super_CAtomicModelInfo
        CTimeInfo m_time
        undefined ?
        undefined ?
        undefined ?
        virtual ~CTimeModelInfo()
        virtual GetModelType()
        virtual GetTimeInfo()
        virtual 0x0()
        virtual ~CBaseModelInfo()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f1d0`
