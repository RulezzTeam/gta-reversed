# Function: `FUN_004b0b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0b20` |
| **Signature** | `undefined FUN_004b0b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4b0b20\n0x4b0b28"]
    BB1["Block 1\n0x4b0b2a\n0x4b0b30"]
    BB2["Block 2\n0x4b0b31\n0x4b0b36"]
    BB3["Block 3\n0x4b0b38\n0x4b0b42"]
    BB4["Block 4\n0x4b0b44\n0x4b0b4b"]
    BB5["Block 5\n0x4b0b7a\n0x4b0b80"]
    BB6["Block 6\n0x4b0b4d\n0x4b0b5a"]
    BB7["Block 7\n0x4b0b7a\n0x4b0b80"]
    BB8["Block 8\n0x4b0b5c\n0x4b0b69"]
    BB9["Block 9\n0x4b0b7a\n0x4b0b80"]
    BB10["Block 10\n0x4b0b6b\n0x4b0b78"]
    BB11["Block 11\n0x4b0b7a\n0x4b0b80"]
    BB12["Block 12\n0x4b0b81\n0x4b0b93"]
    BB13["Block 13\n0x4b0b9a\n0x4b0b9b"]
    BB14["Block 14\n0x4b0b95\n0x4b0b9b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0b20 | 0x4b0b28 | 0 | 2 |
| 1 | 0x4b0b2a | 0x4b0b30 | 1 | 0 |
| 2 | 0x4b0b31 | 0x4b0b36 | 1 | 2 |
| 3 | 0x4b0b38 | 0x4b0b42 | 1 | 2 |
| 4 | 0x4b0b44 | 0x4b0b4b | 1 | 2 |
| 5 | 0x4b0b7a | 0x4b0b80 | 1 | 0 |
| 6 | 0x4b0b4d | 0x4b0b5a | 2 | 2 |
| 7 | 0x4b0b7a | 0x4b0b80 | 1 | 0 |
| 8 | 0x4b0b5c | 0x4b0b69 | 1 | 2 |
| 9 | 0x4b0b7a | 0x4b0b80 | 1 | 0 |
| 10 | 0x4b0b6b | 0x4b0b78 | 1 | 2 |
| 11 | 0x4b0b7a | 0x4b0b80 | 1 | 0 |
| 12 | 0x4b0b81 | 0x4b0b93 | 1 | 2 |
| 13 | 0x4b0b9a | 0x4b0b9b | 1 | 0 |
| 14 | 0x4b0b95 | 0x4b0b9b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0b20["FUN_004b0b20"]
    None_callee[""]
    FUN_004b0b20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0b20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0b20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0b20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b0b20 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0b3a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0b52` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0b61` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0b70` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b0b86` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b380` | — | — | DATA | No | Yes |
