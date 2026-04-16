# Function: `FUN_0065a3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65a3e0` |
| **Signature** | `undefined FUN_0065a3e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x65a3e0\n0x65a3f3"]
    BB1["Block 1\n0x65a3f5\n0x65a3f8"]
    BB2["Block 2\n0x65a417\n0x65a42a"]
    BB3["Block 3\n0x65a3fa\n0x65a3ff"]
    BB4["Block 4\n0x65a42d\n0x65a431"]
    BB5["Block 5\n0x65a401\n0x65a414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65a3e0 | 0x65a3f3 | 0 | 2 |
| 1 | 0x65a3f5 | 0x65a3f8 | 1 | 2 |
| 2 | 0x65a417 | 0x65a42a | 2 | 0 |
| 3 | 0x65a3fa | 0x65a3ff | 1 | 2 |
| 4 | 0x65a42d | 0x65a431 | 1 | 0 |
| 5 | 0x65a401 | 0x65a414 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x659620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x659620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065a3e0["FUN_0065a3e0"]
    None_callee[""]
    FUN_0065a3e0 --->|"indirect"| None_callee
    thunk_FUN_0040113d_callee["thunk_FUN_0040113d"]
    FUN_0065a3e0 -->|"call"| thunk_FUN_0040113d_callee
    thunk_FUN_0040113d_callee["thunk_FUN_0040113d"]
    FUN_0065a3e0 -->|"call"| thunk_FUN_0040113d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65a3eb` | Yes | No |  |
| `thunk_FUN_0040113d` | `—` | `0x659620` | `0x65a40d` | No | Yes | FUN_0040113d |
| `thunk_FUN_0040113d` | `—` | `0x659620` | `0x65a423` | No | Yes | FUN_0040113d |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f5bc` | — | — | DATA | No | Yes |
