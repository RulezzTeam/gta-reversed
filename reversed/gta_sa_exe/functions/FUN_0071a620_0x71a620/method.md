# Function: `FUN_0071a620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a620` |
| **Signature** | `undefined FUN_0071a620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x71a620\n0x71a641"]
    BB1["Block 1\n0x71a677\n0x71a683"]
    BB2["Block 2\n0x71a699\n0x71a6a5"]
    BB3["Block 3\n0x71a685\n0x71a697"]
    BB4["Block 4\n0x71a6ab\n0x71a6ab"]
    BB5["Block 5\n0x71a643\n0x71a675"]
    BB6["Block 6\n0x71a6b1\n0x71a6f5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71a620 | 0x71a641 | 0 | 2 |
| 1 | 0x71a677 | 0x71a683 | 1 | 2 |
| 2 | 0x71a699 | 0x71a6a5 | 1 | 1 |
| 3 | 0x71a685 | 0x71a697 | 1 | 1 |
| 4 | 0x71a6ab | 0x71a6ab | 2 | 1 |
| 5 | 0x71a643 | 0x71a675 | 1 | 1 |
| 6 | 0x71a6b1 | 0x71a6f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71a220, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071a620["FUN_0071a620"]
    FUN_00578f50_caller["FUN_00578f50"]
    FUN_00578f50_caller --> FUN_0071a620
    FUN_0071a700_caller["FUN_0071a700"]
    FUN_0071a700_caller --> FUN_0071a620
    FUN_0071a220_callee["FUN_0071a220"]
    FUN_0071a620 -->|"call"| FUN_0071a220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578f50` | `—` | `0x578f50` |
| `FUN_0071a700` | `—` | `0x71a700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071a220` | `—` | `0x71a220` | `0x71a631` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71a77b` | FUN_0071a700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57907c` | FUN_00578f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
