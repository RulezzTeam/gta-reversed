# Function: `~CHeli`

> **Qualified Name:** `CHeli::~CHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793954` |
| **Signature** | `void ~CHeli(CHeli * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x793954` .. `0x793977` |

## Function Metadata

**Comment:**

Heli.cpp:142
DWARF DIE: 1146f1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CHeli(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x793954
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void ~CHeli(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CHeli @ 0x7938a8 | CHeli
 * CALLEE: operator_delete @ 0x329c90 | CVehicle
 * TYPE: CHeli * | CHeli
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:142
   DWARF DIE: 1146f1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CHeli(CHeli * this) */

void __thiscall CHeli::~CHeli(CHeli *this)

{
  ~CHeli(this);
  CVehicle::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x793964` | **CALL** | `` | `(ram, 0x7938a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x793974` | **CALL** | `` | `(ram, 0x329c90, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x793974` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHeli * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x793954 | — |
| stmt_0 | StmtNode | call | 0x793964 | 0 |
| expr_1 | ExprNode | None (ram, 0x7938a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x793974 | 1 |
| expr_3 | ExprNode | None (ram, 0x329c90, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x793974 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x793964 | (ram, 0x7938a8, 8)((register, 0x4000, 8)) |  | (ram, 0x7938a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x793974 | (ram, 0x329c90, 8)((register, 0x4000, 8)) |  | (ram, 0x329c90, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x793974 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x793954\n0x793974"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793954 | 0x793974 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x793954\n0x793977"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x793954 | 0x793977 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7938a8, 8) |
| call_arg | callee: (ram, 0x329c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CHeli["~CHeli"]
    _CHeli_callee["~CHeli"]
    _CHeli -->|"call"| _CHeli_callee
    operator_delete_callee["operator_delete"]
    _CHeli -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CHeli` | `CHeli` | `0x7938a8` | `0x793964` | No | No |  |
| `operator_delete` | `CVehicle` | `0x329c90` | `0x793974` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885298` | — | — | INDIRECTION | No | Yes |
| `0x905160` | — | — | DATA | No | Yes |
| `0x93c4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHeli::~CHeli | CHeli | WRITE | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
