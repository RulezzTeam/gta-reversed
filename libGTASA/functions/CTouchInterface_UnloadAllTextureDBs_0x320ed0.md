# Function: `UnloadAllTextureDBs`

> **Qualified Name:** `CTouchInterface::UnloadAllTextureDBs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320ed0` |
| **Signature** | `void UnloadAllTextureDBs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320ed0` .. `0x320edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320ed0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void UnloadAllTextureDBs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UnloadAllTextureDBs @ 0x471b0c | CTouchInterface
 */

void CTouchInterface::UnloadAllTextureDBs(void)

{
  UnloadAllTextureDBs();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320edc` | **CALL** | `` | `(ram, 0x471b0c, 8)` | Direct function call |
| 1 | `0x320edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320ed0 | — |
| stmt_0 | StmtNode | call | 0x320edc | 0 |
| expr_1 | ExprNode | None (ram, 0x471b0c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320edc | (ram, 0x471b0c, 8)() |  | (ram, 0x471b0c, 8) | inferred |
| 1 | 0x320edc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ed0\n0x320edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320ed0 | 0x320edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320ed0\n0x320edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320ed0 | 0x320edf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471b0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnloadAllTextureDBs["UnloadAllTextureDBs"]
    AssignImage_caller["AssignImage"]
    AssignImage_caller --> UnloadAllTextureDBs
    UnloadAllTextureDBs_callee["UnloadAllTextureDBs"]
    UnloadAllTextureDBs -->|"call"| UnloadAllTextureDBs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignImage` | `CWidgetListShop` | `0x47bb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UnloadAllTextureDBs` | `CTouchInterface` | `0x471b0c` | `0x320edc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47bc54` | CWidgetListShop::AssignImage | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTouchInterface::UnloadAllTextureDBs | CTouchInterface | DATA | Yes | Yes |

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

