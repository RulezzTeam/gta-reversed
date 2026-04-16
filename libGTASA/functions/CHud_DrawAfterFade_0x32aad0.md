# Function: `DrawAfterFade`

> **Qualified Name:** `CHud::DrawAfterFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32aad0` |
| **Signature** | `void DrawAfterFade(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32aad0` .. `0x32aadf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32aad0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawAfterFade(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawAfterFade @ 0x61f9b0 | CHud
 */

void CHud::DrawAfterFade(void)

{
  DrawAfterFade();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32aadc` | **CALL** | `` | `(ram, 0x61f9b0, 8)` | Direct function call |
| 1 | `0x32aadc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32aad0 | — |
| stmt_0 | StmtNode | call | 0x32aadc | 0 |
| expr_1 | ExprNode | None (ram, 0x61f9b0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32aadc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32aadc | (ram, 0x61f9b0, 8)() |  | (ram, 0x61f9b0, 8) | inferred |
| 1 | 0x32aadc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aad0\n0x32aadc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32aad0 | 0x32aadc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32aad0\n0x32aadf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32aad0 | 0x32aadf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61f9b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAfterFade["DrawAfterFade"]
    Idle_caller["Idle"]
    Idle_caller --> DrawAfterFade
    Render2dStuffAfterFade_caller["Render2dStuffAfterFade"]
    Render2dStuffAfterFade_caller --> DrawAfterFade
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> DrawAfterFade
    DrawAfterFade_callee["DrawAfterFade"]
    DrawAfterFade -->|"call"| DrawAfterFade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |
| `Render2dStuffAfterFade` | `—` | `0x5d8b00` |
| `FrontendIdle` | `—` | `0x5d92c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawAfterFade` | `CHud` | `0x61f9b0` | `0x32aadc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8b08` | Render2dStuffAfterFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d91cc` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d93a8` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CHud::DrawAfterFade | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

