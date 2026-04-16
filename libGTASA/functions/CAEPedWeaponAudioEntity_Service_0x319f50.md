# Function: `Service`

> **Qualified Name:** `CAEPedWeaponAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319f50` |
| **Signature** | `void Service(CAEPedWeaponAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedWeaponAudioEntity` |
| **Class** | `CAEPedWeaponAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319f50` .. `0x319f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319f50
 * Qualified namespace: CAEPedWeaponAudioEntity
 * Class / struct (namespace): CAEPedWeaponAudioEntity
 * Signature: void Service(CAEPedWeaponAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x579964 | CAEPedWeaponAudioEntity
 * TYPE: CAEPedWeaponAudioEntity * | CAEPedWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CAEPedWeaponAudioEntity::Service(CAEPedWeaponAudioEntity *this)

{
  Service(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319f5c` | **CALL** | `` | `(ram, 0x579964, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319f5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319f50 | — |
| stmt_0 | StmtNode | call | 0x319f5c | 0 |
| expr_1 | ExprNode | None (ram, 0x579964, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319f5c | (ram, 0x579964, 8)((register, 0x4000, 8)) |  | (ram, 0x579964, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319f5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f50\n0x319f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319f50 | 0x319f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f50\n0x319f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319f50 | 0x319f5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x579964, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Service
    Service_callee["Service"]
    Service -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAEPedWeaponAudioEntity` | `0x579964` | `0x319f5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x698f58` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAEPedWeaponAudioEntity::Service | CAEPedWeaponAudioEntity | DATA | Yes | Yes |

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
