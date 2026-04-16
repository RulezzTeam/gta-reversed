# Function: `DeactivatePlayerPed`

> **Qualified Name:** `CPlayerPed::DeactivatePlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329390` |
| **Signature** | `void DeactivatePlayerPed(int32 nPlayerNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329390` .. `0x32939f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329390
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void DeactivatePlayerPed(int32 nPlayerNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeactivatePlayerPed @ 0x6c1140 | CPlayerPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CPlayerPed::DeactivatePlayerPed(int32 nPlayerNum)

{
  DeactivatePlayerPed(nPlayerNum);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32939c` | **CALL** | `` | `(ram, 0x6c1140, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32939c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPlayerNum | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPlayerNum | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329390 | — |
| stmt_0 | StmtNode | call | 0x32939c | 0 |
| expr_1 | ExprNode | None (ram, 0x6c1140, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32939c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32939c | (ram, 0x6c1140, 8)((register, 0x4000, 4)) |  | (ram, 0x6c1140, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32939c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329390\n0x32939c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329390 | 0x32939c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329390\n0x32939f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329390 | 0x32939f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPlayerNum | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c1140, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeactivatePlayerPed["DeactivatePlayerPed"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> DeactivatePlayerPed
    DeactivatePlayerPed_callee["DeactivatePlayerPed"]
    DeactivatePlayerPed -->|"call"| DeactivatePlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeactivatePlayerPed` | `CPlayerPed` | `0x6c1140` | `0x32939c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f4db0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CPlayerPed::DeactivatePlayerPed | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
