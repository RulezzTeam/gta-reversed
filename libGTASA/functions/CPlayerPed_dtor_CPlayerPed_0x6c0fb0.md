# Function: `~CPlayerPed`

> **Qualified Name:** `CPlayerPed::~CPlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0fb0` |
| **Signature** | `void ~CPlayerPed(CPlayerPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x6c0fb0` .. `0x6c0fd3` |

## Function Metadata

**Comment:**

PlayerPed.cpp:236
DWARF DIE: e134d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPlayerPed(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0fb0
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ~CPlayerPed(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CPlayerPed @ 0x6c0efc | CPlayerPed
 * CALLEE: operator_delete @ 0x32b7a0 | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:236
   DWARF DIE: e134d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPlayerPed(CPlayerPed * this) */

void __thiscall CPlayerPed::~CPlayerPed(CPlayerPed *this)

{
  ~CPlayerPed(this);
  CPed::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0fc0` | **CALL** | `` | `(ram, 0x6c0efc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6c0fd0` | **CALL** | `` | `(ram, 0x32b7a0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x6c0fd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0fb0 | — |
| stmt_0 | StmtNode | call | 0x6c0fc0 | 0 |
| expr_1 | ExprNode | None (ram, 0x6c0efc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6c0fd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b7a0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6c0fd0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0fc0 | (ram, 0x6c0efc, 8)((register, 0x4000, 8)) |  | (ram, 0x6c0efc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6c0fd0 | (ram, 0x32b7a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7a0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x6c0fd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0fb0\n0x6c0fd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0fb0 | 0x6c0fd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0fb0\n0x6c0fd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0fb0 | 0x6c0fd3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c0efc, 8) |
| call_arg | callee: (ram, 0x32b7a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPlayerPed["~CPlayerPed"]
    _CPlayerPed_callee["~CPlayerPed"]
    _CPlayerPed -->|"call"| _CPlayerPed_callee
    operator_delete_callee["operator_delete"]
    _CPlayerPed -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CPlayerPed` | `CPlayerPed` | `0x6c0efc` | `0x6c0fc0` | No | No |  |
| `operator_delete` | `CPed` | `0x32b7a0` | `0x6c0fd0` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dfe8` | — | — | INDIRECTION | No | Yes |
| `0x8e7648` | — | — | DATA | No | Yes |
| `0x933100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::~CPlayerPed | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
