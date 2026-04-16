# Function: `Initialise`

> **Qualified Name:** `CAEPedWeaponAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eee0` |
| **Signature** | `void Initialise(CAEPedWeaponAudioEntity * this, CEntity * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedWeaponAudioEntity` |
| **Class** | `CAEPedWeaponAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eee0` .. `0x32eeef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eee0
 * Qualified namespace: CAEPedWeaponAudioEntity
 * Class / struct (namespace): CAEPedWeaponAudioEntity
 * Signature: void Initialise(CAEPedWeaponAudioEntity * this, CEntity * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x57992c | CAEPedWeaponAudioEntity
 * TYPE: CAEPedWeaponAudioEntity * | CAEPedWeaponAudioEntity
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAEPedWeaponAudioEntity::Initialise(CAEPedWeaponAudioEntity *this,CEntity *pPed)

{
  Initialise(this,pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eeec` | **CALL** | `` | `(ram, 0x57992c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32eeec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedWeaponAudioEntity * | 1 |
| pPed | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eee0 | — |
| stmt_0 | StmtNode | call | 0x32eeec | 0 |
| expr_1 | ExprNode | None (ram, 0x57992c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32eeec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eeec | (ram, 0x57992c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x57992c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32eeec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eee0\n0x32eeec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eee0 | 0x32eeec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eee0\n0x32eeef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eee0 | 0x32eeef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedWeaponAudioEntity * |
| parameter | pPed | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57992c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    CPed_caller["CPed"]
    CPed_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPed` | `CPed` | `0x694d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEPedWeaponAudioEntity` | `0x57992c` | `0x32eeec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x694fd8` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAEPedWeaponAudioEntity::Initialise | CAEPedWeaponAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedWeaponAudioEntity`

```mermaid
classDiagram
    class CAEPedWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        Terminate()
        Initialise()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322b8`
