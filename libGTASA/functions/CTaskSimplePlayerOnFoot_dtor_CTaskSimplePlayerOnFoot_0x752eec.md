# Function: `~CTaskSimplePlayerOnFoot`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::~CTaskSimplePlayerOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752eec` |
| **Signature** | `void ~CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x752eec` .. `0x752f0f` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:75
DWARF DIE: 102e114
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752eec
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void ~CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimplePlayerOnFoot * | CTaskSimplePlayerOnFoot
 */

/* TaskPlayer.cpp:75
   DWARF DIE: 102e114
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot * this) */

void __thiscall CTaskSimplePlayerOnFoot::~CTaskSimplePlayerOnFoot(CTaskSimplePlayerOnFoot *this)

{
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752efc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x752efc` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x752f0c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x752f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimplePlayerOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752eec | — |
| stmt_0 | StmtNode | call | 0x752efc | 0 |
| expr_1 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x752efc | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x752f0c | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x752f0c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752efc | (ram, 0x330470, 8)((unique, 0x10000012, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x752efc | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x752f0c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x752f0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752eec\n0x752f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752eec | 0x752f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x752eec\n0x752f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752eec | 0x752f0f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimplePlayerOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimplePlayerOnFoot["~CTaskSimplePlayerOnFoot"]
    _CTask_callee["~CTask"]
    _CTaskSimplePlayerOnFoot -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimplePlayerOnFoot -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTask` | `CTask` | `0x330470` | `0x752efc` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x752f0c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883bd8` | — | — | INDIRECTION | No | Yes |
| `0x8ff030` | — | — | DATA | No | Yes |
| `0x93acb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimplePlayerOnFoot::~CTaskSimplePlayerOnFoot | CTaskSimplePlayerOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayerOnFoot`

```mermaid
classDiagram
    class CTaskSimplePlayerOnFoot {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ProcessPlayerWeapon()
        PlayerControlZelda()
        CTaskSimplePlayerOnFoot()
        CTaskSimplePlayerOnFoot()
        virtual ~CTaskSimplePlayerOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aca0`
