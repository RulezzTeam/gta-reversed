# Function: `FixTyre`

> **Qualified Name:** `CAutomobile::FixTyre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e04c` |
| **Signature** | `void FixTyre(CAutomobile * this, eWheels tyre)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x77e04c` .. `0x77e057` |

## Function Metadata

**Comment:**

Automobile.cpp:9291
DWARF DIE: 10da8ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FixTyre(CAutomobile * this, eWheels tyre)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e04c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void FixTyre(CAutomobile * this, eWheels tyre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWheelStatus @ 0x3193c0 | CDamageManager
 * TYPE: eWheels | eWheels
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9291
   DWARF DIE: 10da8ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FixTyre(CAutomobile * this, eWheels tyre) */

void __thiscall CAutomobile::FixTyre(CAutomobile *this,eWheels tyre)

{
  CDamageManager::SetWheelStatus(&this->Damage,tyre,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x77e054` | **CALL** | `` | `(ram, 0x3193c0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (con...` | Direct function call |
| 2 | `0x77e054` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tyre | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tyre | eWheels | 1 |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e04c | — |
| stmt_0 | StmtNode | assignment | 0x77e04c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_2 | StmtNode | call | 0x77e054 | 1 |
| expr_3 | ExprNode | None (ram, 0x3193c0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (const,... | — | — |
| stmt_4 | StmtNode | return | 0x77e054 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e04c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 1 | 0x77e054 | (ram, 0x3193c0, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (const, 0x0, 4)) |  | (ram, 0x3193c0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (c... | inferred |
| 2 | 0x77e054 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77e04c\n0x77e054"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e04c | 0x77e054 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77e04c\n0x77e057"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e04c | 0x77e057 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tyre | eWheels |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3193c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FixTyre["FixTyre"]
    FixTyre_caller["FixTyre"]
    FixTyre_caller --> FixTyre
    SetWheelStatus_callee["SetWheelStatus"]
    FixTyre -->|"call"| SetWheelStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FixTyre` | `CAutomobile` | `0x31d9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWheelStatus` | `CDamageManager` | `0x3193c0` | `0x77e054` | No | Yes | SetWheelStatus |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd98` | — | — | DATA | No | Yes |
| `0x31d9dc` | CAutomobile::FixTyre | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884ac0` | — | — | INDIRECTION | No | Yes |
| `0x903150` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
