# Function: `FUN_00606e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606e70` |
| **Signature** | `undefined FUN_00606e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x606e70\n0x606e7d"]
    BB1["Block 1\n0x606e8d\n0x606e93"]
    BB2["Block 2\n0x606e7f\n0x606e8b"]
    BB3["Block 3\n0x606e99\n0x606ebb"]
    BB4["Block 4\n0x606ef0\n0x606ef3"]
    BB5["Block 5\n0x606f3f\n0x606f71"]
    BB6["Block 6\n0x606ef5\n0x606f1b"]
    BB7["Block 7\n0x606f2e\n0x606f3c"]
    BB8["Block 8\n0x606f1d\n0x606f2b"]
    BB9["Block 9\n0x606ebd\n0x606eed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606e70 | 0x606e7d | 0 | 2 |
| 1 | 0x606e8d | 0x606e93 | 1 | 1 |
| 2 | 0x606e7f | 0x606e8b | 1 | 1 |
| 3 | 0x606e99 | 0x606ebb | 2 | 2 |
| 4 | 0x606ef0 | 0x606ef3 | 1 | 2 |
| 5 | 0x606f3f | 0x606f71 | 1 | 0 |
| 6 | 0x606ef5 | 0x606f1b | 1 | 2 |
| 7 | 0x606f2e | 0x606f3c | 1 | 0 |
| 8 | 0x606f1d | 0x606f2b | 1 | 0 |
| 9 | 0x606ebd | 0x606eed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | char |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_10 | undefined2 * |
| parameter | param_11 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x28, 4) |
| global_write | addr: (stack, 0x2c, 4) |
| call_arg | callee: (ram, 0x6040d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x606060, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x606060, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6040d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00606e70["FUN_00606e70"]
    FUN_004b5730_caller["FUN_004b5730"]
    FUN_004b5730_caller --> FUN_00606e70
    FUN_004b56c0_caller["FUN_004b56c0"]
    FUN_004b56c0_caller --> FUN_00606e70
    FUN_006040d0_callee["FUN_006040d0"]
    FUN_00606e70 -->|"call"| FUN_006040d0_callee
    FUN_00606060_callee["FUN_00606060"]
    FUN_00606e70 -->|"call"| FUN_00606060_callee
    FUN_00606060_callee["FUN_00606060"]
    FUN_00606e70 -->|"call"| FUN_00606060_callee
    FUN_006040d0_callee["FUN_006040d0"]
    FUN_00606e70 -->|"call"| FUN_006040d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5730` | `—` | `0x4b5730` |
| `FUN_004b56c0` | `—` | `0x4b56c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006040d0` | `—` | `0x6040d0` | `0x606ee5` | No | No |  |
| `FUN_00606060` | `—` | `0x606060` | `0x606f23` | No | No |  |
| `FUN_00606060` | `—` | `0x606060` | `0x606f34` | No | No |  |
| `FUN_006040d0` | `—` | `0x6040d0` | `0x606f69` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5720` | FUN_004b56c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5783` | FUN_004b5730 | — | UNCONDITIONAL_CALL | Yes | Yes |
