# Function: `~CTaskComplexPlayHandSignalAnim`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d89d0` |
| **Signature** | `void ~CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6d89d0` .. `0x6d89f3` |

## Function Metadata

**Comment:**

TaskAnims.cpp:728
DWARF DIE: e8bb14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d89d0
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: void ~CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexPlayHandSignalAnim @ 0x6d889c | CTaskComplexPlayHandSignalAnim
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 */

/* TaskAnims.cpp:728
   DWARF DIE: e8bb14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexPlayHandSignalAnim(CTaskComplexPlayHandSignalAnim *
   this) */

void __thiscall
CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim
          (CTaskComplexPlayHandSignalAnim *this)

{
  ~CTaskComplexPlayHandSignalAnim(this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d89e0` | **CALL** | `` | `(ram, 0x6d889c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6d89f0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6d89f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexPlayHandSignalAnim * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d89d0 | — |
| stmt_0 | StmtNode | call | 0x6d89e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x6d889c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6d89f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6d89f0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d89e0 | (ram, 0x6d889c, 8)((register, 0x4000, 8)) |  | (ram, 0x6d889c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6d89f0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6d89f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d89d0\n0x6d89f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d89d0 | 0x6d89f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d89d0\n0x6d89f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d89d0 | 0x6d89f3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d889c, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexPlayHandSignalAnim["~CTaskComplexPlayHandSignalAnim"]
    _CTaskComplexPlayHandSignalAnim_callee["~CTaskComplexPlayHandSignalAnim"]
    _CTaskComplexPlayHandSignalAnim -->|"call"| _CTaskComplexPlayHandSignalAnim_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexPlayHandSignalAnim -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x6d889c` | `0x6d89e0` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x6d89f0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb58` | — | — | INDIRECTION | No | Yes |
| `0x8ea618` | — | — | DATA | No | Yes |
| `0x933798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPlayHandSignalAnim::~CTaskComplexPlayHandSignalAnim | CTaskComplexPlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
