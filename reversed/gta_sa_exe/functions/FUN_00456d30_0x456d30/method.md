# Function: `FUN_00456d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x456d30` |
| **Signature** | `undefined FUN_00456d30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x456d30\n0x456d37"]
    BB1["Block 1\n0x456d40\n0x456d45"]
    BB2["Block 2\n0x456d4b\n0x456d65"]
    BB3["Block 3\n0x456d67\n0x456d70"]
    BB4["Block 4\n0x456d72\n0x456d8d"]
    BB5["Block 5\n0x456d8f\n0x456d98"]
    BB6["Block 6\n0x456d9a\n0x456db5"]
    BB7["Block 7\n0x456db7\n0x456dc0"]
    BB8["Block 8\n0x456dc2\n0x456dca"]
    BB9["Block 9\n0x456dce\n0x456dd7"]
    BB10["Block 10\n0x456ddd\n0x456ddf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x456d30 | 0x456d37 | 0 | 1 |
| 1 | 0x456d40 | 0x456d45 | 2 | 2 |
| 2 | 0x456d4b | 0x456d65 | 1 | 2 |
| 3 | 0x456d67 | 0x456d70 | 1 | 2 |
| 4 | 0x456d72 | 0x456d8d | 1 | 2 |
| 5 | 0x456d8f | 0x456d98 | 1 | 2 |
| 6 | 0x456d9a | 0x456db5 | 1 | 2 |
| 7 | 0x456db7 | 0x456dc0 | 1 | 2 |
| 8 | 0x456dc2 | 0x456dca | 1 | 1 |
| 9 | 0x456dce | 0x456dd7 | 8 | 2 |
| 10 | 0x456ddd | 0x456ddf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `psVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4556c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00456d30["FUN_00456d30"]
    FUN_00592230_caller["FUN_00592230"]
    FUN_00592230_caller --> FUN_00456d30
    FUN_004556c0_callee["FUN_004556c0"]
    FUN_00456d30 -->|"call"| FUN_004556c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592230` | `—` | `0x592230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x456dc5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5922a3` | FUN_00592230 | — | UNCONDITIONAL_CALL | Yes | Yes |
