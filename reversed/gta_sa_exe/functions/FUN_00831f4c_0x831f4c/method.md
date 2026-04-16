# Function: `FUN_00831f4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x831f4c` |
| **Signature** | `undefined FUN_00831f4c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x831f4c\n0x831f62"]
    BB1["Block 1\n0x831f64\n0x831f6d"]
    BB2["Block 2\n0x831f6e\n0x831f7c"]
    BB3["Block 3\n0x831ff7\n0x831ffd"]
    BB4["Block 4\n0x831f7e\n0x831ff6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x831f4c | 0x831f62 | 0 | 2 |
| 1 | 0x831f64 | 0x831f6d | 1 | 0 |
| 2 | 0x831f6e | 0x831f7c | 1 | 2 |
| 3 | 0x831ff7 | 0x831ffd | 1 | 0 |
| 4 | 0x831f7e | 0x831ff6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `in_ST0` | local | 1 |
| `in_ST1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x831d46, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x831d46, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00831f4c["FUN_00831f4c"]
    FUN_00831d46_callee["FUN_00831d46"]
    FUN_00831f4c -->|"call"| FUN_00831d46_callee
    FUN_00831d46_callee["FUN_00831d46"]
    FUN_00831f4c -->|"call"| FUN_00831d46_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00831d46` | `—` | `0x831d46` | `0x831f64` | No | No |  |
| `FUN_00831d46` | `—` | `0x831d46` | `0x831fed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825df3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
