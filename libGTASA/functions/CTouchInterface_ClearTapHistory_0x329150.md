# Function: `ClearTapHistory`

> **Qualified Name:** `CTouchInterface::ClearTapHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329150` |
| **Signature** | `void ClearTapHistory(WidgetIDs WidgetID)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329150` .. `0x32915f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329150
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void ClearTapHistory(WidgetIDs WidgetID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearTapHistory @ 0x4701dc | CTouchInterface
 * TYPE: WidgetIDs | WidgetIDs
 */

void CTouchInterface::ClearTapHistory(WidgetIDs WidgetID)

{
  ClearTapHistory(WidgetID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32915c` | **CALL** | `` | `(ram, 0x4701dc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32915c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetID | WidgetIDs | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329150 | — |
| stmt_0 | StmtNode | call | 0x32915c | 0 |
| expr_1 | ExprNode | None (ram, 0x4701dc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32915c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32915c | (ram, 0x4701dc, 8)((register, 0x4000, 4)) |  | (ram, 0x4701dc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32915c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329150\n0x32915c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329150 | 0x32915c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329150\n0x32915f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329150 | 0x32915f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetID | WidgetIDs |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4701dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearTapHistory["ClearTapHistory"]
    MeleeAttackJustDown_caller["MeleeAttackJustDown"]
    MeleeAttackJustDown_caller --> ClearTapHistory
    DiveJustDown_caller["DiveJustDown"]
    DiveJustDown_caller --> ClearTapHistory
    GetDuck_caller["GetDuck"]
    GetDuck_caller --> ClearTapHistory
    DuckJustDown_caller["DuckJustDown"]
    DuckJustDown_caller --> ClearTapHistory
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> ClearTapHistory
    ClearTapHistory_callee["ClearTapHistory"]
    ClearTapHistory -->|"call"| ClearTapHistory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MeleeAttackJustDown` | `CPad` | `0x5ddf84` |
| `DiveJustDown` | `CPad` | `0x5df00c` |
| `GetDuck` | `CPad` | `0x5dec10` |
| `DuckJustDown` | `CPad` | `0x5decb4` |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearTapHistory` | `CTouchInterface` | `0x4701dc` | `0x32915c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c43ec` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de134` | CPad::MeleeAttackJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dec84` | CPad::GetDuck | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ded44` | CPad::DuckJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df05c` | CPad::DiveJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTouchInterface::ClearTapHistory | CTouchInterface | DATA | Yes | Yes |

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

