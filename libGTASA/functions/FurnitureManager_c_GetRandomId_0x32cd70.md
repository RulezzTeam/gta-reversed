# Function: `GetRandomId`

> **Qualified Name:** `FurnitureManager_c::GetRandomId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cd70` |
| **Signature** | `int32 GetRandomId(FurnitureManager_c * this, int32 groupId, int32 subGroupId, uint8 rating)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cd70` .. `0x32cd7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cd70
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: int32 GetRandomId(FurnitureManager_c * this, int32 groupId, int32 subGroupId, uint8 rating)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomId @ 0x62ac90 | FurnitureManager_c
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

int32 __thiscall
FurnitureManager_c::GetRandomId
          (FurnitureManager_c *this,int32 groupId,int32 subGroupId,uint8 rating)

{
  int32 iVar1;
  
  iVar1 = GetRandomId(this,groupId,subGroupId,rating);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cd7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x62ac90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32cd7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32cd7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| groupId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| rating | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| subGroupId | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureManager_c * | 1 |
| groupId | typedef int32 sdword | 1 |
| rating | typedef uint8 uchar | 1 |
| subGroupId | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cd70 | — |
| stmt_0 | StmtNode | call | 0x32cd7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x62ac90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32cd7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cd7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cd7c | (register, 0x4000, 4) = (ram, 0x62ac90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 1)) | (register, 0x4000, 4) | (ram, 0x62ac90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32cd7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32cd7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd70\n0x32cd7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cd70 | 0x32cd7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cd70\n0x32cd7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cd70 | 0x32cd7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureManager_c * |
| parameter | groupId | typedef int32 sdword |
| parameter | rating | typedef uint8 uchar |
| parameter | subGroupId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62ac90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandomId["GetRandomId"]
    FurnishKitchen_caller["FurnishKitchen"]
    FurnishKitchen_caller --> GetRandomId
    FurnishOffice_caller["FurnishOffice"]
    FurnishOffice_caller --> GetRandomId
    FurnishBedroom_caller["FurnishBedroom"]
    FurnishBedroom_caller --> GetRandomId
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> GetRandomId
    GetRandomId_callee["GetRandomId"]
    GetRandomId -->|"call"| GetRandomId_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishKitchen` | `Interior_c` | `0x631de0` |
| `FurnishOffice` | `Interior_c` | `0x634eec` |
| `FurnishBedroom` | `Interior_c` | `0x62eccc` |
| `FurnishLounge` | `Interior_c` | `0x63288c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomId` | `FurnitureManager_c` | `0x62ac90` | `0x32cd7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62ed08` | Interior_c::FurnishBedroom | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631f64` | Interior_c::FurnishKitchen | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x632b38` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634fc0` | Interior_c::FurnishOffice | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634fdc` | Interior_c::FurnishOffice | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | FurnitureManager_c::GetRandomId | FurnitureManager_c | DATA | Yes | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

