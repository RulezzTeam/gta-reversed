# Function: `GivePlayerRemoteControlledCar`

> **Qualified Name:** `CRemote::GivePlayerRemoteControlledCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325c40` |
| **Signature** | `void GivePlayerRemoteControlledCar(float CoorX, float CoorY, float CoorZ, float Orientation, uint16 nModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRemote` |
| **Class** | `CRemote` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325c40` .. `0x325c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325c40
 * Qualified namespace: CRemote
 * Class / struct (namespace): CRemote
 * Signature: void GivePlayerRemoteControlledCar(float CoorX, float CoorY, float CoorZ, float Orientation, uint16 nModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GivePlayerRemoteControlledCar @ 0x4ec8b4 | CRemote
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 */

void CRemote::GivePlayerRemoteControlledCar
               (float CoorX,float CoorY,float CoorZ,float Orientation,uint16 nModelIndex)

{
  GivePlayerRemoteControlledCar(CoorX,CoorY,CoorZ,Orientation,nModelIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325c4c` | **CALL** | `` | `(ram, 0x4ec8b4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x325c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CoorY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| CoorX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Orientation | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| CoorZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorY | float | 1 |
| CoorX | float | 1 |
| Orientation | float | 1 |
| CoorZ | float | 1 |
| nModelIndex | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325c40 | — |
| stmt_0 | StmtNode | call | 0x325c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ec8b4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325c4c | (ram, 0x4ec8b4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4000, 2)) |  | (ram, 0x4ec8b4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x325c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c40\n0x325c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325c40 | 0x325c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325c40\n0x325c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325c40 | 0x325c4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorY | float |
| parameter | CoorX | float |
| parameter | Orientation | float |
| parameter | CoorZ | float |
| parameter | nModelIndex | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec8b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GivePlayerRemoteControlledCar["GivePlayerRemoteControlledCar"]
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GivePlayerRemoteControlledCar
    GivePlayerRemoteControlledCar_callee["GivePlayerRemoteControlledCar"]
    GivePlayerRemoteControlledCar -->|"call"| GivePlayerRemoteControlledCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GivePlayerRemoteControlledCar` | `CRemote` | `0x4ec8b4` | `0x325c4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51ba90` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CRemote::GivePlayerRemoteControlledCar | CRemote | DATA | Yes | Yes |

## Class Context: `CRemote`

```mermaid
classDiagram
    class CRemote {
        undefined ?
        TakeRemoteControlOfCar()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
        GivePlayerRemoteControlledCar()
        TakeRemoteControlledCarFromPlayer()
    }
    note "No inheritance relations found"
```

