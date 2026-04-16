# Function: `~CEmergencyPed`

> **Qualified Name:** `CEmergencyPed::~CEmergencyPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694aa4` |
| **Signature** | `void ~CEmergencyPed(CEmergencyPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEmergencyPed` |
| **Class** | `CEmergencyPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x694aa4` .. `0x694ac7` |

## Function Metadata

**Comment:**

EmergencyPed.h:45
DWARF DIE: d2cc54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CEmergencyPed(CEmergencyPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694aa4
 * Qualified namespace: CEmergencyPed
 * Class / struct (namespace): CEmergencyPed
 * Signature: void ~CEmergencyPed(CEmergencyPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPed @ 0x31c2f0 | CPed
 * CALLEE: operator_delete @ 0x32b7a0 | CPed
 * TYPE: CEmergencyPed * | CEmergencyPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EmergencyPed.h:45
   DWARF DIE: d2cc54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CEmergencyPed(CEmergencyPed * this) */

void __thiscall CEmergencyPed::~CEmergencyPed(CEmergencyPed *this)

{
  CPed::~CPed(&this->super_CPed);
  CPed::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x694ab4` | **CALL** | `` | `(ram, 0x31c2f0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x694ab4` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x694ac4` | **CALL** | `` | `(ram, 0x32b7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x694ac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEmergencyPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694aa4 | — |
| stmt_0 | StmtNode | call | 0x694ab4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c2f0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x694ab4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x694ac4 | 2 |
| expr_5 | ExprNode | None (ram, 0x32b7a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x694ac4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x694ab4 | (ram, 0x31c2f0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31c2f0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x694ab4 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x694ac4 | (ram, 0x32b7a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x694ac4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694aa4\n0x694ac4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694aa4 | 0x694ac4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x694aa4\n0x694ac7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694aa4 | 0x694ac7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEmergencyPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c2f0, 8) |
| call_arg | callee: (ram, 0x32b7a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEmergencyPed["~CEmergencyPed"]
    _CPed_callee["~CPed"]
    _CEmergencyPed -->|"call"| _CPed_callee
    operator_delete_callee["operator_delete"]
    _CEmergencyPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPed` | `CPed` | `0x31c2f0` | `0x694ab4` | No | Yes | ~CPed |
| `operator_delete` | `CPed` | `0x32b7a0` | `0x694ac4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ca38` | — | — | INDIRECTION | No | Yes |
| `0x8e1dc0` | — | — | DATA | No | Yes |
| `0x931e48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEmergencyPed::~CEmergencyPed | CEmergencyPed | WRITE | Yes | Yes |

## Class Context: `CEmergencyPed`

```mermaid
classDiagram
    class CEmergencyPed {
        CPed super_CPed
        CEmergencyPed()
        CEmergencyPed()
        virtual ProcessControl()
        InRange()
        virtual ~CEmergencyPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931e30`
