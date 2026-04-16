# Function: `FUN_00692700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692700` |
| **Signature** | `undefined FUN_00692700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x692700\n0x69270b"]
    BB1["Block 1\n0x692724\n0x69272b"]
    BB2["Block 2\n0x69272d\n0x692737"]
    BB3["Block 3\n0x692793\n0x6927a4"]
    BB4["Block 4\n0x692739\n0x69273e"]
    BB5["Block 5\n0x69278b\n0x692790"]
    BB6["Block 6\n0x692740\n0x692758"]
    BB7["Block 7\n0x69275a\n0x692766"]
    BB8["Block 8\n0x69276d\n0x692788"]
    BB9["Block 9\n0x69270d\n0x692721"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692700 | 0x69270b | 0 | 2 |
| 1 | 0x692724 | 0x69272b | 1 | 2 |
| 2 | 0x69272d | 0x692737 | 1 | 2 |
| 3 | 0x692793 | 0x6927a4 | 2 | 0 |
| 4 | 0x692739 | 0x69273e | 1 | 2 |
| 5 | 0x69278b | 0x692790 | 1 | 0 |
| 6 | 0x692740 | 0x692758 | 1 | 2 |
| 7 | 0x69275a | 0x692766 | 1 | 1 |
| 8 | 0x69276d | 0x692788 | 2 | 0 |
| 9 | 0x69270d | 0x692721 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x692100, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x692100, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00692700["FUN_00692700"]
    FUN_00692100_callee["FUN_00692100"]
    FUN_00692700 -->|"call"| FUN_00692100_callee
    None_callee[""]
    FUN_00692700 --->|"indirect"| None_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692700 -->|"call"| FUN_004cebe0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692700 -->|"call"| FUN_004cebe0_callee
    FUN_00692100_callee["FUN_00692100"]
    FUN_00692700 -->|"call"| FUN_00692100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00692100` | `—` | `0x692100` | `0x69271a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x692731` | Yes | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x692747` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x692761` | No | No |  |
| `FUN_00692100` | `—` | `0x692100` | `0x69279c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870c04` | — | — | DATA | No | Yes |
