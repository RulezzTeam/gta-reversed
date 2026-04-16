# Function: `FUN_00620bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620bf0` |
| **Signature** | `undefined FUN_00620bf0(void)` |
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
    BB0["Block 0\n0x620bf0\n0x620bf8"]
    BB1["Block 1\n0x620c00\n0x620c07"]
    BB2["Block 2\n0x620c09\n0x620c0c"]
    BB3["Block 3\n0x620c14\n0x620c2d"]
    BB4["Block 4\n0x620c0e\n0x620c11"]
    BB5["Block 5\n0x620bfa\n0x620bfd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620bf0 | 0x620bf8 | 0 | 2 |
| 1 | 0x620c00 | 0x620c07 | 1 | 2 |
| 2 | 0x620c09 | 0x620c0c | 1 | 2 |
| 3 | 0x620c14 | 0x620c2d | 2 | 0 |
| 4 | 0x620c0e | 0x620c11 | 1 | 0 |
| 5 | 0x620bfa | 0x620bfd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00620bf0["FUN_00620bf0"]
    None_callee[""]
    FUN_00620bf0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x620c25` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d880` | — | — | DATA | No | Yes |
