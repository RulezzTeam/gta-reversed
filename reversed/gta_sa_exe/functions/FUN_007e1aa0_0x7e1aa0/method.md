# Function: `FUN_007e1aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1aa0` |
| **Signature** | `undefined FUN_007e1aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1aa0\n0x7e1aba"]
    BB1["Block 1\n0x7e1aba\n0x7e1aba"]
    BB2["Block 2\n0x7e1abd\n0x7e1ae4"]
    BB3["Block 3\n0x7e1ae7\n0x7e1ae9"]
    BB4["Block 4\n0x7e1aeb\n0x7e1b01"]
    BB5["Block 5\n0x7e1b04\n0x7e1b14"]
    BB6["Block 6\n0x7e1b24\n0x7e1b27"]
    BB7["Block 7\n0x7e1b16\n0x7e1b20"]
    BB8["Block 8\n0x7e1b29\n0x7e1b29"]
    BB9["Block 9\n0x7e1b2b\n0x7e1b3d"]
    BB10["Block 10\n0x7e1b43\n0x7e1b87"]
    BB11["Block 11\n0x7e1bdb\n0x7e1be3"]
    BB12["Block 12\n0x7e1b89\n0x7e1b91"]
    BB13["Block 13\n0x7e1b93\n0x7e1b99"]
    BB14["Block 14\n0x7e1b9b\n0x7e1b9d"]
    BB15["Block 15\n0x7e1b9f\n0x7e1ba5"]
    BB16["Block 16\n0x7e1bc1\n0x7e1bda"]
    BB17["Block 17\n0x7e1ba7\n0x7e1bc0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1aa0 | 0x7e1aba | 0 | 1 |
| 1 | 0x7e1aba | 0x7e1aba | 2 | 2 |
| 2 | 0x7e1abd | 0x7e1ae4 | 1 | 1 |
| 3 | 0x7e1ae7 | 0x7e1ae9 | 1 | 2 |
| 4 | 0x7e1aeb | 0x7e1b01 | 1 | 1 |
| 5 | 0x7e1b04 | 0x7e1b14 | 2 | 2 |
| 6 | 0x7e1b24 | 0x7e1b27 | 1 | 2 |
| 7 | 0x7e1b16 | 0x7e1b20 | 1 | 2 |
| 8 | 0x7e1b29 | 0x7e1b29 | 2 | 1 |
| 9 | 0x7e1b2b | 0x7e1b3d | 3 | 2 |
| 10 | 0x7e1b43 | 0x7e1b87 | 1 | 2 |
| 11 | 0x7e1bdb | 0x7e1be3 | 2 | 0 |
| 12 | 0x7e1b89 | 0x7e1b91 | 1 | 2 |
| 13 | 0x7e1b93 | 0x7e1b99 | 1 | 2 |
| 14 | 0x7e1b9b | 0x7e1b9d | 2 | 2 |
| 15 | 0x7e1b9f | 0x7e1ba5 | 1 | 2 |
| 16 | 0x7e1bc1 | 0x7e1bda | 2 | 0 |
| 17 | 0x7e1ba7 | 0x7e1bc0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 8 |
| `bVar4` | local | 3 |
| `bVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `uStack_6` | local | 8 |
| `uStack_7` | local | 8 |
| `uStack_8` | local | 8 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e1aa0["FUN_007e1aa0"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e1aa0
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007e1aa0
    FUN_007e2ee0_caller["FUN_007e2ee0"]
    FUN_007e2ee0_caller --> FUN_007e1aa0
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007e1aa0
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e1aa0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e1aa0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e1aa0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e1aa0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e1aa0 -->|"call"| FUN_007da850_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e1aa0 -->|"call"| FUN_007d3620_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e1aa0 -->|"call"| FUN_007d3550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` |
| `FUN_007d3e90` | `—` | `0x7d3e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e1acc` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e1ad4` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e1af4` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e1afc` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e1b33` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e1bad` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e1bc7` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d405e` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d43eb` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d44df` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e35c9` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e363d` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e365b` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e482c` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e487e` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e48c9` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
