# Function: `RpClumpAddAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ae20` |
| **Signature** | `RpClump * RpClumpAddAtomic(RpClump * clump, RpAtomic * atomic)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ae20` .. `0x31ae2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ae20
 * Signature: RpClump * RpClumpAddAtomic(RpClump * clump, RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpAddAtomic @ 0x3ba680 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 */

RpClump * RpClumpAddAtomic(RpClump *clump,RpAtomic *atomic)

{
  RpClump *pRVar1;
  
  pRVar1 = RpClumpAddAtomic(clump,atomic);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ae2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ba680, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ae2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| clump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| atomic | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clump | RpClump * | 1 |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpClump * | (register, 0x4000, 8) |
| clump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ae20 | — |
| stmt_0 | StmtNode | call | 0x31ae2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ba680, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ae2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ae2c | (register, 0x4000, 8) = (ram, 0x3ba680, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3ba680, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ae2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae20\n0x31ae2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ae20 | 0x31ae2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ae20\n0x31ae2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ae20 | 0x31ae2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clump | RpClump * |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ba680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpClumpAddAtomic["RpClumpAddAtomic"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpClumpAddAtomic
    CreateUpgradeAtomic_caller["CreateUpgradeAtomic"]
    CreateUpgradeAtomic_caller --> RpClumpAddAtomic
    LoadMarker_caller["LoadMarker"]
    LoadMarker_caller --> RpClumpAddAtomic
    ClumpAtomicCloneAndAttach_caller["ClumpAtomicCloneAndAttach"]
    ClumpAtomicCloneAndAttach_caller --> RpClumpAddAtomic
    Init_caller["Init"]
    Init_caller --> RpClumpAddAtomic
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RpClumpAddAtomic
    RpClumpGtaStreamRead2_caller["RpClumpGtaStreamRead2"]
    RpClumpGtaStreamRead2_caller --> RpClumpAddAtomic
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RpClumpAddAtomic
    AttachAtomicsFromListCB_caller["AttachAtomicsFromListCB"]
    AttachAtomicsFromListCB_caller --> RpClumpAddAtomic
    RpClumpGtaStreamRead_caller["RpClumpGtaStreamRead"]
    RpClumpGtaStreamRead_caller --> RpClumpAddAtomic
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> RpClumpAddAtomic
    CopyObjectsCB_caller["CopyObjectsCB"]
    CopyObjectsCB_caller --> RpClumpAddAtomic
    CloneAtomicToFrameCB_caller["CloneAtomicToFrameCB"]
    CloneAtomicToFrameCB_caller --> RpClumpAddAtomic
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    RpClumpAddAtomic -->|"call"| RpClumpAddAtomic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` |
| `LoadMarker` | `C3dMarkers` | `0x7e78a8` |
| `ClumpAtomicCloneAndAttach` | `—` | `0x5d06d0` |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |
| `RpClumpGtaStreamRead2` | `—` | `0x7f4bbc` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `AttachAtomicsFromListCB` | `—` | `0x55d798` |
| `RpClumpGtaStreamRead` | `—` | `0x7f4650` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `CopyObjectsCB` | `—` | `0x7b0e7c` |
| `CloneAtomicToFrameCB` | `—` | `0x6a5f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpAddAtomic` | `—` | `0x3ba680` | `0x31ae2c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d7e4` | AttachAtomicsFromListCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e83c` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e910` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ed9c` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55edc8` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee50` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee7c` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0704` | ClumpAtomicCloneAndAttach | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642b1c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5f48` | CloneAtomicToFrameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1008` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1144` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b0ebc` | CopyObjectsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e431c` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e438c` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43fc` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7914` | C3dMarkers::LoadMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f47e0` | RpClumpGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4cc4` | RpClumpGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RpClumpAddAtomic | — | DATA | Yes | Yes |
