# Function: `FUN_004c7870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7870` |
| **Signature** | `undefined FUN_004c7870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7870\n0x4c7892"]
    BB1["Block 1\n0x4c7894\n0x4c7894"]
    BB2["Block 2\n0x4c7894\n0x4c7894"]
    BB3["Block 3\n0x4c7896\n0x4c7896"]
    BB4["Block 4\n0x4c789f\n0x4c78ab"]
    BB5["Block 5\n0x4c78ad\n0x4c78ad"]
    BB6["Block 6\n0x4c78ad\n0x4c78ad"]
    BB7["Block 7\n0x4c78af\n0x4c78af"]
    BB8["Block 8\n0x4c78b8\n0x4c78c8"]
    BB9["Block 9\n0x4c78d1\n0x4c78f2"]
    BB10["Block 10\n0x4c78f4\n0x4c7906"]
    BB11["Block 11\n0x4c790f\n0x4c790f"]
    BB12["Block 12\n0x4c7908\n0x4c790d"]
    BB13["Block 13\n0x4c78ca\n0x4c78cf"]
    BB14["Block 14\n0x4c78b1\n0x4c78b6"]
    BB15["Block 15\n0x4c7898\n0x4c789d"]
    BB16["Block 16\n0x4c7914\n0x4c792e"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7870 | 0x4c7892 | 0 | 1 |
| 1 | 0x4c7894 | 0x4c7894 | 2 | 2 |
| 2 | 0x4c7894 | 0x4c7894 | 1 | 2 |
| 3 | 0x4c7896 | 0x4c7896 | 2 | 2 |
| 4 | 0x4c789f | 0x4c78ab | 1 | 1 |
| 5 | 0x4c78ad | 0x4c78ad | 2 | 2 |
| 6 | 0x4c78ad | 0x4c78ad | 1 | 2 |
| 7 | 0x4c78af | 0x4c78af | 2 | 2 |
| 8 | 0x4c78b8 | 0x4c78c8 | 1 | 2 |
| 9 | 0x4c78d1 | 0x4c78f2 | 1 | 2 |
| 10 | 0x4c78f4 | 0x4c7906 | 1 | 2 |
| 11 | 0x4c790f | 0x4c790f | 1 | 1 |
| 12 | 0x4c7908 | 0x4c790d | 2 | 1 |
| 13 | 0x4c78ca | 0x4c78cf | 1 | 1 |
| 14 | 0x4c78b1 | 0x4c78b6 | 1 | 1 |
| 15 | 0x4c7898 | 0x4c789d | 1 | 1 |
| 16 | 0x4c7914 | 0x4c792e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 1 |
| `bVar5` | local | 8 |
| `iVar3` | local | 7 |
| `param_1` | param | 10 |
| `pcVar2` | local | 7 |
| `pcVar4` | local | 6 |
| `puVar6` | local | 6 |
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
| call_arg | callee: (ram, 0x822650, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| call_arg | callee: (ram, 0x4c7720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7870["FUN_004c7870"]
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c7870 -->|"call"| thunk_FUN_00405ac5_callee
    _strstr_callee["_strstr"]
    FUN_004c7870 -->|"call"| _strstr_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_004c7870 -->|"call"| FUN_0074c790_callee
    _strncmp_callee["_strncmp"]
    FUN_004c7870 -->|"call"| _strncmp_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_004c7870 -->|"call"| FUN_007328a0_callee
    FUN_004c7720_callee["FUN_004c7720"]
    FUN_004c7870 -->|"call"| FUN_004c7720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c787c` | No | Yes | FUN_00405ac5 |
| `_strstr` | `—` | `0x822650` | `0x4c78be` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x4c78e4` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4c78fc` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c7915` | No | No |  |
| `FUN_004c7720` | `—` | `0x4c7720` | `0x4c7920` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7b53` | FUN_004c7b10 | — | DATA | No | Yes |
