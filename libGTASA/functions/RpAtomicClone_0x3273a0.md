# Function: `RpAtomicClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3273a0` |
| **Signature** | `RpAtomic * RpAtomicClone(RpAtomic * atomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3273a0` .. `0x3273af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3273a0
 * Signature: RpAtomic * RpAtomicClone(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicClone @ 0x3ba76c | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * RpAtomicClone(RpAtomic *atomic)

{
  RpAtomic *pRVar1;
  
  pRVar1 = RpAtomicClone(atomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3273ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba76c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3273ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| atomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3273a0 | — |
| stmt_0 | StmtNode | call | 0x3273ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba76c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3273ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3273ac | (register, 0x4000, 8) = (ram, 0x3ba76c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3ba76c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3273ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3273a0\n0x3273ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3273a0 | 0x3273ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3273a0\n0x3273af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3273a0 | 0x3273af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba76c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicClone["RpAtomicClone"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicClone
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicClone
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicClone
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RpAtomicClone
    SpawnFlyingComponent_caller["SpawnFlyingComponent"]
    SpawnFlyingComponent_caller --> RpAtomicClone
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicClone
    CopyObjectsCB_caller["CopyObjectsCB"]
    CopyObjectsCB_caller --> RpAtomicClone
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> RpAtomicClone
    AddMarker_caller["AddMarker"]
    AddMarker_caller --> RpAtomicClone
    CloneAtomicToFrameCB_caller["CloneAtomicToFrameCB"]
    CloneAtomicToFrameCB_caller --> RpAtomicClone
    ClumpAtomicCloneAndAttach_caller["ClumpAtomicCloneAndAttach"]
    ClumpAtomicCloneAndAttach_caller --> RpAtomicClone
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpAtomicClone
    RpAtomicClone_callee["RpAtomicClone"]
    RpAtomicClone -->|"call"| RpAtomicClone_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b2a4` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55accc` |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` |
| `CreateInstance` | `CDamageAtomicModelInfo` | `0x55b1c0` |
| `CopyObjectsCB` | `—` | `0x7b0e7c` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `AddMarker` | `C3dMarker` | `0x7e72e0` |
| `CloneAtomicToFrameCB` | `—` | `0x6a5f10` |
| `ClumpAtomicCloneAndAttach` | `—` | `0x5d06d0` |
| `CreateInstance` | `CAtomicModelInfo` | `0x55ac40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicClone` | `—` | `0x3ba76c` | `0x3273ac` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ac6c` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55acf0` | CAtomicModelInfo::CreateInstance | CAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b1f0` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b244` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b2cc` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b2fc` | CDamageAtomicModelInfo::CreateInstance | CDamageAtomicModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e824` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e880` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e8f8` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ed58` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55edb0` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee0c` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee64` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d06e8` | ClumpAtomicCloneAndAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5f28` | CloneAtomicToFrameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772da0` | CAutomobile::SpawnFlyingComponent | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e86c` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0ea4` | CopyObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7390` | C3dMarker::AddMarker | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RpAtomicClone | — | DATA | Yes | Yes |
