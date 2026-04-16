# Function: `~CTaskSimpleJetPack`

> **Qualified Name:** `CTaskSimpleJetPack::~CTaskSimpleJetPack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ab84` |
| **Signature** | `void ~CTaskSimpleJetPack(CTaskSimpleJetPack * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x74ab84` .. `0x74aba7` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3564
DWARF DIE: 1000374
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleJetPack(CTaskSimpleJetPack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74ab84
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: void ~CTaskSimpleJetPack(CTaskSimpleJetPack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleJetPack @ 0x74aaa0 | CTaskSimpleJetPack
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 */

/* TaskJumpFall.cpp:3564
   DWARF DIE: 1000374
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleJetPack(CTaskSimpleJetPack * this) */

void __thiscall CTaskSimpleJetPack::~CTaskSimpleJetPack(CTaskSimpleJetPack *this)

{
  ~CTaskSimpleJetPack(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ab94` | **CALL** | `` | `(ram, 0x74aaa0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x74aba4` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x74aba4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 29 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJetPack * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74ab84 | — |
| stmt_0 | StmtNode | call | 0x74ab94 | 0 |
| expr_1 | ExprNode | None (ram, 0x74aaa0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x74aba4 | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x74aba4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74ab94 | (ram, 0x74aaa0, 8)((register, 0x4000, 8)) |  | (ram, 0x74aaa0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x74aba4 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x74aba4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74ab84\n0x74aba4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ab84 | 0x74aba4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74ab84\n0x74aba7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74ab84 | 0x74aba7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74aaa0, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleJetPack["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_callee["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack -->|"call"| _CTaskSimpleJetPack_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleJetPack -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` | `0x74ab94` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x74aba4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8836d8` | — | — | INDIRECTION | No | Yes |
| `0x8fdaf8` | — | — | DATA | No | Yes |
| `0x93a6c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
