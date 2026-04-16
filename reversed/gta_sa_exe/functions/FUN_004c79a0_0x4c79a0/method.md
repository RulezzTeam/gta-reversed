# Function: `FUN_004c79a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c79a0` |
| **Signature** | `undefined FUN_004c79a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4c79a0\n0x4c79da"]
    BB1["Block 1\n0x4c79dc\n0x4c79dc"]
    BB2["Block 2\n0x4c79dc\n0x4c79dc"]
    BB3["Block 3\n0x4c79de\n0x4c79de"]
    BB4["Block 4\n0x4c79e0\n0x4c79f0"]
    BB5["Block 5\n0x4c79f9\n0x4c79ff"]
    BB6["Block 6\n0x4c7a08\n0x4c7a08"]
    BB7["Block 7\n0x4c7a01\n0x4c7a06"]
    BB8["Block 8\n0x4c79f2\n0x4c79f7"]
    BB9["Block 9\n0x4c7a0d\n0x4c7a27"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c79a0 | 0x4c79da | 0 | 1 |
| 1 | 0x4c79dc | 0x4c79dc | 2 | 2 |
| 2 | 0x4c79dc | 0x4c79dc | 1 | 2 |
| 3 | 0x4c79de | 0x4c79de | 2 | 2 |
| 4 | 0x4c79e0 | 0x4c79f0 | 1 | 2 |
| 5 | 0x4c79f9 | 0x4c79ff | 1 | 2 |
| 6 | 0x4c7a08 | 0x4c7a08 | 2 | 1 |
| 7 | 0x4c7a01 | 0x4c7a06 | 1 | 1 |
| 8 | 0x4c79f2 | 0x4c79f7 | 1 | 1 |
| 9 | 0x4c7a0d | 0x4c7a27 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 1 |
| `bVar5` | local | 4 |
| `iVar3` | local | 3 |
| `param_1` | param | 9 |
| `pcVar2` | local | 4 |
| `pcVar4` | local | 3 |
| `puVar6` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x822650, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| call_arg | callee: (ram, 0x4c7720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c79a0["FUN_004c79a0"]
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c79a0 -->|"call"| thunk_FUN_00405ac5_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_004c79a0 -->|"call"| FUN_0074c790_callee
    _strstr_callee["_strstr"]
    FUN_004c79a0 -->|"call"| _strstr_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_004c79a0 -->|"call"| FUN_007328a0_callee
    FUN_004c7720_callee["FUN_004c7720"]
    FUN_004c79a0 -->|"call"| FUN_004c7720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c79ac` | No | Yes | FUN_00405ac5 |
| `FUN_0074c790` | `—` | `0x74c790` | `0x4c79c6` | No | No |  |
| `_strstr` | `—` | `0x822650` | `0x4c79e6` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c7a0e` | No | No |  |
| `FUN_004c7720` | `—` | `0x4c7720` | `0x4c7a19` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7b3f` | FUN_004c7b10 | — | DATA | No | Yes |
