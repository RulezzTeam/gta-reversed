# Function: `~CCivilianPed`

> **Qualified Name:** `CCivilianPed::~CCivilianPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x693f9c` |
| **Signature** | `void ~CCivilianPed(CCivilianPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCivilianPed` |
| **Class** | `CCivilianPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x693f9c` .. `0x693f9f` |

## Function Metadata

**Comment:**

CivilianPed.cpp:30
DWARF DIE: d180e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CCivilianPed(CCivilianPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x693f9c
 * Qualified namespace: CCivilianPed
 * Class / struct (namespace): CCivilianPed
 * Signature: void ~CCivilianPed(CCivilianPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPed @ 0x69541c | CPed
 * TYPE: CCivilianPed * | CCivilianPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CivilianPed.cpp:30
   DWARF DIE: d180e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CCivilianPed(CCivilianPed * this) */

void __thiscall CCivilianPed::~CCivilianPed(CCivilianPed *this)

{
  CPed::~CPed(&this->super_CPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c2fc` | **CALL** | `` | `(ram, 0x69541c, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x31c2fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x31c2fc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCivilianPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c2f0 | — |
| stmt_0 | StmtNode | call | 0x31c2fc | 0 |
| expr_1 | ExprNode | None (ram, 0x69541c, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c2fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c2fc | (ram, 0x69541c, 8)((unique, 0x10000009, 8)) |  | (ram, 0x69541c, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x31c2fc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x31c2fc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c2f0\n0x693f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c2f0 | 0x693f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x693f9c\n0x693f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x693f9c | 0x693f9f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCivilianPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69541c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CCivilianPed["~CCivilianPed"]
    _CPed_callee["~CPed"]
    _CCivilianPed -->|"call"| _CPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPed` | `CPed` | `0x69541c` | `0x31c2fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c9b0` | — | — | INDIRECTION | No | Yes |
| `0x8e1bb0` | — | — | DATA | No | Yes |
| `0x931ba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31c2f0` | CPed::~CPed | CCivilianPed::~CCivilianPed | CCivilianPed | UNCONDITIONAL_JUMP | No | Yes |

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
