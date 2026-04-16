# Function: `HasCollisionLoaded`

> **Qualified Name:** `CColStore::HasCollisionLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b210` |
| **Signature** | `bool HasCollisionLoaded(CVector * posn, int32 areaCode)` |
| **Return Type** | `bool` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b210` .. `0x31b21f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b210
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: bool HasCollisionLoaded(CVector * posn, int32 areaCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCollisionLoaded @ 0x4a625c | CColStore
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 */

bool CColStore::HasCollisionLoaded(CVector *posn,int32 areaCode)

{
  bool bVar1;
  
  bVar1 = HasCollisionLoaded(posn,areaCode);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b21c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a625c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31b21c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b21c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| areaCode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| posn | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| areaCode | typedef int32 sdword | 1 |
| posn | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b210 | — |
| stmt_0 | StmtNode | call | 0x31b21c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a625c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b21c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b21c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b21c | (register, 0x4000, 1) = (ram, 0x4a625c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x4a625c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31b21c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b21c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b210\n0x31b21c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b210 | 0x31b21c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b210\n0x31b21f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b210 | 0x31b21f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | areaCode | typedef int32 sdword |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a625c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCollisionLoaded["HasCollisionLoaded"]
    CheckIfCollisionHasLoadedForMissionObjects_caller["CheckIfCollisionHasLoadedForMissionObjects"]
    CheckIfCollisionHasLoadedForMissionObjects_caller --> HasCollisionLoaded
    UpdateZCoordinate_caller["UpdateZCoordinate"]
    UpdateZCoordinate_caller --> HasCollisionLoaded
    SwitchBetweenPhysicsAndGhost_caller["SwitchBetweenPhysicsAndGhost"]
    SwitchBetweenPhysicsAndGhost_caller --> HasCollisionLoaded
    HasCollisionLoaded_callee["HasCollisionLoaded"]
    HasCollisionLoaded -->|"call"| HasCollisionLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckIfCollisionHasLoadedForMissionObjects` | `CMissionCleanup` | `0x4ef81c` |
| `UpdateZCoordinate` | `C3dMarker` | `0x7e776c` |
| `SwitchBetweenPhysicsAndGhost` | `CCarCtrl` | `0x4b5b44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCollisionLoaded` | `CColStore` | `0x4a625c` | `0x31b21c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5ba8` | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5c2c` | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef8d4` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef9a8` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efa3c` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e77dc` | C3dMarker::UpdateZCoordinate | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CColStore::HasCollisionLoaded | CColStore | DATA | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

