# Function: `FindInteriorInfo`

> **Qualified Name:** `InteriorGroup_c::FindInteriorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eb30` |
| **Signature** | `bool8 FindInteriorInfo(InteriorGroup_c * this, int32 infoType, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eb30` .. `0x31eb3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eb30
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: bool8 FindInteriorInfo(InteriorGroup_c * this, int32 infoType, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindInteriorInfo @ 0x630df4 | InteriorGroup_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * * | Interior_c
 * TYPE: InteriorInfo_t * * | InteriorInfo_t
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool8 __thiscall
InteriorGroup_c::FindInteriorInfo
          (InteriorGroup_c *this,int32 infoType,InteriorInfo_t **ppInteriorInfo,
          Interior_c **ppInterior)

{
  bool8 bVar1;
  
  bVar1 = FindInteriorInfo(this,infoType,ppInteriorInfo,ppInterior);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eb3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x630df4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31eb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31eb3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| infoType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| ppInterior | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| ppInteriorInfo | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |
| infoType | typedef int32 sdword | 1 |
| ppInterior | Interior_c * * | 1 |
| ppInteriorInfo | InteriorInfo_t * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eb30 | — |
| stmt_0 | StmtNode | call | 0x31eb3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x630df4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31eb3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31eb3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eb3c | (register, 0x4000, 1) = (ram, 0x630df4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x630df4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31eb3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31eb3c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb30\n0x31eb3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eb30 | 0x31eb3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb30\n0x31eb3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eb30 | 0x31eb3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |
| parameter | infoType | typedef int32 sdword |
| parameter | ppInterior | Interior_c * * |
| parameter | ppInteriorInfo | InteriorInfo_t * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x630df4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindInteriorInfo["FindInteriorInfo"]
    GetInfoForPedToUse_caller["GetInfoForPedToUse"]
    GetInfoForPedToUse_caller --> FindInteriorInfo
    GetInfoForPedToUse_caller["GetInfoForPedToUse"]
    GetInfoForPedToUse_caller --> FindInteriorInfo
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindInteriorInfo
    FindInteriorInfo_callee["FindInteriorInfo"]
    FindInteriorInfo -->|"call"| FindInteriorInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetInfoForPedToUse` | `CTaskInteriorBeInHouse` | `0x740b6c` |
| `GetInfoForPedToUse` | `CTaskInteriorBeInOffice` | `0x740ec4` |
| `CreateFirstSubTask` | `CTaskInteriorShopKeeper` | `0x741500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x630df4` | `0x31eb3c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740bf8` | CTaskInteriorBeInHouse::GetInfoForPedToUse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740c1c` | CTaskInteriorBeInHouse::GetInfoForPedToUse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740c38` | CTaskInteriorBeInHouse::GetInfoForPedToUse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740c64` | CTaskInteriorBeInHouse::GetInfoForPedToUse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740c90` | CTaskInteriorBeInHouse::GetInfoForPedToUse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740cdc` | CTaskInteriorBeInHouse::GetInfoForPedToUse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740d00` | CTaskInteriorBeInHouse::GetInfoForPedToUse | CTaskInteriorBeInHouse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740f14` | CTaskInteriorBeInOffice::GetInfoForPedToUse | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740f34` | CTaskInteriorBeInOffice::GetInfoForPedToUse | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740fd8` | CTaskInteriorBeInOffice::GetInfoForPedToUse | CTaskInteriorBeInOffice | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74152c` | CTaskInteriorShopKeeper::CreateFirstSubTask | CTaskInteriorShopKeeper | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | InteriorGroup_c::FindInteriorInfo | InteriorGroup_c | DATA | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

