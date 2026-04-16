# Function: `~CPlane`

> **Qualified Name:** `CPlane::~CPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x799394` |
| **Signature** | `void ~CPlane(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x799394` .. `0x7993b7` |

## Function Metadata

**Comment:**

Planes.cpp:194
DWARF DIE: 1162da6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPlane(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x799394
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void ~CPlane(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPlane @ 0x799298 | CPlane
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:194
   DWARF DIE: 1162da6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPlane(CPlane * this) */

void __thiscall CPlane::~CPlane(CPlane *this)

{
  ~CPlane(this);
  CVehicle::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7993a4` | **CALL** | `` | `(ram, 0x799298, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7993b4` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x7993b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlane * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x799394 | — |
| stmt_0 | StmtNode | call | 0x7993a4 | 0 |
| expr_1 | ExprNode | None (ram, 0x799298, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7993b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x7993b4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7993a4 | (ram, 0x799298, 8)((register, 0x4000, 8)) |  | (ram, 0x799298, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7993b4 | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x7993b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x799394\n0x7993b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x799394 | 0x7993b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x799394\n0x7993b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x799394 | 0x7993b7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x799298, 8) |
| call_arg | callee: (ram, 0x329c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPlane["~CPlane"]
    _CPlane_callee["~CPlane"]
    _CPlane -->|"call"| _CPlane_callee
    operator_delete_callee["operator_delete"]
    _CPlane -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPlane` | `CPlane` | `0x799298` | `0x7993a4` | No | No |  |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x7993b4` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8853c8` | — | — | INDIRECTION | No | Yes |
| `0x9056d8` | — | — | DATA | No | Yes |
| `0x93c970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlane::~CPlane | CPlane | WRITE | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
