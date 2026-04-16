# Function: `SwitchPoliceHelis`

> **Qualified Name:** `CHeli::SwitchPoliceHelis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e730` |
| **Signature** | `void SwitchPoliceHelis(bool bSwitch)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e730` .. `0x31e73f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e730
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void SwitchPoliceHelis(bool bSwitch)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchPoliceHelis @ 0x796d44 | CHeli
 * TYPE: bool | bool
 */

void CHeli::SwitchPoliceHelis(bool bSwitch)

{
  SwitchPoliceHelis(bSwitch);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e73c` | **CALL** | `` | `(ram, 0x796d44, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x31e73c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSwitch | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSwitch | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e730 | — |
| stmt_0 | StmtNode | call | 0x31e73c | 0 |
| expr_1 | ExprNode | None (ram, 0x796d44, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31e73c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e73c | (ram, 0x796d44, 8)((register, 0x4000, 1)) |  | (ram, 0x796d44, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x31e73c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e730\n0x31e73c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e730 | 0x31e73c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e730\n0x31e73f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e730 | 0x31e73f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSwitch | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x796d44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchPoliceHelis["SwitchPoliceHelis"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> SwitchPoliceHelis
    SwitchPoliceHelis_callee["SwitchPoliceHelis"]
    SwitchPoliceHelis -->|"call"| SwitchPoliceHelis_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchPoliceHelis` | `CHeli` | `0x796d44` | `0x31e73c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5082ec` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CHeli::SwitchPoliceHelis | CHeli | DATA | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
