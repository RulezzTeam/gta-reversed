# Function: `LoadTextures`

> **Qualified Name:** `CRadar::LoadTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b970` |
| **Signature** | `void LoadTextures(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b970` .. `0x32b97f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b970
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void LoadTextures(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadTextures @ 0x623480 | CRadar
 */

void CRadar::LoadTextures(void)

{
  LoadTextures();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b97c` | **CALL** | `` | `(ram, 0x623480, 8)` | Direct function call |
| 1 | `0x32b97c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b970 | — |
| stmt_0 | StmtNode | call | 0x32b97c | 0 |
| expr_1 | ExprNode | None (ram, 0x623480, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b97c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b97c | (ram, 0x623480, 8)() |  | (ram, 0x623480, 8) | inferred |
| 1 | 0x32b97c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b970\n0x32b97c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b970 | 0x32b97c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b970\n0x32b97f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b970 | 0x32b97f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x623480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadTextures["LoadTextures"]
    Init2_caller["Init2"]
    Init2_caller --> LoadTextures
    LoadTextures_callee["LoadTextures"]
    LoadTextures -->|"call"| LoadTextures_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadTextures` | `CRadar` | `0x623480` | `0x32b97c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f69c` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CRadar::LoadTextures | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

