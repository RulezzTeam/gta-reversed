# Function: `~CLodTimeModelInfo`

> **Qualified Name:** `CLodTimeModelInfo::~CLodTimeModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d1b4` |
| **Signature** | `void ~CLodTimeModelInfo(CLodTimeModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLodTimeModelInfo` |
| **Class** | `CLodTimeModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x55d1b4` .. `0x55d1b7` |

## Function Metadata

**Comment:**

TimeModelInfo.h:57
DWARF DIE: 8092b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CLodTimeModelInfo(CLodTimeModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d1b4
 * Qualified namespace: CLodTimeModelInfo
 * Class / struct (namespace): CLodTimeModelInfo
 * Signature: void ~CLodTimeModelInfo(CLodTimeModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: CLodTimeModelInfo * | CLodTimeModelInfo
 */

/* WARNING: Struct "CLodTimeModelInfo": ignoring overlapping field "m_time" */
/* TimeModelInfo.h:57
   DWARF DIE: 8092b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CLodTimeModelInfo(CLodTimeModelInfo * this) */

void __thiscall CLodTimeModelInfo::~CLodTimeModelInfo(CLodTimeModelInfo *this)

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
| this | CLodTimeModelInfo * | 1 |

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
    BB0["Block 0\n0x3209a0\n0x55d1b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x55d1b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d1b4\n0x55d1b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d1b4 | 0x55d1b7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLodTimeModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CLodTimeModelInfo["~CLodTimeModelInfo"]
    operator_delete_callee["operator.delete"]
    _CLodTimeModelInfo -->|"call"| operator_delete_callee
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
| `0x8757e8` | — | — | INDIRECTION | No | Yes |
| `0x8c3da8` | — | — | DATA | No | Yes |
| `0x92f280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3209a0` | <EXTERNAL>::operator.delete | CLodTimeModelInfo::~CLodTimeModelInfo | CLodTimeModelInfo | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CLodTimeModelInfo`

```mermaid
classDiagram
    class CLodTimeModelInfo {
        CLodAtomicModelInfo super_CLodAtomicModelInfo
        CTimeInfo m_time
        virtual ~CLodTimeModelInfo()
        virtual GetModelType()
        virtual GetTimeInfo()
        virtual 0x0()
        virtual ~CBaseModelInfo()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f268`
