# Function: `FUN_014c1a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1a90` |
| **Signature** | `undefined FUN_014c1a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1a90\n0x14c1aae"]
    BB1["Block 1\n0x14c1ab0\n0x14c1abd"]
    BB2["Block 2\n0x14c1acc\n0x14c1acf"]
    BB3["Block 3\n0x14c1ae9\n0x14c1aec"]
    BB4["Block 4\n0x14c1ad1\n0x14c1ad1"]
    BB5["Block 5\n0x14c1abf\n0x14c1aca"]
    BB6["Block 6\n0x14c1ad6\n0x14c1ad8"]
    BB7["Block 7\n0x14c1ae9\n0x14c1aec"]
    BB8["Block 8\n0x14c1ada\n0x14c1ae0"]
    BB9["Block 9\n0x14c1ae6\n0x14c1ae8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1a90 | 0x14c1aae | 0 | 2 |
| 1 | 0x14c1ab0 | 0x14c1abd | 1 | 2 |
| 2 | 0x14c1acc | 0x14c1acf | 1 | 2 |
| 3 | 0x14c1ae9 | 0x14c1aec | 1 | 0 |
| 4 | 0x14c1ad1 | 0x14c1ad1 | 1 | 1 |
| 5 | 0x14c1abf | 0x14c1aca | 1 | 1 |
| 6 | 0x14c1ad6 | 0x14c1ad8 | 2 | 2 |
| 7 | 0x14c1ae9 | 0x14c1aec | 1 | 0 |
| 8 | 0x14c1ada | 0x14c1ae0 | 1 | 1 |
| 9 | 0x14c1ae6 | 0x14c1ae8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10006010, 4) |
| call_arg | callee: (ram, 0x14c1948, 8) |
| call_arg | callee: (ram, 0x14c2e0b, 8) |
| call_arg | callee: (ram, 0x14c365c, 8) |
| call_arg | callee: (ram, 0x10006000, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1a90["FUN_014c1a90"]
    FUN_014c0e80_caller["FUN_014c0e80"]
    FUN_014c0e80_caller --> FUN_014c1a90
    None_callee[""]
    FUN_014c1a90 --->|"indirect"| None_callee
    FUN_014c1948_callee["FUN_014c1948"]
    FUN_014c1a90 -->|"call"| FUN_014c1948_callee
    FUN_014c2e0b_callee["FUN_014c2e0b"]
    FUN_014c1a90 -->|"call"| FUN_014c2e0b_callee
    FUN_014c365c_callee["FUN_014c365c"]
    FUN_014c1a90 -->|"call"| FUN_014c365c_callee
    None_callee[""]
    FUN_014c1a90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0e80` | `—` | `0x14c0e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10006010, 4)` | `—` | `(ram, 0x10006010, 4)` | `0x14c1aa1` | Yes | No |  |
| `FUN_014c1948` | `—` | `0x14c1948` | `0x14c1ab0` | No | No |  |
| `FUN_014c2e0b` | `—` | `0x14c2e0b` | `0x14c1ac4` | No | No |  |
| `FUN_014c365c` | `—` | `0x14c365c` | `0x14c1ad1` | No | No |  |
| `(ram, 0x10006000, 4)` | `—` | `(ram, 0x10006000, 4)` | `0x14c1ae0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0e9a` | FUN_014c0e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
