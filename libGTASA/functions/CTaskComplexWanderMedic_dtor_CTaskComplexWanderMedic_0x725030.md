# Function: `~CTaskComplexWanderMedic`

> **Qualified Name:** `CTaskComplexWanderMedic::~CTaskComplexWanderMedic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725030` |
| **Signature** | `void ~CTaskComplexWanderMedic(CTaskComplexWanderMedic * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderMedic` |
| **Class** | `CTaskComplexWanderMedic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x725030` .. `0x725053` |

## Function Metadata

**Comment:**

TaskGoTo.h:1286
DWARF DIE: f704c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexWanderMedic(CTaskComplexWanderMedic * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725030
 * Qualified namespace: CTaskComplexWanderMedic
 * Class / struct (namespace): CTaskComplexWanderMedic
 * Signature: void ~CTaskComplexWanderMedic(CTaskComplexWanderMedic * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexWander @ 0x3212a0 | CTaskComplexWander
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexWanderMedic * | CTaskComplexWanderMedic
 */

/* TaskGoTo.h:1286
   DWARF DIE: f704c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexWanderMedic(CTaskComplexWanderMedic * this) */

void __thiscall CTaskComplexWanderMedic::~CTaskComplexWanderMedic(CTaskComplexWanderMedic *this)

{
  CTaskComplexWander::~CTaskComplexWander(&this->super_CTaskComplexWander);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725040` | **CALL** | `` | `(ram, 0x3212a0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x725040` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x725050` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x725050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexWanderMedic * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725030 | — |
| stmt_0 | StmtNode | call | 0x725040 | 0 |
| expr_1 | ExprNode | None (ram, 0x3212a0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x725040 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x725050 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x725050 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725040 | (ram, 0x3212a0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x3212a0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x725040 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x725050 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x725050 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x725030\n0x725050"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725030 | 0x725050 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x725030\n0x725053"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725030 | 0x725053 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderMedic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3212a0, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexWanderMedic["~CTaskComplexWanderMedic"]
    _CTaskComplexWander_callee["~CTaskComplexWander"]
    _CTaskComplexWanderMedic -->|"call"| _CTaskComplexWander_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexWanderMedic -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexWander` | `CTaskComplexWander` | `0x3212a0` | `0x725040` | No | Yes | ~CTaskComplexWander |
| `operator_delete` | `CTask` | `0x326c30` | `0x725050` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8820a0` | — | — | INDIRECTION | No | Yes |
| `0x8f7e08` | — | — | DATA | No | Yes |
| `0x938388` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderMedic::~CTaskComplexWanderMedic | CTaskComplexWanderMedic | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderMedic`

```mermaid
classDiagram
    class CTaskComplexWanderMedic {
        CTaskComplexWander super_CTaskComplexWander
        virtual ~CTaskComplexWanderMedic()
        virtual Clone()
        virtual GetWanderType()
        virtual ScanForStuff()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938370`
