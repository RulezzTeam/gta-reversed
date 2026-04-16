# Function: `Use360ClassicVitalStatsHack`

> **Qualified Name:** `CHID::Use360ClassicVitalStatsHack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321370` |
| **Signature** | `bool Use360ClassicVitalStatsHack(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321370` .. `0x32137f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321370
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: bool Use360ClassicVitalStatsHack(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Use360ClassicVitalStatsHack @ 0x4467b4 | CHID
 * TYPE: bool | bool
 */

bool CHID::Use360ClassicVitalStatsHack(void)

{
  bool bVar1;
  
  bVar1 = Use360ClassicVitalStatsHack();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32137c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4467b4, 8)` | Direct function call |
| 1 | `0x32137c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321370 | — |
| stmt_0 | StmtNode | call | 0x32137c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4467b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32137c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32137c | (register, 0x4000, 1) = (ram, 0x4467b4, 8)() | (register, 0x4000, 1) | (ram, 0x4467b4, 8) | inferred |
| 1 | 0x32137c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321370\n0x32137c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321370 | 0x32137c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321370\n0x32137f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321370 | 0x32137f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4467b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Use360ClassicVitalStatsHack["Use360ClassicVitalStatsHack"]
    Update_caller["Update"]
    Update_caller --> Use360ClassicVitalStatsHack
    GetDisplayVitalStats_caller["GetDisplayVitalStats"]
    GetDisplayVitalStats_caller --> Use360ClassicVitalStatsHack
    Use360ClassicVitalStatsHack_callee["Use360ClassicVitalStatsHack"]
    Use360ClassicVitalStatsHack -->|"call"| Use360ClassicVitalStatsHack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetPlayerInfo` | `0x47cd98` |
| `GetDisplayVitalStats` | `CPad` | `0x5df310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Use360ClassicVitalStatsHack` | `CHID` | `0x4467b4` | `0x32137c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47ce5c` | CWidgetPlayerInfo::Update | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df364` | CPad::GetDisplayVitalStats | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CHID::Use360ClassicVitalStatsHack | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
