# Function: `StoreShadowForVehicle`

> **Qualified Name:** `CShadows::StoreShadowForVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330b20` |
| **Signature** | `void StoreShadowForVehicle(CVehicle * pVehicle, VEH_SHD_TYPE VehicleShadowType)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330b20` .. `0x330b2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330b20
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowForVehicle(CVehicle * pVehicle, VEH_SHD_TYPE VehicleShadowType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreShadowForVehicle @ 0x7dde2c | CShadows
 * TYPE: CVehicle * | CVehicle
 * TYPE: VEH_SHD_TYPE | VEH_SHD_TYPE
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "VEH_SHD_TYPE": Some values do not have unique names */

void CShadows::StoreShadowForVehicle(CVehicle *pVehicle,VEH_SHD_TYPE VehicleShadowType)

{
  StoreShadowForVehicle(pVehicle,VehicleShadowType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330b2c` | **CALL** | `` | `(ram, 0x7dde2c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x330b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| VehicleShadowType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| VehicleShadowType | VEH_SHD_TYPE | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330b20 | — |
| stmt_0 | StmtNode | call | 0x330b2c | 0 |
| expr_1 | ExprNode | None (ram, 0x7dde2c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330b2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330b2c | (ram, 0x7dde2c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x7dde2c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x330b2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b20\n0x330b2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330b20 | 0x330b2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b20\n0x330b2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330b20 | 0x330b2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | VehicleShadowType | VEH_SHD_TYPE |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dde2c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreShadowForVehicle["StoreShadowForVehicle"]
    PreRender_caller["PreRender"]
    PreRender_caller --> StoreShadowForVehicle
    PreRender_caller["PreRender"]
    PreRender_caller --> StoreShadowForVehicle
    PreRender_caller["PreRender"]
    PreRender_caller --> StoreShadowForVehicle
    PreRender_caller["PreRender"]
    PreRender_caller --> StoreShadowForVehicle
    FUN_00795008_caller["FUN_00795008"]
    FUN_00795008_caller --> StoreShadowForVehicle
    StoreShadowForVehicle_callee["StoreShadowForVehicle"]
    StoreShadowForVehicle -->|"call"| StoreShadowForVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `PreRender` | `CBike` | `0x7860c8` |
| `FUN_00795008` | `—` | `0x795008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreShadowForVehicle` | `CShadows` | `0x7dde2c` | `0x330b2c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7953cc` | FUN_00795008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b2dc` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7865e8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c4d0` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bad4` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CShadows::StoreShadowForVehicle | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

