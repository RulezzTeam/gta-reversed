# Function: `GetFrameNodeName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320fd0` |
| **Signature** | `char * GetFrameNodeName(RwFrame * pFrame)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320fd0` .. `0x320fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320fd0
 * Signature: char * GetFrameNodeName(RwFrame * pFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x674218 | (global)
 * TYPE: char * | char
 * TYPE: RwFrame * | RwFrame
 */

char * GetFrameNodeName(RwFrame *pFrame)

{
  char *pcVar1;
  
  pcVar1 = GetFrameNodeName(pFrame);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x674218, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pFrame | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrame | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| pFrame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320fd0 | — |
| stmt_0 | StmtNode | call | 0x320fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x674218, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320fdc | (register, 0x4000, 8) = (ram, 0x674218, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x674218, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320fdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320fd0\n0x320fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320fd0 | 0x320fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320fd0\n0x320fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320fd0 | 0x320fdf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrame | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x674218, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFrameNodeName["GetFrameNodeName"]
    SetRelatedModelInfoCB_caller["SetRelatedModelInfoCB"]
    SetRelatedModelInfoCB_caller --> GetFrameNodeName
    SetAtomicRendererCB_caller["SetAtomicRendererCB"]
    SetAtomicRendererCB_caller --> GetFrameNodeName
    FindRelatedModelInfoCB_caller["FindRelatedModelInfoCB"]
    FindRelatedModelInfoCB_caller --> GetFrameNodeName
    FindFrameFromNameWithoutIdCB_caller["FindFrameFromNameWithoutIdCB"]
    FindFrameFromNameWithoutIdCB_caller --> GetFrameNodeName
    SetAtomicRendererCB_Train_caller["SetAtomicRendererCB_Train"]
    SetAtomicRendererCB_Train_caller --> GetFrameNodeName
    FindAtomicFromNameCB_caller["FindAtomicFromNameCB"]
    FindAtomicFromNameCB_caller --> GetFrameNodeName
    FindFrameFromNameCB_caller["FindFrameFromNameCB"]
    FindFrameFromNameCB_caller --> GetFrameNodeName
    HideDamagedAtomicCB_caller["HideDamagedAtomicCB"]
    HideDamagedAtomicCB_caller --> GetFrameNodeName
    SetAtomicRendererCB_RealHeli_caller["SetAtomicRendererCB_RealHeli"]
    SetAtomicRendererCB_RealHeli_caller --> GetFrameNodeName
    SetAtomicRendererCB_BigVehicle_caller["SetAtomicRendererCB_BigVehicle"]
    SetAtomicRendererCB_BigVehicle_caller --> GetFrameNodeName
    FrameFindByHashKeyCBnonskin_caller["FrameFindByHashKeyCBnonskin"]
    FrameFindByHashKeyCBnonskin_caller --> GetFrameNodeName
    SetAtomicRendererCB_Boat_caller["SetAtomicRendererCB_Boat"]
    SetAtomicRendererCB_Boat_caller --> GetFrameNodeName
    SetAtomicRendererCB_Heli_caller["SetAtomicRendererCB_Heli"]
    SetAtomicRendererCB_Heli_caller --> GetFrameNodeName
    FrameFindByNameCBnonskin_caller["FrameFindByNameCBnonskin"]
    FrameFindByNameCBnonskin_caller --> GetFrameNodeName
    FindPedFrameFromNameCB_caller["FindPedFrameFromNameCB"]
    FindPedFrameFromNameCB_caller --> GetFrameNodeName
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> GetFrameNodeName
    GetFrameNodeName_callee["GetFrameNodeName"]
    GetFrameNodeName -->|"call"| GetFrameNodeName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRelatedModelInfoCB` | `CFileLoader` | `0x5d0364` |
| `SetAtomicRendererCB` | `CVehicleModelInfo` | `0x55f41c` |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |
| `FindFrameFromNameWithoutIdCB` | `CClumpModelInfo` | `0x55bd18` |
| `SetAtomicRendererCB_Train` | `CVehicleModelInfo` | `0x55f884` |
| `FindAtomicFromNameCB` | `—` | `0x643e7c` |
| `FindFrameFromNameCB` | `CClumpModelInfo` | `0x55bcac` |
| `HideDamagedAtomicCB` | `CVehicleModelInfo` | `0x55f358` |
| `SetAtomicRendererCB_RealHeli` | `CVehicleModelInfo` | `0x55f50c` |
| `SetAtomicRendererCB_BigVehicle` | `CVehicleModelInfo` | `0x55f63c` |
| `FrameFindByHashKeyCBnonskin` | `—` | `0x56a658` |
| `SetAtomicRendererCB_Boat` | `CVehicleModelInfo` | `0x55f710` |
| `SetAtomicRendererCB_Heli` | `CVehicleModelInfo` | `0x55f804` |
| `FrameFindByNameCBnonskin` | `—` | `0x56a560` |
| `FindPedFrameFromNameCB` | `—` | `0x55d81c` |
| `LoadClumpFile` | `CFileLoader` | `0x652518` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x674218` | `0x320fdc` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a154` | RpAnimBlendFrameGetName | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x55bcc8` | CClumpModelInfo::FindFrameFromNameCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55bd40` | CClumpModelInfo::FindFrameFromNameWithoutIdCB | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d83c` | FindPedFrameFromNameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f370` | CVehicleModelInfo::HideDamagedAtomicCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f394` | CVehicleModelInfo::HideDamagedAtomicCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f434` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f4b4` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f4d8` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f524` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f5e4` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f608` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f654` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f6b8` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f6dc` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f728` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f7ac` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f7d0` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f818` | CVehicleModelInfo::SetAtomicRendererCB_Heli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f89c` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f900` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f924` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a578` | FrameFindByNameCBnonskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a670` | FrameFindByHashKeyCBnonskin | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d03c0` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643e9c` | FindAtomicFromNameCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65257c` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6546f4` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | GetFrameNodeName | — | DATA | Yes | Yes |
