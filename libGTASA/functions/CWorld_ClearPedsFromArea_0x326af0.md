# Function: `ClearPedsFromArea`

> **Qualified Name:** `CWorld::ClearPedsFromArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326af0` |
| **Signature** | `void ClearPedsFromArea(float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326af0` .. `0x326aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326af0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearPedsFromArea(float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearPedsFromArea @ 0x611568 | CWorld
 * TYPE: float | float
 */

void CWorld::ClearPedsFromArea(float MinX,float MinY,float MinZ,float MaxX,float MaxY,float MaxZ)

{
  ClearPedsFromArea(MinX,MinY,MinZ,MaxX,MaxY,MaxZ);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326afc` | **CALL** | `` | `(ram, 0x611568, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x326afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MinZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxZ | float | 1 |
| MinX | float | 1 |
| MinZ | float | 1 |
| MinY | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326af0 | — |
| stmt_0 | StmtNode | call | 0x326afc | 0 |
| expr_1 | ExprNode | None (ram, 0x611568, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x326afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326afc | (ram, 0x611568, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x611568, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x326afc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326af0\n0x326afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326af0 | 0x326afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326af0\n0x326aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326af0 | 0x326aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxZ | float |
| parameter | MinX | float |
| parameter | MinZ | float |
| parameter | MinY | float |
| parameter | MaxY | float |
| parameter | MaxX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611568, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearPedsFromArea["ClearPedsFromArea"]
    ProcessCommands1000To1099_caller["ProcessCommands1000To1099"]
    ProcessCommands1000To1099_caller --> ClearPedsFromArea
    ClearPedsFromArea_callee["ClearPedsFromArea"]
    ClearPedsFromArea -->|"call"| ClearPedsFromArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1000To1099` | `CRunningScript` | `0x51a780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearPedsFromArea` | `CWorld` | `0x611568` | `0x326afc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51aff8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWorld::ClearPedsFromArea | CWorld | DATA | Yes | Yes |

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

