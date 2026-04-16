# Function: `CameraToIgnoreThisObject`

> **Qualified Name:** `CWorld::CameraToIgnoreThisObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328b00` |
| **Signature** | `bool CameraToIgnoreThisObject(CEntity * pObject)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328b00` .. `0x328b0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328b00
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool CameraToIgnoreThisObject(CEntity * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CameraToIgnoreThisObject @ 0x60a688 | CWorld
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

bool CWorld::CameraToIgnoreThisObject(CEntity *pObject)

{
  bool bVar1;
  
  bVar1 = CameraToIgnoreThisObject(pObject);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328b0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60a688, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x328b0c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pObject | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328b00 | — |
| stmt_0 | StmtNode | call | 0x328b0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x60a688, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328b0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x328b0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328b0c | (register, 0x4000, 1) = (ram, 0x60a688, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x60a688, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x328b0c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b00\n0x328b0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328b00 | 0x328b0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b00\n0x328b0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328b00 | 0x328b0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60a688, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraToIgnoreThisObject["CameraToIgnoreThisObject"]
    CheckCameraCollisionObjects_caller["CheckCameraCollisionObjects"]
    CheckCameraCollisionObjects_caller --> CameraToIgnoreThisObject
    CameraToIgnoreThisObject_callee["CameraToIgnoreThisObject"]
    CameraToIgnoreThisObject -->|"call"| CameraToIgnoreThisObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckCameraCollisionObjects` | `CCollision` | `0x4a20c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CameraToIgnoreThisObject` | `CWorld` | `0x60a688` | `0x328b0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a215c` | CCollision::CheckCameraCollisionObjects | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWorld::CameraToIgnoreThisObject | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

