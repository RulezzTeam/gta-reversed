# Function: `RwFrameAddChild`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f970` |
| **Signature** | `RwFrame * RwFrameAddChild(RwFrame * parent, RwFrame * child)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f970` .. `0x32f97f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f970
 * Signature: RwFrame * RwFrameAddChild(RwFrame * parent, RwFrame * child)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameAddChild @ 0x36fe48 | (global)
 * TYPE: RwFrame * | RwFrame
 */

RwFrame * RwFrameAddChild(RwFrame *parent,RwFrame *child)

{
  RwFrame *pRVar1;
  
  pRVar1 = RwFrameAddChild(parent,child);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f97c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36fe48, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f97c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| parent | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| child | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| parent | RwFrame * | 1 |
| child | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| parent | RwFrame * | (register, 0x4000, 8) |
| pRVar1 | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f970 | — |
| stmt_0 | StmtNode | call | 0x32f97c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x36fe48, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f97c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f97c | (register, 0x4000, 8) = (ram, 0x36fe48, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x36fe48, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f97c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f970\n0x32f97c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f970 | 0x32f97c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f970\n0x32f97f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f970 | 0x32f97f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | parent | RwFrame * |
| parameter | child | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36fe48, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwFrameAddChild["RwFrameAddChild"]
    _rwFrameListStreamRead_caller["_rwFrameListStreamRead"]
    _rwFrameListStreamRead_caller --> RwFrameAddChild
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> RwFrameAddChild
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RwFrameAddChild
    PreprocessHierarchy_caller["PreprocessHierarchy"]
    PreprocessHierarchy_caller --> RwFrameAddChild
    CreateUpgradeAtomic_caller["CreateUpgradeAtomic"]
    CreateUpgradeAtomic_caller --> RwFrameAddChild
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> RwFrameAddChild
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> RwFrameAddChild
    RecurseFrameChildrenToCloneCB_caller["RecurseFrameChildrenToCloneCB"]
    RecurseFrameChildrenToCloneCB_caller --> RwFrameAddChild
    RwFrameAddChild_callee["RwFrameAddChild"]
    RwFrameAddChild -->|"call"| RwFrameAddChild_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamRead` | `—` | `0x36bd1c` |
| `CreateInstance` | `CVehicleModelInfo` | `0x55ecd0` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `PreprocessHierarchy` | `CVehicleModelInfo` | `0x55e3b0` |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `LoadClumpFile` | `CFileLoader` | `0x5d054c` |
| `RecurseFrameChildrenToCloneCB` | `—` | `0x6a5f6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameAddChild` | `—` | `0x36fe48` | `0x32f97c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36befc` | _rwFrameListStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e8a4` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55edd4` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ee88` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0658` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642b08` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5f94` | RecurseFrameChildrenToCloneCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1014` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b11a0` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RwFrameAddChild | — | DATA | Yes | Yes |
