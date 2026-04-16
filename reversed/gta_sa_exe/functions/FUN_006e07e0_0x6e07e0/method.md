# Function: `FUN_006e07e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e07e0` |
| **Signature** | `undefined FUN_006e07e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6e07e0\n0x6e07ef"]
    BB1["Block 1\n0x6e07f9\n0x6e07f9"]
    BB2["Block 2\n0x6e07f1\n0x6e07f7"]
    BB3["Block 3\n0x6e07ff\n0x6e0805"]
    BB4["Block 4\n0x6e0807\n0x6e0819"]
    BB5["Block 5\n0x6e081f\n0x6e08cf"]
    BB6["Block 6\n0x6e08d1\n0x6e08d8"]
    BB7["Block 7\n0x6e08da\n0x6e08e8"]
    BB8["Block 8\n0x6e08f8\n0x6e08fb"]
    BB9["Block 9\n0x6e090a\n0x6e0914"]
    BB10["Block 10\n0x6e0919\n0x6e091c"]
    BB11["Block 11\n0x6e091e\n0x6e092f"]
    BB12["Block 12\n0x6e0932\n0x6e0938"]
    BB13["Block 13\n0x6e093e\n0x6e0944"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e07e0 | 0x6e07ef | 0 | 2 |
| 1 | 0x6e07f9 | 0x6e07f9 | 1 | 1 |
| 2 | 0x6e07f1 | 0x6e07f7 | 1 | 1 |
| 3 | 0x6e07ff | 0x6e0805 | 2 | 2 |
| 4 | 0x6e0807 | 0x6e0819 | 1 | 2 |
| 5 | 0x6e081f | 0x6e08cf | 2 | 2 |
| 6 | 0x6e08d1 | 0x6e08d8 | 1 | 2 |
| 7 | 0x6e08da | 0x6e08e8 | 1 | 2 |
| 8 | 0x6e08f8 | 0x6e08fb | 1 | 2 |
| 9 | 0x6e090a | 0x6e0914 | 2 | 1 |
| 10 | 0x6e0919 | 0x6e091c | 4 | 2 |
| 11 | 0x6e091e | 0x6e092f | 1 | 0 |
| 12 | 0x6e0932 | 0x6e0938 | 1 | 1 |
| 13 | 0x6e093e | 0x6e0944 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4590, 8) |
| call_arg | callee: (ram, 0x6d46e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x737c80, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e07e0["FUN_006e07e0"]
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_006e07e0
    FUN_006d4590_callee["FUN_006d4590"]
    FUN_006e07e0 -->|"call"| FUN_006d4590_callee
    FUN_006d46e0_callee["FUN_006d46e0"]
    FUN_006e07e0 -->|"call"| FUN_006d46e0_callee
    FUN_00737c80_callee["FUN_00737c80"]
    FUN_006e07e0 -->|"call"| FUN_00737c80_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006e07e0 -->|"call"| FUN_005df8f0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006e07e0 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_006e07e0 -->|"call"| thunk_FUN_0053f925_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3950` | `—` | `0x6e3950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d4590` | `—` | `0x6d4590` | `0x6e080a` | No | No |  |
| `FUN_006d46e0` | `—` | `0x6d46e0` | `0x6e0848` | No | No |  |
| `FUN_00737c80` | `—` | `0x737c80` | `0x6e08bf` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6e08d1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6e090a` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6e0914` | No | Yes | FUN_0053f925 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3a27` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
