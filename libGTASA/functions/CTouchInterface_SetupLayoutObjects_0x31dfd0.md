# Function: `SetupLayoutObjects`

> **Qualified Name:** `CTouchInterface::SetupLayoutObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dfd0` |
| **Signature** | `void SetupLayoutObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dfd0` .. `0x31dfdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dfd0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetupLayoutObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupLayoutObjects @ 0x46ee5c | CTouchInterface
 */

void CTouchInterface::SetupLayoutObjects(void)

{
  SetupLayoutObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dfdc` | **CALL** | `` | `(ram, 0x46ee5c, 8)` | Direct function call |
| 1 | `0x31dfdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31dfd0 | — |
| stmt_0 | StmtNode | call | 0x31dfdc | 0 |
| expr_1 | ExprNode | None (ram, 0x46ee5c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dfdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dfdc | (ram, 0x46ee5c, 8)() |  | (ram, 0x46ee5c, 8) | inferred |
| 1 | 0x31dfdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dfd0\n0x31dfdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dfd0 | 0x31dfdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dfd0\n0x31dfdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dfd0 | 0x31dfdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ee5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupLayoutObjects["SetupLayoutObjects"]
    SetDefault_caller["SetDefault"]
    SetDefault_caller --> SetupLayoutObjects
    FUN_00462008_caller["FUN_00462008"]
    FUN_00462008_caller --> SetupLayoutObjects
    SetupLayoutObjects_callee["SetupLayoutObjects"]
    SetupLayoutObjects -->|"call"| SetupLayoutObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDefault` | `SelectScreen::SettingSelection` | `0x4632e0` |
| `FUN_00462008` | `—` | `0x462008` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupLayoutObjects` | `CTouchInterface` | `0x46ee5c` | `0x31dfdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463308` | SelectScreen::SettingSelection::SetDefault | SettingSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462260` | FUN_00462008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTouchInterface::SetupLayoutObjects | CTouchInterface | DATA | Yes | Yes |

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

