# Function: `SetAtomicFlag`

> **Qualified Name:** `CVisibilityPlugins::SetAtomicFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a940` |
| **Signature** | `void SetAtomicFlag(RpAtomic * pAtomic, uint16 flag)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a940` .. `0x31a94f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a940
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetAtomicFlag(RpAtomic * pAtomic, uint16 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAtomicFlag @ 0x7f9cc8 | CVisibilityPlugins
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RpAtomic * | RpAtomic
 */

void CVisibilityPlugins::SetAtomicFlag(RpAtomic *pAtomic,uint16 flag)

{
  SetAtomicFlag(pAtomic,flag);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a94c` | **CALL** | `` | `(ram, 0x7f9cc8, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x31a94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| flag | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint16 word | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a940 | — |
| stmt_0 | StmtNode | call | 0x31a94c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9cc8, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x31a94c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a94c | (ram, 0x7f9cc8, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x7f9cc8, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x31a94c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a940\n0x31a94c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a940 | 0x31a94c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a940\n0x31a94f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a940 | 0x31a94f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint16 word |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9cc8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAtomicFlag["SetAtomicFlag"]
    SetAtomicRendererCB_RealHeli_caller["SetAtomicRendererCB_RealHeli"]
    SetAtomicRendererCB_RealHeli_caller --> SetAtomicFlag
    SetAtomicRendererCB_BigVehicle_caller["SetAtomicRendererCB_BigVehicle"]
    SetAtomicRendererCB_BigVehicle_caller --> SetAtomicFlag
    SetAtomicRendererCB_Boat_caller["SetAtomicRendererCB_Boat"]
    SetAtomicRendererCB_Boat_caller --> SetAtomicFlag
    SetAtomicRendererCB_caller["SetAtomicRendererCB"]
    SetAtomicRendererCB_caller --> SetAtomicFlag
    CreateUpgradeAtomic_caller["CreateUpgradeAtomic"]
    CreateUpgradeAtomic_caller --> SetAtomicFlag
    SetAtomicRendererCB_Train_caller["SetAtomicRendererCB_Train"]
    SetAtomicRendererCB_Train_caller --> SetAtomicFlag
    SetAtomicFlagCB_caller["SetAtomicFlagCB"]
    SetAtomicFlagCB_caller --> SetAtomicFlag
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> SetAtomicFlag
    HideDamagedAtomicCB_caller["HideDamagedAtomicCB"]
    HideDamagedAtomicCB_caller --> SetAtomicFlag
    SetAtomicFlag_callee["SetAtomicFlag"]
    SetAtomicFlag -->|"call"| SetAtomicFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomicRendererCB_RealHeli` | `CVehicleModelInfo` | `0x55f50c` |
| `SetAtomicRendererCB_BigVehicle` | `CVehicleModelInfo` | `0x55f63c` |
| `SetAtomicRendererCB_Boat` | `CVehicleModelInfo` | `0x55f710` |
| `SetAtomicRendererCB` | `CVehicleModelInfo` | `0x55f41c` |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` |
| `SetAtomicRendererCB_Train` | `CVehicleModelInfo` | `0x55f884` |
| `SetAtomicFlagCB` | `CVehicleModelInfo` | `0x55f958` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `HideDamagedAtomicCB` | `CVehicleModelInfo` | `0x55f358` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x7f9cc8` | `0x31a94c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55f3b0` | CVehicleModelInfo::HideDamagedAtomicCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f4f4` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f624` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f6f8` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f7ec` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f940` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f968` | CVehicleModelInfo::SetAtomicFlagCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1040` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b104c` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1088` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b11dc` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVisibilityPlugins::SetAtomicFlag | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

