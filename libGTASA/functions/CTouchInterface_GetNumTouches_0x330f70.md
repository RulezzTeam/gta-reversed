# Function: `GetNumTouches`

> **Qualified Name:** `CTouchInterface::GetNumTouches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330f70` |
| **Signature** | `int GetNumTouches(void)` |
| **Return Type** | `int` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330f70` .. `0x330f7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330f70
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: int GetNumTouches(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumTouches @ 0x46f9dc | CTouchInterface
 * TYPE: int | int
 */

int CTouchInterface::GetNumTouches(void)

{
  int iVar1;
  
  iVar1 = GetNumTouches();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330f7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x46f9dc, 8)` | Direct function call |
| 1 | `0x330f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330f70 | — |
| stmt_0 | StmtNode | call | 0x330f7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x46f9dc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330f7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330f7c | (register, 0x4000, 4) = (ram, 0x46f9dc, 8)() | (register, 0x4000, 4) | (ram, 0x46f9dc, 8) | inferred |
| 1 | 0x330f7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f70\n0x330f7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330f70 | 0x330f7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f70\n0x330f7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330f70 | 0x330f7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46f9dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumTouches["GetNumTouches"]
    IsPinchZooming_caller["IsPinchZooming"]
    IsPinchZooming_caller --> GetNumTouches
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> GetNumTouches
    SniperZoomIn_caller["SniperZoomIn"]
    SniperZoomIn_caller --> GetNumTouches
    SniperZoomOut_caller["SniperZoomOut"]
    SniperZoomOut_caller --> GetNumTouches
    GetNumTouches_callee["GetNumTouches"]
    GetNumTouches -->|"call"| GetNumTouches_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPinchZooming` | `—` | `0x5df468` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `SniperZoomIn` | `CPad` | `0x5df55c` |
| `SniperZoomOut` | `CPad` | `0x5df668` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumTouches` | `CTouchInterface` | `0x46f9dc` | `0x330f7c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469624` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df488` | IsPinchZooming | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df4a8` | IsPinchZooming | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df5b0` | CPad::SniperZoomIn | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df5d0` | CPad::SniperZoomIn | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df6bc` | CPad::SniperZoomOut | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df6dc` | CPad::SniperZoomOut | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTouchInterface::GetNumTouches | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

