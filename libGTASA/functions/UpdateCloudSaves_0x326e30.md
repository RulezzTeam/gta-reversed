# Function: `UpdateCloudSaves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326e30` |
| **Signature** | `void UpdateCloudSaves(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326e30` .. `0x326e3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326e30
 * Signature: void UpdateCloudSaves(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCloudSaves @ 0x441d34 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateCloudSaves(void)

{
  UpdateCloudSaves();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326e3c` | **CALL** | `` | `(ram, 0x441d34, 8)` | Direct function call |
| 1 | `0x326e3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x326e30 | — |
| stmt_0 | StmtNode | call | 0x326e3c | 0 |
| expr_1 | ExprNode | None (ram, 0x441d34, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326e3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326e3c | (ram, 0x441d34, 8)() |  | (ram, 0x441d34, 8) | inferred |
| 1 | 0x326e3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e30\n0x326e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326e30 | 0x326e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326e30\n0x326e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326e30 | 0x326e3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441d34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCloudSaves["UpdateCloudSaves"]
    OnLoadGame_caller["OnLoadGame"]
    OnLoadGame_caller --> UpdateCloudSaves
    UpdateCloudSaves_callee["UpdateCloudSaves"]
    UpdateCloudSaves -->|"call"| UpdateCloudSaves_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnLoadGame` | `StartGameScreen` | `0x465f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCloudSaves` | `—` | `0x441d34` | `0x326e3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465f4c` | StartGameScreen::OnLoadGame | StartGameScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | UpdateCloudSaves | — | DATA | Yes | Yes |
