# Function: `FUN_004d6820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6820` |
| **Signature** | `undefined FUN_004d6820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6820\n0x4d6831"]
    BB1["Block 1\n0x4d6831\n0x4d6831"]
    BB2["Block 2\n0x4d6840\n0x4d6847"]
    BB3["Block 3\n0x4d6849\n0x4d684f"]
    BB4["Block 4\n0x4d6851\n0x4d6853"]
    BB5["Block 5\n0x4d6855\n0x4d6859"]
    BB6["Block 6\n0x4d6863\n0x4d6863"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6820 | 0x4d6831 | 0 | 1 |
| 1 | 0x4d6831 | 0x4d6831 | 4 | 2 |
| 2 | 0x4d6840 | 0x4d6847 | 1 | 2 |
| 3 | 0x4d6849 | 0x4d684f | 1 | 2 |
| 4 | 0x4d6851 | 0x4d6853 | 2 | 2 |
| 5 | 0x4d6855 | 0x4d6859 | 1 | 1 |
| 6 | 0x4d6863 | 0x4d6863 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar3` | local | 1 |
| `puVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6820["FUN_004d6820"]
    FUN_0045b4d0_caller["FUN_0045b4d0"]
    FUN_0045b4d0_caller --> FUN_004d6820
    None_callee[""]
    FUN_004d6820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045b4d0` | `—` | `0x45b4d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d6859` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45b660` | FUN_0045b4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
