# Function: `FUN_004e07a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e07a0` |
| **Signature** | `undefined FUN_004e07a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4e07a0\n0x4e07a8"]
    BB1["Block 1\n0x4e07ae\n0x4e07ba"]
    BB2["Block 2\n0x4e07c0\n0x4e07cd"]
    BB3["Block 3\n0x4e07d3\n0x4e07da"]
    BB4["Block 4\n0x4e07e0\n0x4e07e4"]
    BB5["Block 5\n0x4e07ea\n0x4e07f6"]
    BB6["Block 6\n0x4e07fc\n0x4e0801"]
    BB7["Block 7\n0x4e0810\n0x4e0821"]
    BB8["Block 8\n0x4e0823\n0x4e082b"]
    BB9["Block 9\n0x4e082d\n0x4e0831"]
    BB10["Block 10\n0x4e08eb\n0x4e08ec"]
    BB11["Block 11\n0x4e0837\n0x4e083e"]
    BB12["Block 12\n0x4e0840\n0x4e08e1"]
    BB13["Block 13\n0x4e08eb\n0x4e08ec"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e07a0 | 0x4e07a8 | 0 | 2 |
| 1 | 0x4e07ae | 0x4e07ba | 1 | 2 |
| 2 | 0x4e07c0 | 0x4e07cd | 1 | 2 |
| 3 | 0x4e07d3 | 0x4e07da | 1 | 2 |
| 4 | 0x4e07e0 | 0x4e07e4 | 1 | 2 |
| 5 | 0x4e07ea | 0x4e07f6 | 1 | 2 |
| 6 | 0x4e07fc | 0x4e0801 | 1 | 1 |
| 7 | 0x4e0810 | 0x4e0821 | 2 | 2 |
| 8 | 0x4e0823 | 0x4e082b | 1 | 2 |
| 9 | 0x4e082d | 0x4e0831 | 1 | 2 |
| 10 | 0x4e08eb | 0x4e08ec | 1 | 0 |
| 11 | 0x4e0837 | 0x4e083e | 3 | 2 |
| 12 | 0x4e0840 | 0x4e08e1 | 1 | 1 |
| 13 | 0x4e08eb | 0x4e08ec | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 8 |
| `puVar2` | local | 1 |
| `sVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | undefined4 |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e03b0, 8) |
| call_arg | callee: (ram, 0x4e01b0, 8) |
| global_write | addr: (unique, 0x1000012c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x10000138, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000154, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e07a0["FUN_004e07a0"]
    FUN_004d8ed0_caller["FUN_004d8ed0"]
    FUN_004d8ed0_caller --> FUN_004e07a0
    FUN_004e03b0_callee["FUN_004e03b0"]
    FUN_004e07a0 -->|"call"| FUN_004e03b0_callee
    FUN_004e01b0_callee["FUN_004e01b0"]
    FUN_004e07a0 -->|"call"| FUN_004e01b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8ed0` | `—` | `0x4d8ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e03b0` | `—` | `0x4e03b0` | `0x4e07ef` | No | No |  |
| `FUN_004e01b0` | `—` | `0x4e01b0` | `0x4e0843` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8edd` | FUN_004d8ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
