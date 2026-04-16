# Function: `FUN_005d3ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3ee0` |
| **Signature** | `undefined FUN_005d3ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3ee0\n0x5d3efc"]
    BB1["Block 1\n0x5d3f00\n0x5d3f00"]
    BB2["Block 2\n0x5d3f02\n0x5d3f14"]
    BB3["Block 3\n0x5d3f16\n0x5d3f1b"]
    BB4["Block 4\n0x5d3f20\n0x5d3f2f"]
    BB5["Block 5\n0x5d3f31\n0x5d3f31"]
    BB6["Block 6\n0x5d3f36\n0x5d3f45"]
    BB7["Block 7\n0x5d3f47\n0x5d3f4b"]
    BB8["Block 8\n0x5d3f53\n0x5d3f6a"]
    BB9["Block 9\n0x5d3f6c\n0x5d3f79"]
    BB10["Block 10\n0x5d3f7b\n0x5d40de"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3ee0 | 0x5d3efc | 0 | 1 |
| 1 | 0x5d3f00 | 0x5d3f00 | 2 | 1 |
| 2 | 0x5d3f02 | 0x5d3f14 | 2 | 2 |
| 3 | 0x5d3f16 | 0x5d3f1b | 1 | 1 |
| 4 | 0x5d3f20 | 0x5d3f2f | 2 | 2 |
| 5 | 0x5d3f31 | 0x5d3f31 | 1 | 1 |
| 6 | 0x5d3f36 | 0x5d3f45 | 2 | 2 |
| 7 | 0x5d3f47 | 0x5d3f4b | 1 | 1 |
| 8 | 0x5d3f53 | 0x5d3f6a | 2 | 2 |
| 9 | 0x5d3f6c | 0x5d3f79 | 1 | 2 |
| 10 | 0x5d3f7b | 0x5d40de | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 9 |
| `puStack_4` | local | 7 |
| `puVar1` | local | 4 |
| `puVar2` | local | 3 |
| `puVar4` | local | 3 |
| `puVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3ee0["FUN_005d3ee0"]
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3ee0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3f08` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3f23` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3f39` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3f56` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3f82` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3f8e` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3f9a` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3fa6` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3fb2` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3fbe` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3fca` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3fd6` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3fe5` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3ff1` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3ffd` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4009` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4015` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4021` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d402d` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4039` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4048` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4054` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4060` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d406c` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4078` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4084` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4090` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d409c` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d40ab` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d40b7` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d40c3` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d40cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d159f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
