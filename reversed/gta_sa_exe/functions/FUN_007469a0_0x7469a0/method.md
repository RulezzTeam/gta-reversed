# Function: `FUN_007469a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7469a0` |
| **Signature** | `undefined FUN_007469a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7469a0\n0x7469ca"]
    BB1["Block 1\n0x7469cc\n0x7469e1"]
    BB2["Block 2\n0x7469e3\n0x7469f8"]
    BB3["Block 3\n0x7469fa\n0x746a09"]
    BB4["Block 4\n0x746a0b\n0x746a0c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7469a0 | 0x7469ca | 0 | 2 |
| 1 | 0x7469cc | 0x7469e1 | 1 | 2 |
| 2 | 0x7469e3 | 0x7469f8 | 1 | 2 |
| 3 | 0x7469fa | 0x746a09 | 1 | 1 |
| 4 | 0x746a0b | 0x746a0c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007469a0["FUN_007469a0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_007469a0
    FUN_0053f2d0_caller["FUN_0053f2d0"]
    FUN_0053f2d0_caller --> FUN_007469a0
    FUN_0053f3c0_caller["FUN_0053f3c0"]
    FUN_0053f3c0_caller --> FUN_007469a0
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_007469a0
    None_callee[""]
    FUN_007469a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007469a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007469a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007469a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |
| `FUN_0053f2d0` | `—` | `0x53f2d0` |
| `FUN_0053f3c0` | `—` | `0x53f3c0` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7469c5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7469dc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7469f3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746a06` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 31 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74880b` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f329` | FUN_0053f2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53f3fd` | FUN_0053f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576cd5` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576ec2` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576f92` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
