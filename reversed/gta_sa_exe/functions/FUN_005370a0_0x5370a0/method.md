# Function: `FUN_005370a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5370a0` |
| **Signature** | `undefined FUN_005370a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5370a0\n0x5370ab"]
    BB1["Block 1\n0x5370b0\n0x5370b5"]
    BB2["Block 2\n0x5370b7\n0x5370c1"]
    BB3["Block 3\n0x5370c3\n0x5370c8"]
    BB4["Block 4\n0x5370ca\n0x5370cf"]
    BB5["Block 5\n0x5370d1\n0x5370d6"]
    BB6["Block 6\n0x5370f9\n0x5370fd"]
    BB7["Block 7\n0x5370ff\n0x537106"]
    BB8["Block 8\n0x537108\n0x53710b"]
    BB9["Block 9\n0x53710d\n0x537112"]
    BB10["Block 10\n0x537135\n0x537140"]
    BB11["Block 11\n0x537142\n0x53714a"]
    BB12["Block 12\n0x53714c\n0x53714e"]
    BB13["Block 13\n0x537114\n0x537134"]
    BB14["Block 14\n0x5370d8\n0x5370f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5370a0 | 0x5370ab | 0 | 1 |
| 1 | 0x5370b0 | 0x5370b5 | 2 | 2 |
| 2 | 0x5370b7 | 0x5370c1 | 1 | 2 |
| 3 | 0x5370c3 | 0x5370c8 | 1 | 2 |
| 4 | 0x5370ca | 0x5370cf | 1 | 2 |
| 5 | 0x5370d1 | 0x5370d6 | 1 | 2 |
| 6 | 0x5370f9 | 0x5370fd | 4 | 2 |
| 7 | 0x5370ff | 0x537106 | 1 | 2 |
| 8 | 0x537108 | 0x53710b | 1 | 2 |
| 9 | 0x53710d | 0x537112 | 2 | 2 |
| 10 | 0x537135 | 0x537140 | 3 | 1 |
| 11 | 0x537142 | 0x53714a | 2 | 2 |
| 12 | 0x53714c | 0x53714e | 1 | 0 |
| 13 | 0x537114 | 0x537134 | 1 | 0 |
| 14 | 0x5370d8 | 0x5370f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar3` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |
| parameter | param_3 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005370a0["FUN_005370a0"]
    _strncpy_callee["_strncpy"]
    FUN_005370a0 -->|"call"| _strncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_005370a0 -->|"call"| _strncpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x5370e9` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x537125` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537183` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b394f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
