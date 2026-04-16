# Function: `FUN_01169680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169680` |
| **Signature** | `undefined FUN_01169680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1169680\n0x116969c"]
    BB1["Block 1\n0x11696a2\n0x11696b8"]
    BB2["Block 2\n0x116969e\n0x11696a0"]
    BB3["Block 3\n0x11696ba\n0x11696bd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169680 | 0x116969c | 0 | 2 |
| 1 | 0x11696a2 | 0x11696b8 | 1 | 1 |
| 2 | 0x116969e | 0x11696a0 | 1 | 1 |
| 3 | 0x11696ba | 0x11696bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01169680["FUN_01169680"]
    FUN_011695e0_caller["FUN_011695e0"]
    FUN_011695e0_caller --> FUN_01169680
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_01169680 -->|"call"| FUN_0108a710_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_01169680 -->|"call"| FUN_0108a750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011695e0` | `—` | `0x11695e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x1169694` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x11696b3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169607` | FUN_011695e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116965d` | FUN_011695e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
