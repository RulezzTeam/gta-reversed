# Function: `SetPedsChoking`

> **Qualified Name:** `CWorld::SetPedsChoking`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330730` |
| **Signature** | `void SetPedsChoking(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330730` .. `0x33073f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330730
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void SetPedsChoking(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedsChoking @ 0x60f8e0 | CWorld
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

void CWorld::SetPedsChoking
               (float CenterX,float CenterY,float CenterZ,float Radius,CEntity *pCulprit)

{
  SetPedsChoking(CenterX,CenterY,CenterZ,Radius,pCulprit);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33073c` | **CALL** | `` | `(ram, 0x60f8e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x33073c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CenterY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| CenterX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| CenterZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| pCulprit | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CenterY | float | 1 |
| CenterX | float | 1 |
| Radius | float | 1 |
| CenterZ | float | 1 |
| pCulprit | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330730 | — |
| stmt_0 | StmtNode | call | 0x33073c | 0 |
| expr_1 | ExprNode | None (ram, 0x60f8e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33073c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33073c | (ram, 0x60f8e0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4000, 8)) |  | (ram, 0x60f8e0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x33073c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330730\n0x33073c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330730 | 0x33073c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330730\n0x33073f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330730 | 0x33073f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CenterY | float |
| parameter | CenterX | float |
| parameter | Radius | float |
| parameter | CenterZ | float |
| parameter | pCulprit | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60f8e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPedsChoking["SetPedsChoking"]
    Update_caller["Update"]
    Update_caller --> SetPedsChoking
    SetPedsChoking_callee["SetPedsChoking"]
    SetPedsChoking -->|"call"| SetPedsChoking_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CProjectileInfo` | `0x7ff218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedsChoking` | `CWorld` | `0x60f8e0` | `0x33073c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ff45c` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWorld::SetPedsChoking | CWorld | DATA | Yes | Yes |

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

