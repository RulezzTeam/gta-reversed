# Function: `FUN_007f3910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3910` |
| **Signature** | `undefined FUN_007f3910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3910\n0x7f3943"]
    BB1["Block 1\n0x7f3945\n0x7f3972"]
    BB2["Block 2\n0x7f3976\n0x7f397d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3910 | 0x7f3943 | 0 | 2 |
| 1 | 0x7f3945 | 0x7f3972 | 1 | 1 |
| 2 | 0x7f3976 | 0x7f397d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3910["FUN_007f3910"]
    None_callee[""]
    FUN_007f3910 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f3910 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f3910 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f3910 -->|"call"| FUN_00808820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f392a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f3937` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f395c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f396a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f44a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cdd8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
