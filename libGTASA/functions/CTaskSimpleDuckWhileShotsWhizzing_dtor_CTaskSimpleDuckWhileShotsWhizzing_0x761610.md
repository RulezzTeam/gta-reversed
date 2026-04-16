# Function: `~CTaskSimpleDuckWhileShotsWhizzing`

> **Qualified Name:** `CTaskSimpleDuckWhileShotsWhizzing::~CTaskSimpleDuckWhileShotsWhizzing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761610` |
| **Signature** | `void ~CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Class** | `CTaskSimpleDuckWhileShotsWhizzing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x761610` .. `0x761633` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:2150
DWARF DIE: 106a813
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x761610
 * Qualified namespace: CTaskSimpleDuckWhileShotsWhizzing
 * Class / struct (namespace): CTaskSimpleDuckWhileShotsWhizzing
 * Signature: void ~CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleDuck @ 0x760978 | CTaskSimpleDuck
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleDuckWhileShotsWhizzing * | CTaskSimpleDuckWhileShotsWhizzing
 */

/* TaskSecondary.cpp:2150
   DWARF DIE: 106a813
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskSimpleDuckWhileShotsWhizzing(CTaskSimpleDuckWhileShotsWhizzing * this) */

void __thiscall
CTaskSimpleDuckWhileShotsWhizzing::~CTaskSimpleDuckWhileShotsWhizzing
          (CTaskSimpleDuckWhileShotsWhizzing *this)

{
  CTaskSimpleDuck::~CTaskSimpleDuck(&this->super_CTaskSimpleDuck);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761620` | **CALL** | `` | `(ram, 0x760978, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x761620` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x761630` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x761630` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuckWhileShotsWhizzing * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x761610 | — |
| stmt_0 | StmtNode | call | 0x761620 | 0 |
| expr_1 | ExprNode | None (ram, 0x760978, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x761620 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x761630 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x761630 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x761620 | (ram, 0x760978, 8)((unique, 0x10000012, 8)) |  | (ram, 0x760978, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x761620 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x761630 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x761630 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761610\n0x761630"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761610 | 0x761630 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x761610\n0x761633"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x761610 | 0x761633 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuckWhileShotsWhizzing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x760978, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleDuckWhileShotsWhizzing["~CTaskSimpleDuckWhileShotsWhizzing"]
    _CTaskSimpleDuck_callee["~CTaskSimpleDuck"]
    _CTaskSimpleDuckWhileShotsWhizzing -->|"call"| _CTaskSimpleDuck_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleDuckWhileShotsWhizzing -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x760978` | `0x761620` | No | No |  |
| `operator_delete` | `CTask` | `0x326c30` | `0x761630` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8840a0` | — | — | INDIRECTION | No | Yes |
| `0x9004d8` | — | — | DATA | No | Yes |
| `0x93b2c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuckWhileShotsWhizzing::~CTaskSimpleDuckWhileShotsWhizzing | CTaskSimpleDuckWhileShotsWhizzing | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuckWhileShotsWhizzing`

```mermaid
classDiagram
    class CTaskSimpleDuckWhileShotsWhizzing {
        CTaskSimpleDuck super_CTaskSimpleDuck
        CTaskSimpleDuckWhileShotsWhizzing()
        CTaskSimpleDuckWhileShotsWhizzing()
        virtual ~CTaskSimpleDuckWhileShotsWhizzing()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b2b0`
