# Function: `DestroyVehicleAndDriverAndPassengers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3272d0` |
| **Signature** | `void DestroyVehicleAndDriverAndPassengers(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3272d0` .. `0x3272df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3272d0
 * Signature: void DestroyVehicleAndDriverAndPassengers(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyVehicleAndDriverAndPassengers @ 0x7a9220 | (global)
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void DestroyVehicleAndDriverAndPassengers(CVehicle *pVehicle)

{
  DestroyVehicleAndDriverAndPassengers(pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3272dc` | **CALL** | `` | `(ram, 0x7a9220, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3272dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3272d0 | — |
| stmt_0 | StmtNode | call | 0x3272dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a9220, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3272dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3272dc | (ram, 0x7a9220, 8)((register, 0x4000, 8)) |  | (ram, 0x7a9220, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3272dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272d0\n0x3272dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3272d0 | 0x3272dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272d0\n0x3272df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3272d0 | 0x3272df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a9220, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyVehicleAndDriverAndPassengers["DestroyVehicleAndDriverAndPassengers"]
    Update_caller["Update"]
    Update_caller --> DestroyVehicleAndDriverAndPassengers
    DestroyVehicleAndDriverAndPassengers_callee["DestroyVehicleAndDriverAndPassengers"]
    DestroyVehicleAndDriverAndPassengers -->|"call"| DestroyVehicleAndDriverAndPassengers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyVehicleAndDriverAndPassengers` | `—` | `0x7a9220` | `0x3272dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5430` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | DestroyVehicleAndDriverAndPassengers | — | DATA | Yes | Yes |
