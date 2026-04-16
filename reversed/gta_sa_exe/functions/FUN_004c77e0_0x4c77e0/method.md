# Function: `FUN_004c77e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c77e0` |
| **Signature** | `undefined FUN_004c77e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c77e0\n0x4c7801"]
    BB1["Block 1\n0x4c780a\n0x4c782b"]
    BB2["Block 2\n0x4c782d\n0x4c783f"]
    BB3["Block 3\n0x4c7848\n0x4c7848"]
    BB4["Block 4\n0x4c7841\n0x4c7846"]
    BB5["Block 5\n0x4c7803\n0x4c7808"]
    BB6["Block 6\n0x4c784d\n0x4c7865"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c77e0 | 0x4c7801 | 0 | 2 |
| 1 | 0x4c780a | 0x4c782b | 1 | 2 |
| 2 | 0x4c782d | 0x4c783f | 1 | 2 |
| 3 | 0x4c7848 | 0x4c7848 | 1 | 1 |
| 4 | 0x4c7841 | 0x4c7846 | 2 | 1 |
| 5 | 0x4c7803 | 0x4c7808 | 1 | 1 |
| 6 | 0x4c784d | 0x4c7865 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 10 |
| `pcVar2` | local | 1 |
| `puVar4` | local | 4 |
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
    FUN_004c77e0["FUN_004c77e0"]
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c77e0 -->|"call"| thunk_FUN_00405ac5_callee
    _strstr_callee["_strstr"]
    FUN_004c77e0 -->|"call"| _strstr_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_004c77e0 -->|"call"| FUN_0074c790_callee
    _strncmp_callee["_strncmp"]
    FUN_004c77e0 -->|"call"| _strncmp_callee
    FUN_007328a0_callee["FUN_007328a0"]
    FUN_004c77e0 -->|"call"| FUN_007328a0_callee
    FUN_004c7720_callee["FUN_004c7720"]
    FUN_004c77e0 -->|"call"| FUN_004c7720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c77ea` | No | Yes | FUN_00405ac5 |
| `_strstr` | `—` | `0x822650` | `0x4c77f7` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x4c781d` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x4c7835` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x4c784e` | No | No |  |
| `FUN_004c7720` | `—` | `0x4c7720` | `0x4c7859` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7b62` | FUN_004c7b10 | — | DATA | No | Yes |
