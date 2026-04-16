# Function: `Update`

> **Qualified Name:** `CMovingThings::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324070` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMovingThings` |
| **Class** | `CMovingThings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324070` .. `0x32407f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324070
 * Qualified namespace: CMovingThings
 * Class / struct (namespace): CMovingThings
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x7ca130 | CMovingThings
 */

void CMovingThings::Update(void)

{
  Update();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32407c` | **CALL** | `` | `(ram, 0x7ca130, 8)` | Direct function call |
| 1 | `0x32407c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324070 | — |
| stmt_0 | StmtNode | call | 0x32407c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ca130, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32407c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32407c | (ram, 0x7ca130, 8)() |  | (ram, 0x7ca130, 8) | inferred |
| 1 | 0x32407c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324070\n0x32407c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324070 | 0x32407c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324070\n0x32407f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324070 | 0x32407f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ca130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Process_caller["Process"]
    Process_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CMovingThings` | `0x7ca130` | `0x32407c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d649c` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CMovingThings::Update | CMovingThings | DATA | Yes | Yes |

## Class Context: `CMovingThings`

```mermaid
classDiagram
    class CMovingThings {
        undefined ?
        Init()
        Update()
        Render_BeforeClouds()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

