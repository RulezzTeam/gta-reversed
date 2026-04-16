# Function: `CamCloseInForPlayer`

> **Qualified Name:** `CCullZones::CamCloseInForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3208e0` |
| **Signature** | `bool CamCloseInForPlayer(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3208e0` .. `0x3208ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3208e0
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool CamCloseInForPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CamCloseInForPlayer @ 0x7f44b4 | CCullZones
 * TYPE: bool | bool
 */

bool CCullZones::CamCloseInForPlayer(void)

{
  bool bVar1;
  
  bVar1 = CamCloseInForPlayer();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3208ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f44b4, 8)` | Direct function call |
| 1 | `0x3208ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3208e0 | — |
| stmt_0 | StmtNode | call | 0x3208ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f44b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3208ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3208ec | (register, 0x4000, 1) = (ram, 0x7f44b4, 8)() | (register, 0x4000, 1) | (ram, 0x7f44b4, 8) | inferred |
| 1 | 0x3208ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208e0\n0x3208ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3208e0 | 0x3208ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208e0\n0x3208ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3208e0 | 0x3208ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f44b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CamCloseInForPlayer["CamCloseInForPlayer"]
    CamControl_caller["CamControl"]
    CamControl_caller --> CamCloseInForPlayer
    CamCloseInForPlayer_callee["CamCloseInForPlayer"]
    CamCloseInForPlayer -->|"call"| CamCloseInForPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CamCloseInForPlayer` | `CCullZones` | `0x7f44b4` | `0x3208ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b4d00` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCullZones::CamCloseInForPlayer | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

