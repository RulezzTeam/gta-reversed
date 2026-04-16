# Function: `~CTaskComplexWanderProstitute`

> **Qualified Name:** `CTaskComplexWanderProstitute::~CTaskComplexWanderProstitute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e798` |
| **Signature** | `void ~CTaskComplexWanderProstitute(CTaskComplexWanderProstitute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderProstitute` |
| **Class** | `CTaskComplexWanderProstitute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x73e798` .. `0x73e7bb` |

## Function Metadata

**Comment:**

TaskGoTo.h:1312
DWARF DIE: fcf54d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexWanderProstitute(CTaskComplexWanderProstitute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e798
 * Qualified namespace: CTaskComplexWanderProstitute
 * Class / struct (namespace): CTaskComplexWanderProstitute
 * Signature: void ~CTaskComplexWanderProstitute(CTaskComplexWanderProstitute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexWanderProstitute * | CTaskComplexWanderProstitute
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CTaskComplexWanderProstitute": ignoring overlapping field
   "m_iTimeToNextScanForPunters" */
/* TaskGoTo.h:1312
   DWARF DIE: fcf54d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexWanderProstitute(CTaskComplexWanderProstitute * this)
    */

void __thiscall
CTaskComplexWanderProstitute::~CTaskComplexWanderProstitute(CTaskComplexWanderProstitute *this)

{
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e7a8` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x73e7a8` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x73e7b8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x73e7b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexWanderProstitute * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e798 | — |
| stmt_0 | StmtNode | call | 0x73e7a8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73e7a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x73e7b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x73e7b8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e7a8 | (ram, 0x31e360, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x73e7a8 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x73e7b8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x73e7b8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e798\n0x73e7b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e798 | 0x73e7b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e798\n0x73e7bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e798 | 0x73e7bb | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderProstitute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexWanderProstitute["~CTaskComplexWanderProstitute"]
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexWanderProstitute -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexWanderProstitute -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x73e7a8` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x73e7b8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f18` | — | — | INDIRECTION | No | Yes |
| `0x8fba68` | — | — | DATA | No | Yes |
| `0x9394b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderProstitute::~CTaskComplexWanderProstitute | CTaskComplexWanderProstitute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderProstitute`

```mermaid
classDiagram
    class CTaskComplexWanderProstitute {
        CTaskComplexWanderStandard super_CTaskComplexWanderStandard
        uint32 m_iTimeToNextScanForPunters
        CTaskComplexWanderProstitute()
        virtual CreateFirstSubTask()
        virtual ScanForStuff()
        virtual ~CTaskComplexWanderProstitute()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939498`
