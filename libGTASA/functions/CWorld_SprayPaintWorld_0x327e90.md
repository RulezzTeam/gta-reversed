# Function: `SprayPaintWorld`

> **Qualified Name:** `CWorld::SprayPaintWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327e90` |
| **Signature** | `int SprayPaintWorld(CVector * vecPos, CVector * vecHitNormal, float fRadius, bool bFadeUp)` |
| **Return Type** | `int` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327e90` .. `0x327e9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327e90
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: int SprayPaintWorld(CVector * vecPos, CVector * vecHitNormal, float fRadius, bool bFadeUp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SprayPaintWorld @ 0x60fea4 | CWorld
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 */

int CWorld::SprayPaintWorld(CVector *vecPos,CVector *vecHitNormal,float fRadius,bool bFadeUp)

{
  int iVar1;
  
  iVar1 = SprayPaintWorld(vecPos,vecHitNormal,fRadius,bFadeUp);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327e9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x60fea4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327e9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327e9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| vecHitNormal | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecPos | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bFadeUp | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| fRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecHitNormal | CVector * | 1 |
| vecPos | CVector * | 1 |
| bFadeUp | bool | 1 |
| fRadius | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327e90 | — |
| stmt_0 | StmtNode | call | 0x327e9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x60fea4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327e9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327e9c | (register, 0x4000, 4) = (ram, 0x60fea4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1)) | (register, 0x4000, 4) | (ram, 0x60fea4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327e9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327e9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e90\n0x327e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327e90 | 0x327e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327e90\n0x327e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327e90 | 0x327e9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecHitNormal | CVector * |
| parameter | vecPos | CVector * |
| parameter | bFadeUp | bool |
| parameter | fRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60fea4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SprayPaintWorld["SprayPaintWorld"]
    Update_caller["Update"]
    Update_caller --> SprayPaintWorld
    SprayPaintWorld_callee["SprayPaintWorld"]
    SprayPaintWorld -->|"call"| SprayPaintWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CShotInfo` | `0x8004a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SprayPaintWorld` | `CWorld` | `0x60fea4` | `0x327e9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8007f4` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWorld::SprayPaintWorld | CWorld | DATA | Yes | Yes |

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

