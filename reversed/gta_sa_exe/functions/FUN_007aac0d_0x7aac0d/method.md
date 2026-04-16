# Function: `FUN_007aac0d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aac0d` |
| **Signature** | `undefined FUN_007aac0d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7aac0d\n0x7aac1d"]
    BB1["Block 1\n0x7aac2c\n0x7aac5c"]
    BB2["Block 2\n0x7aac5e\n0x7aac7c"]
    BB3["Block 3\n0x7aac1f\n0x7aac2a"]
    BB4["Block 4\n0x7aac80\n0x7aac82"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aac0d | 0x7aac1d | 0 | 2 |
| 1 | 0x7aac2c | 0x7aac5c | 1 | 2 |
| 2 | 0x7aac5e | 0x7aac7c | 1 | 1 |
| 3 | 0x7aac1f | 0x7aac2a | 1 | 1 |
| 4 | 0x7aac80 | 0x7aac82 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3f4b, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x771648, 8) |
| call_arg | callee: (ram, 0x76fa94, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aac0d["FUN_007aac0d"]
    FUN_007b3f4b_callee["FUN_007b3f4b"]
    FUN_007aac0d -->|"call"| FUN_007b3f4b_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_007aac0d -->|"call"| FUN_00821bb5_callee
    FUN_00771648_callee["FUN_00771648"]
    FUN_007aac0d -->|"call"| FUN_00771648_callee
    FUN_0076fa94_callee["FUN_0076fa94"]
    FUN_007aac0d -->|"call"| FUN_0076fa94_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3f4b` | `—` | `0x7b3f4b` | `0x7aac25` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x7aac3a` | No | No |  |
| `FUN_00771648` | `—` | `0x771648` | `0x7aac55` | No | No |  |
| `FUN_0076fa94` | `—` | `0x76fa94` | `0x7aac64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881a2c` | — | — | DATA | No | Yes |
