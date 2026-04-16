# Function: `LoadAllTextureDBs`

> **Qualified Name:** `CTouchInterface::LoadAllTextureDBs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3229b0` |
| **Signature** | `void LoadAllTextureDBs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3229b0` .. `0x3229bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3229b0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void LoadAllTextureDBs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadAllTextureDBs @ 0x471ae0 | CTouchInterface
 */

void CTouchInterface::LoadAllTextureDBs(void)

{
  LoadAllTextureDBs();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3229bc` | **CALL** | `` | `(ram, 0x471ae0, 8)` | Direct function call |
| 1 | `0x3229bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3229b0 | — |
| stmt_0 | StmtNode | call | 0x3229bc | 0 |
| expr_1 | ExprNode | None (ram, 0x471ae0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3229bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3229bc | (ram, 0x471ae0, 8)() |  | (ram, 0x471ae0, 8) | inferred |
| 1 | 0x3229bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3229b0\n0x3229bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3229b0 | 0x3229bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3229b0\n0x3229bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3229b0 | 0x3229bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x471ae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllTextureDBs["LoadAllTextureDBs"]
    AssignImage_caller["AssignImage"]
    AssignImage_caller --> LoadAllTextureDBs
    LoadAllTextureDBs_callee["LoadAllTextureDBs"]
    LoadAllTextureDBs -->|"call"| LoadAllTextureDBs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignImage` | `CWidgetListShop` | `0x47bb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadAllTextureDBs` | `CTouchInterface` | `0x471ae0` | `0x3229bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47bbb8` | CWidgetListShop::AssignImage | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTouchInterface::LoadAllTextureDBs | CTouchInterface | DATA | Yes | Yes |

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

