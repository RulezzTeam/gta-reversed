# Function: `ClearAllCrosshairs`

> **Qualified Name:** `CWeaponEffects::ClearAllCrosshairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323d70` |
| **Signature** | `void ClearAllCrosshairs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323d70` .. `0x323d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323d70
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void ClearAllCrosshairs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearAllCrosshairs @ 0x808dc4 | CWeaponEffects
 */

void CWeaponEffects::ClearAllCrosshairs(void)

{
  ClearAllCrosshairs();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323d7c` | **CALL** | `` | `(ram, 0x808dc4, 8)` | Direct function call |
| 1 | `0x323d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323d70 | — |
| stmt_0 | StmtNode | call | 0x323d7c | 0 |
| expr_1 | ExprNode | None (ram, 0x808dc4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323d7c | (ram, 0x808dc4, 8)() |  | (ram, 0x808dc4, 8) | inferred |
| 1 | 0x323d7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d70\n0x323d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323d70 | 0x323d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d70\n0x323d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323d70 | 0x323d7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808dc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearAllCrosshairs["ClearAllCrosshairs"]
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> ClearAllCrosshairs
    ClearAllCrosshairs_callee["ClearAllCrosshairs"]
    ClearAllCrosshairs -->|"call"| ClearAllCrosshairs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearAllCrosshairs` | `CWeaponEffects` | `0x808dc4` | `0x323d7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50d210` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWeaponEffects::ClearAllCrosshairs | CWeaponEffects | DATA | Yes | Yes |

## Class Context: `CWeaponEffects`

```mermaid
classDiagram
    class CWeaponEffects {
        bool m_bRender
        uint32 clearTargetTimer
        CVector m_vecTargetPos
        uint8 m_red
        uint8 m_green
        Shutdown()
        MarkTarget()
        ClearCrossHair()
        ClearCrossHairImmediately()
        ClearAllCrosshairs()
    }
    note "No inheritance relations found"
```

