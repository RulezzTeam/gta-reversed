# Function: `CallOffChaseForArea`

> **Qualified Name:** `CWorld::CallOffChaseForArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321dc0` |
| **Signature** | `void CallOffChaseForArea(float MinX, float MinY, float MaxX, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321dc0` .. `0x321dcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321dc0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void CallOffChaseForArea(float MinX, float MinY, float MaxX, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CallOffChaseForArea @ 0x6116e8 | CWorld
 * TYPE: float | float
 */

void CWorld::CallOffChaseForArea(float MinX,float MinY,float MaxX,float MaxY)

{
  CallOffChaseForArea(MinX,MinY,MaxX,MaxY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321dcc` | **CALL** | `` | `(ram, 0x6116e8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x321dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinY | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321dc0 | — |
| stmt_0 | StmtNode | call | 0x321dcc | 0 |
| expr_1 | ExprNode | None (ram, 0x6116e8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x321dcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321dcc | (ram, 0x6116e8, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x6116e8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x321dcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321dc0\n0x321dcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321dc0 | 0x321dcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321dc0\n0x321dcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321dc0 | 0x321dcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinY | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MaxX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6116e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CallOffChaseForArea["CallOffChaseForArea"]
    Update_caller["Update"]
    Update_caller --> CallOffChaseForArea
    CallOffChaseForArea_callee["CallOffChaseForArea"]
    CallOffChaseForArea -->|"call"| CallOffChaseForArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CallOffChaseForArea` | `CWorld` | `0x6116e8` | `0x321dcc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d5a9c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWorld::CallOffChaseForArea | CWorld | DATA | Yes | Yes |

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

