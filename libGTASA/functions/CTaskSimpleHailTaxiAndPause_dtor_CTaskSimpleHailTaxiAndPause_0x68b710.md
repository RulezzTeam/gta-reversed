# Function: `~CTaskSimpleHailTaxiAndPause`

> **Qualified Name:** `CTaskSimpleHailTaxiAndPause::~CTaskSimpleHailTaxiAndPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68b710` |
| **Signature** | `void ~CTaskSimpleHailTaxiAndPause(CTaskSimpleHailTaxiAndPause * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHailTaxiAndPause` |
| **Class** | `CTaskSimpleHailTaxiAndPause` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x68b710` .. `0x68b733` |

## Function Metadata

**Comment:**

TaskAnims.h:418
DWARF DIE: d0a30b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleHailTaxiAndPause(CTaskSimpleHailTaxiAndPause * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68b710
 * Qualified namespace: CTaskSimpleHailTaxiAndPause
 * Class / struct (namespace): CTaskSimpleHailTaxiAndPause
 * Signature: void ~CTaskSimpleHailTaxiAndPause(CTaskSimpleHailTaxiAndPause * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleAnim @ 0x320c80 | CTaskSimpleAnim
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleHailTaxiAndPause * | CTaskSimpleHailTaxiAndPause
 */

/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskAnims.h:418
   DWARF DIE: d0a30b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleHailTaxiAndPause(CTaskSimpleHailTaxiAndPause * this)
    */

void __thiscall
CTaskSimpleHailTaxiAndPause::~CTaskSimpleHailTaxiAndPause(CTaskSimpleHailTaxiAndPause *this)

{
  CTaskSimpleAnim::~CTaskSimpleAnim((CTaskSimpleAnim *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68b720` | **CALL** | `` | `(ram, 0x320c80, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x68b720` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x68b730` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x68b730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleHailTaxiAndPause * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68b710 | — |
| stmt_0 | StmtNode | call | 0x68b720 | 0 |
| expr_1 | ExprNode | None (ram, 0x320c80, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68b720 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x68b730 | 2 |
| expr_5 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x68b730 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68b720 | (ram, 0x320c80, 8)((unique, 0x10000012, 8)) |  | (ram, 0x320c80, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x68b720 | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x68b730 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x68b730 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68b710\n0x68b730"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68b710 | 0x68b730 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x68b710\n0x68b733"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68b710 | 0x68b733 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleHailTaxiAndPause * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320c80, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleHailTaxiAndPause["~CTaskSimpleHailTaxiAndPause"]
    _CTaskSimpleAnim_callee["~CTaskSimpleAnim"]
    _CTaskSimpleHailTaxiAndPause -->|"call"| _CTaskSimpleAnim_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleHailTaxiAndPause -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x320c80` | `0x68b720` | No | Yes | ~CTaskSimpleAnim |
| `operator_delete` | `CTask` | `0x326c30` | `0x68b730` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c600` | — | — | INDIRECTION | No | Yes |
| `0x8e0c20` | — | — | DATA | No | Yes |
| `0x9312a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleHailTaxiAndPause::~CTaskSimpleHailTaxiAndPause | CTaskSimpleHailTaxiAndPause | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHailTaxiAndPause`

```mermaid
classDiagram
    class CTaskSimpleHailTaxiAndPause {
        CTaskSimpleRunTimedAnim super_CTaskSimpleRunTimedAnim
        virtual ~CTaskSimpleHailTaxiAndPause()
        virtual Clone()
        virtual Serialize()
        virtual IsInterruptable()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931290`
