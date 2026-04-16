# Function: `LoadTouchControls`

> **Qualified Name:** `CTouchInterface::LoadTouchControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fad0` |
| **Signature** | `void LoadTouchControls(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fad0` .. `0x32fadf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fad0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void LoadTouchControls(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadTouchControls @ 0x46c7d4 | CTouchInterface
 */

void CTouchInterface::LoadTouchControls(void)

{
  LoadTouchControls();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fadc` | **CALL** | `` | `(ram, 0x46c7d4, 8)` | Direct function call |
| 1 | `0x32fadc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fad0 | — |
| stmt_0 | StmtNode | call | 0x32fadc | 0 |
| expr_1 | ExprNode | None (ram, 0x46c7d4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fadc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fadc | (ram, 0x46c7d4, 8)() |  | (ram, 0x46c7d4, 8) | inferred |
| 1 | 0x32fadc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fad0\n0x32fadc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fad0 | 0x32fadc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fad0\n0x32fadf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fad0 | 0x32fadf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46c7d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTouchControls["LoadTouchControls"]
    InitialiseEssentialsAfterRW_caller["InitialiseEssentialsAfterRW"]
    InitialiseEssentialsAfterRW_caller --> LoadTouchControls
    LoadTouchControls_callee["LoadTouchControls"]
    LoadTouchControls -->|"call"| LoadTouchControls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseEssentialsAfterRW` | `CGame` | `0x65c2c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadTouchControls` | `CTouchInterface` | `0x46c7d4` | `0x32fadc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c2f8` | CGame::InitialiseEssentialsAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTouchInterface::LoadTouchControls | CTouchInterface | DATA | Yes | Yes |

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

