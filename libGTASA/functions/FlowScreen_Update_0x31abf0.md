# Function: `Update`

> **Qualified Name:** `FlowScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31abf0` |
| **Signature** | `void Update(FlowScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31abf0` .. `0x31abff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31abf0
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void Update(FlowScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x459b0c | FlowScreen
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: float | float
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */

void __thiscall FlowScreen::Update(FlowScreen *this,float deltaTime)

{
  Update(this,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31abfc` | **CALL** | `` | `(ram, 0x459b0c, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x31abfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| deltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FlowScreen * | 1 |
| deltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31abf0 | — |
| stmt_0 | StmtNode | call | 0x31abfc | 0 |
| expr_1 | ExprNode | None (ram, 0x459b0c, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31abfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31abfc | (ram, 0x459b0c, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x459b0c, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x31abfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abf0\n0x31abfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31abf0 | 0x31abfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31abf0\n0x31abff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31abf0 | 0x31abff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FlowScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x459b0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `MainMenuScreen` | `0x45872c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `FlowScreen` | `0x459b0c` | `0x31abfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458790` | MainMenuScreen::Update | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FlowScreen::Update | FlowScreen | DATA | Yes | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
