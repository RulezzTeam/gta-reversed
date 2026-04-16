# Function: `CachePlayerControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ef00` |
| **Signature** | `void CachePlayerControls(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ef00` .. `0x32ef0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ef00
 * Signature: void CachePlayerControls(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CachePlayerControls @ 0x467eec | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CachePlayerControls(void)

{
  CachePlayerControls();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ef0c` | **CALL** | `` | `(ram, 0x467eec, 8)` | Direct function call |
| 1 | `0x32ef0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ef00 | — |
| stmt_0 | StmtNode | call | 0x32ef0c | 0 |
| expr_1 | ExprNode | None (ram, 0x467eec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ef0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ef0c | (ram, 0x467eec, 8)() |  | (ram, 0x467eec, 8) | inferred |
| 1 | 0x32ef0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef00\n0x32ef0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ef00 | 0x32ef0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ef00\n0x32ef0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ef00 | 0x32ef0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467eec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CachePlayerControls["CachePlayerControls"]
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> CachePlayerControls
    Render_caller["Render"]
    Render_caller --> CachePlayerControls
    InitForRetry_caller["InitForRetry"]
    InitForRetry_caller --> CachePlayerControls
    InitForNag_caller["InitForNag"]
    InitForNag_caller --> CachePlayerControls
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> CachePlayerControls
    HandleInput_caller["HandleInput"]
    HandleInput_caller --> CachePlayerControls
    CachePlayerControls_callee["CachePlayerControls"]
    CachePlayerControls -->|"call"| CachePlayerControls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleInput` | `DeleteScreen::DeleteScreenSelection` | `0x466838` |
| `Render` | `DownloadScreen` | `0x466c30` |
| `InitForRetry` | `MobileMenu` | `0x457830` |
| `InitForNag` | `MobileMenu` | `0x457af4` |
| `HandleInput` | `SaveScreen::SaveScreenSelection` | `0x466f3c` |
| `HandleInput` | `LoadScreen::LoadScreenSelection` | `0x4664f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CachePlayerControls` | `—` | `0x467eec` | `0x32ef0c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4665bc` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4668f8` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466dec` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467034` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457898` | MobileMenu::InitForRetry | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b70` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CachePlayerControls | — | DATA | Yes | Yes |
