# Function: `~CTaskComplexUseClosestFreeScriptedAttractorRun`

> **Qualified Name:** `CTaskComplexUseClosestFreeScriptedAttractorRun::~CTaskComplexUseClosestFreeScriptedAttractorRun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55a5c0` |
| **Signature** | `void ~CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexUseClosestFreeScriptedAttractorRun` |
| **Class** | `CTaskComplexUseClosestFreeScriptedAttractorRun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55a5c0` .. `0x55a5e3` |

## Function Metadata

**Comment:**

TaskBasic.h:2998
DWARF DIE: 7ef167
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55a5c0
 * Qualified namespace: CTaskComplexUseClosestFreeScriptedAttractorRun
 * Class / struct (namespace): CTaskComplexUseClosestFreeScriptedAttractorRun
 * Signature: void ~CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplexUseClosestFreeScriptedAttractor @ 0x328a40 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexUseClosestFreeScriptedAttractorRun * | CTaskComplexUseClosestFreeScriptedAttractorRun
 */

/* TaskBasic.h:2998
   DWARF DIE: 7ef167
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   ~CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun *
   this) */

void __thiscall
CTaskComplexUseClosestFreeScriptedAttractorRun::~CTaskComplexUseClosestFreeScriptedAttractorRun
          (CTaskComplexUseClosestFreeScriptedAttractorRun *this)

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
| 0 | `0x55a5d0` | **CALL** | `` | `(ram, 0x328a40, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x55a5d0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x55a5e0` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x55a5e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexUseClosestFreeScriptedAttractorRun * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55a5c0 | — |
| stmt_0 | StmtNode | call | 0x55a5d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x328a40, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55a5d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x55a5e0 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x55a5e0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55a5d0 | (ram, 0x328a40, 8)((unique, 0x10000012, 8)) |  | (ram, 0x328a40, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x55a5d0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x55a5e0 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x55a5e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a5c0\n0x55a5e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55a5c0 | 0x55a5e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55a5c0\n0x55a5e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55a5c0 | 0x55a5e3 | 9 |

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
    _CTaskComplexUseClosestFreeScriptedAttractorRun["~CTaskComplexUseClosestFreeScriptedAttractorRun"]
    _CTaskComplexUseClosestFreeScriptedAttractor_callee["~CTaskComplexUseClosestFreeScriptedAttractor"]
    _CTaskComplexUseClosestFreeScriptedAttractorRun -->|"call"| _CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexUseClosestFreeScriptedAttractorRun -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x328a40` | `0x55a5d0` | No | Yes | ~CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_delete` | `CTask` | `0x326c30` | `0x55a5e0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8753f8` | — | — | INDIRECTION | No | Yes |
| `0x8c2f48` | — | — | DATA | No | Yes |
| `0x92ec00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexUseClosestFreeScriptedAttractorRun::~CTaskComplexUseClosestFreeScriptedAttractorRun | CTaskComplexUseClosestFreeScriptedAttractorRun | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseClosestFreeScriptedAttractorRun`

```mermaid
classDiagram
    class CTaskComplexUseClosestFreeScriptedAttractorRun {
        CTaskComplexUseClosestFreeScriptedAttractor super_CTaskComplexUseClosestFreeScriptedAttractor
        virtual ~CTaskComplexUseClosestFreeScriptedAttractorRun()
        virtual Clone()
        virtual GetTaskType()
        virtual Serialize()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ebe8`
