# Function: `SetCarsOnFire`

> **Qualified Name:** `CWorld::SetCarsOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331a70` |
| **Signature** | `void SetCarsOnFire(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331a70` .. `0x331a7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331a70
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void SetCarsOnFire(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCarsOnFire @ 0x60fa40 | CWorld
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

void CWorld::SetCarsOnFire(float CenterX,float CenterY,float CenterZ,float Radius,CEntity *pCulprit)

{
  SetCarsOnFire(CenterX,CenterY,CenterZ,Radius,pCulprit);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x331a7c` | **CALL** | `` | `(ram, 0x60fa40, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x331a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCulprit | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| CenterX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| CenterZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| CenterY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCulprit | CEntity * | 1 |
| Radius | float | 1 |
| CenterX | float | 1 |
| CenterZ | float | 1 |
| CenterY | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331a70 | — |
| stmt_0 | StmtNode | call | 0x331a7c | 0 |
| expr_1 | ExprNode | None (ram, 0x60fa40, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x331a7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x331a7c | (ram, 0x60fa40, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4000, 8)) |  | (ram, 0x60fa40, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x331a7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a70\n0x331a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331a70 | 0x331a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331a70\n0x331a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331a70 | 0x331a7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCulprit | CEntity * |
| parameter | Radius | float |
| parameter | CenterX | float |
| parameter | CenterZ | float |
| parameter | CenterY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60fa40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCarsOnFire["SetCarsOnFire"]
    Update_caller["Update"]
    Update_caller --> SetCarsOnFire
    Update_caller["Update"]
    Update_caller --> SetCarsOnFire
    SetCarsOnFire_callee["SetCarsOnFire"]
    SetCarsOnFire -->|"call"| SetCarsOnFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CExplosion` | `0x7fdc88` |
| `Update` | `CShotInfo` | `0x8004a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCarsOnFire` | `CWorld` | `0x60fa40` | `0x331a7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe074` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8008fc` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWorld::SetCarsOnFire | CWorld | DATA | Yes | Yes |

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

