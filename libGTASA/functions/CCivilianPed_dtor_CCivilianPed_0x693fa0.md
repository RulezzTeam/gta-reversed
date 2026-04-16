# Function: `~CCivilianPed`

> **Qualified Name:** `CCivilianPed::~CCivilianPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x693fa0` |
| **Signature** | `void ~CCivilianPed(CCivilianPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCivilianPed` |
| **Class** | `CCivilianPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x693fa0` .. `0x693fc3` |

## Function Metadata

**Comment:**

CivilianPed.cpp:30
DWARF DIE: d18123
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CCivilianPed(CCivilianPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x693fa0
 * Qualified namespace: CCivilianPed
 * Class / struct (namespace): CCivilianPed
 * Signature: void ~CCivilianPed(CCivilianPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPed @ 0x31c2f0 | CPed
 * CALLEE: operator_delete @ 0x32b7a0 | CPed
 * TYPE: CCivilianPed * | CCivilianPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CivilianPed.cpp:30
   DWARF DIE: d18123
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CCivilianPed(CCivilianPed * this) */

void __thiscall CCivilianPed::~CCivilianPed(CCivilianPed *this)

{
  CPed::~CPed(&this->super_CPed);
  CPed::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x693fb0` | **CALL** | `` | `(ram, 0x31c2f0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x693fb0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x693fc0` | **CALL** | `` | `(ram, 0x32b7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x693fc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CCivilianPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x693fa0 | — |
| stmt_0 | StmtNode | call | 0x693fb0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31c2f0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x693fb0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x693fc0 | 2 |
| expr_5 | ExprNode | None (ram, 0x32b7a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x693fc0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x693fb0 | (ram, 0x31c2f0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31c2f0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x693fb0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x693fc0 | (ram, 0x32b7a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x693fc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x693fa0\n0x693fc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x693fa0 | 0x693fc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x693fa0\n0x693fc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x693fa0 | 0x693fc3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCivilianPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c2f0, 8) |
| call_arg | callee: (ram, 0x32b7a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CCivilianPed["~CCivilianPed"]
    _CPed_callee["~CPed"]
    _CCivilianPed -->|"call"| _CPed_callee
    operator_delete_callee["operator_delete"]
    _CCivilianPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPed` | `CPed` | `0x31c2f0` | `0x693fb0` | No | Yes | ~CPed |
| `operator_delete` | `CPed` | `0x32b7a0` | `0x693fc0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c9b8` | — | — | INDIRECTION | No | Yes |
| `0x8e1bc8` | — | — | DATA | No | Yes |
| `0x931bb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCivilianPed::~CCivilianPed | CCivilianPed | WRITE | Yes | Yes |

## Class Context: `CCivilianPed`

```mermaid
classDiagram
    class CCivilianPed {
        CPed super_CPed
        CCivilianPed()
        CCivilianPed()
        virtual ~CCivilianPed()
        virtual ~CCivilianPed()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931b98`
