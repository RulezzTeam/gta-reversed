# Function: `RemoveCollisionVolumes`

> **Qualified Name:** `CColModel::RemoveCollisionVolumes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3249b0` |
| **Signature** | `void RemoveCollisionVolumes(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3249b0` .. `0x3249bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3249b0
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void RemoveCollisionVolumes(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCollisionVolumes @ 0x4a4a80 | CColModel
 * TYPE: CColModel * | CColModel
 */

void __thiscall CColModel::RemoveCollisionVolumes(CColModel *this)

{
  RemoveCollisionVolumes(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3249bc` | **CALL** | `` | `(ram, 0x4a4a80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3249bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3249b0 | — |
| stmt_0 | StmtNode | call | 0x3249bc | 0 |
| expr_1 | ExprNode | None (ram, 0x4a4a80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3249bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3249bc | (ram, 0x4a4a80, 8)((register, 0x4000, 8)) |  | (ram, 0x4a4a80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3249bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249b0\n0x3249bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3249b0 | 0x3249bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249b0\n0x3249bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3249b0 | 0x3249bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4a80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCollisionVolumes["RemoveCollisionVolumes"]
    RemoveCol_caller["RemoveCol"]
    RemoveCol_caller --> RemoveCollisionVolumes
    RemoveColSlot_caller["RemoveColSlot"]
    RemoveColSlot_caller --> RemoveCollisionVolumes
    ShutdownWeapons_caller["ShutdownWeapons"]
    ShutdownWeapons_caller --> RemoveCollisionVolumes
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveCollisionVolumes
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveCollisionVolumes
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveCollisionVolumes
    RemoveCollisionVolumes_callee["RemoveCollisionVolumes"]
    RemoveCollisionVolumes -->|"call"| RemoveCollisionVolumes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCol` | `CColStore` | `0x4a5688` |
| `RemoveColSlot` | `CColStore` | `0x4a552c` |
| `ShutdownWeapons` | `CWeapon` | `0x800ac8` |
| `Shutdown` | `CVehicle` | `0x7a57ec` |
| `Shutdown` | `CTempColModels` | `0x4a67a4` |
| `Shutdown` | `CTaskSimpleClimb` | `0x747d44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x4a4a80` | `0x3249bc` | No | No |  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a67b8` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a67c4` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a67d0` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a67dc` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a67e8` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a67f4` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6800` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a680c` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6818` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6824` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6830` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a683c` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a684c` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6854` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a685c` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6864` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a686c` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6874` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a687c` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6884` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a688c` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6894` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a689c` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68a4` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68ac` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68b4` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68bc` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68c4` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68cc` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68d4` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68dc` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a55c8` | CColStore::RemoveColSlot | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5710` | CColStore::RemoveCol | CColStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d54` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d60` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d6c` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5810` | CVehicle::Shutdown | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5820` | CVehicle::Shutdown | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5830` | CVehicle::Shutdown | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a68ec` | CTempColModels::Shutdown | CTempColModels | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747d7c` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5848` | CVehicle::Shutdown | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800af0` | CWeapon::ShutdownWeapons | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CColModel::RemoveCollisionVolumes | CColModel | DATA | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

