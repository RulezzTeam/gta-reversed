# Function: `~CTaskComplexUseClosestFreeScriptedAttractorSprint`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractorSprint::~CTaskComplexUseClosestFreeScriptedAttractorSprint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a6dc` |
| **Signature** | `void ~CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractorSprint` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractorSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55a6dc` .. `0x55a6ff` |

## Function Metadata

**Comment:**

TaskBasic.h:3030
DWARF DIE: 7ef250
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a6dc
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractorSprint
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractorSprint
 * Signature: void ~CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexUseClosestFreeScriptedAttractor @ 0x328a40 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractorSprint * | CTaskComplexUseClosestFreeScriptedAttractorSprint
 */

/* TaskBasic.h:3030
   DWARF DIE: 7ef250
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint
   * this) */

void __thiscall
CTaskComplexUseClosestFreeScriptedAttractorSprint::
~CTaskComplexUseClosestFreeScriptedAttractorSprint
          (CTaskComplexUseClosestFreeScriptedAttractorSprint *this)

{
  CTaskComplexUseClosestFreeScriptedAttractor::~CTaskComplexUseClosestFreeScriptedAttractor
            (&this->super_CTaskComplexUseClosestFreeScriptedAttractor);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a6ec` | **CALL** | `` | `(ram, 0x328a40, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x55a6ec` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x55a6fc` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x55a6fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexUseClosestFreeScriptedAttractorSprint * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a6dc | — |
| stmt_0 | StmtNode | call | 0x55a6ec | 0 |
| expr_1 | ExprNode | None (ram, 0x328a40, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a6ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x55a6fc | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x55a6fc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a6ec | (ram, 0x328a40, 8)((unique, 0x10000012, 8)) |  | (ram, 0x328a40, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x55a6ec | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x55a6fc | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x55a6fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a6dc\n0x55a6fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a6dc | 0x55a6fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a6dc\n0x55a6ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a6dc | 0x55a6ff | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseClosestFreeScriptedAtt... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328a40, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexUseClosestFreeScriptedAttractorSprint["~CTaskComplexUseClosestFreeScriptedAttractorSprint"]
    _CTaskComplexUseClosestFreeScriptedAttractor_callee["~CTaskComplexUseClosestFreeScriptedAttractor"]
    _CTaskComplexUseClosestFreeScriptedAttractorSprint -->|"call"| _CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexUseClosestFreeScriptedAttractorSprint -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x328a40` | `0x55a6ec` | No | Yes | ~CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_delete` | `CTask` | `0x326c30` | `0x55a6fc` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875418` | — | — | INDIRECTION | No | Yes |
| `0x8c2fc0` | — | — | DATA | No | Yes |
| `0x92ec78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseClosestFreeScriptedAttractorSprint::~CTaskComplexUseClosestFreeScriptedAttractorSprint | CTaskComplexUseClosestFreeScriptedAttractorSprint | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractorSprint`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractorSprint {
        CTaskComplexUseClosestFreeScriptedAttractor super_CTaskComplexUseClosestFreeScriptedAttractor
        virtual ~CTaskComplexUseClosestFreeScriptedAttractorSprint()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ec60`
