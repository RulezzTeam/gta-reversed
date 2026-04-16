# Function: `FUN_004c4f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4f70` |
| **Signature** | `undefined FUN_004c4f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4f70\n0x4c4f79"]
    BB1["Block 1\n0x4c4f7b\n0x4c4f86"]
    BB2["Block 2\n0x4c4fa1\n0x4c4faa"]
    BB3["Block 3\n0x4c4fac\n0x4c4fb7"]
    BB4["Block 4\n0x4c4fb9\n0x4c4fc7"]
    BB5["Block 5\n0x4c4fcd\n0x4c4fcd"]
    BB6["Block 6\n0x4c4fc9\n0x4c4fcb"]
    BB7["Block 7\n0x4c4fcf\n0x4c4fcf"]
    BB8["Block 8\n0x4c4fd2\n0x4c4ff0"]
    BB9["Block 9\n0x4c4ff2\n0x4c4fff"]
    BB10["Block 10\n0x4c5002\n0x4c5019"]
    BB11["Block 11\n0x4c501f\n0x4c5032"]
    BB12["Block 12\n0x4c5101\n0x4c5103"]
    BB13["Block 13\n0x4c5038\n0x4c503c"]
    BB14["Block 14\n0x4c503e\n0x4c5050"]
    BB15["Block 15\n0x4c503c\n0x4c503c"]
    BB16["Block 16\n0x4c4f88\n0x4c4f8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4f70 | 0x4c4f79 | 0 | 2 |
| 1 | 0x4c4f7b | 0x4c4f86 | 1 | 2 |
| 2 | 0x4c4fa1 | 0x4c4faa | 2 | 2 |
| 3 | 0x4c4fac | 0x4c4fb7 | 1 | 2 |
| 4 | 0x4c4fb9 | 0x4c4fc7 | 1 | 2 |
| 5 | 0x4c4fcd | 0x4c4fcd | 1 | 1 |
| 6 | 0x4c4fc9 | 0x4c4fcb | 1 | 1 |
| 7 | 0x4c4fcf | 0x4c4fcf | 2 | 1 |
| 8 | 0x4c4fd2 | 0x4c4ff0 | 3 | 2 |
| 9 | 0x4c4ff2 | 0x4c4fff | 1 | 1 |
| 10 | 0x4c5002 | 0x4c5019 | 2 | 2 |
| 11 | 0x4c501f | 0x4c5032 | 1 | 2 |
| 12 | 0x4c5101 | 0x4c5103 | 2 | 0 |
| 13 | 0x4c5038 | 0x4c503c | 1 | 2 |
| 14 | 0x4c503e | 0x4c5050 | 1 | 0 |
| 15 | 0x4c503c | 0x4c503c | 1 | 0 |
| 16 | 0x4c4f88 | 0x4c4f8c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uVar4` | local | 1 |
| `unaff_ESI` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734880, 8) |
| call_arg | callee: (ram, 0x401307, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734880, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x733750, 8) |
| call_arg | callee: (ram, 0x4c4b80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x4c5053, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4f70["FUN_004c4f70"]
    FUN_004c9910_caller["FUN_004c9910"]
    FUN_004c9910_caller --> FUN_004c4f70
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c4f70
    FUN_00734880_callee["FUN_00734880"]
    FUN_004c4f70 -->|"call"| FUN_00734880_callee
    FUN_00401307_callee["FUN_00401307"]
    FUN_004c4f70 -->|"call"| FUN_00401307_callee
    FUN_00734880_callee["FUN_00734880"]
    FUN_004c4f70 -->|"call"| FUN_00734880_callee
    FUN_00733750_callee["FUN_00733750"]
    FUN_004c4f70 -->|"call"| FUN_00733750_callee
    FUN_004c4b80_callee["FUN_004c4b80"]
    FUN_004c4f70 -->|"call"| FUN_004c4b80_callee
    None_callee[""]
    FUN_004c4f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c4f70 --->|"indirect"| None_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_004c4f70 -->|"call"| FUN_004d3fb0_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c4f70 -->|"call"| FUN_00749b70_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004c4f70 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004c4f70 -->|"call"| FUN_007c7550_callee
    FUN_004c5053_callee["FUN_004c5053"]
    FUN_004c4f70 -->|"call"| FUN_004c5053_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c4f70 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9910` | `—` | `0x4c9910` |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734880` | `—` | `0x734880` | `0x4c4f7c` | No | No |  |
| `FUN_00401307` | `—` | `0x401307` | `0x4c4f8c` | No | No |  |
| `FUN_00734880` | `—` | `0x734880` | `0x4c4fad` | No | No |  |
| `FUN_00733750` | `—` | `0x733750` | `0x4c4fd7` | No | No |  |
| `FUN_004c4b80` | `—` | `0x4c4b80` | `0x4c4fe1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4fea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4ff6` | Yes | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x4c4ffa` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c5009` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4c500f` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4c5023` | No | No |  |
| `FUN_004c5053` | `—` | `0x4c5053` | `0x4c503c` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c5046` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9611` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85bd70` | — | — | DATA | No | Yes |
| `0x4c7349` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9916` | FUN_004c9910 | — | UNCONDITIONAL_CALL | Yes | Yes |
