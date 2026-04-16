# Function: `FUN_01487acc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487acc` |
| **Signature** | `undefined FUN_01487acc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1487acc\n0x1487ad3"]
    BB1["Block 1\n0x1487af9\n0x1487afd"]
    BB2["Block 2\n0x1487aff\n0x1487b04"]
    BB3["Block 3\n0x1487ad5\n0x1487af7"]
    BB4["Block 4\n0x1487b09\n0x1487b0f"]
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
| 0 | 0x1487acc | 0x1487ad3 | 0 | 2 |
| 1 | 0x1487af9 | 0x1487afd | 1 | 2 |
| 2 | 0x1487aff | 0x1487b04 | 1 | 1 |
| 3 | 0x1487ad5 | 0x1487af7 | 1 | 1 |
| 4 | 0x1487b09 | 0x1487b0f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487b1c, 8) |
| call_arg | callee: (ram, 0x10011074, 4) |
| call_arg | callee: (ram, 0x1487bcc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01487acc["FUN_01487acc"]
    FUN_01487b1c_callee["FUN_01487b1c"]
    FUN_01487acc -->|"call"| FUN_01487b1c_callee
    None_callee[""]
    FUN_01487acc --->|"indirect"| None_callee
    FUN_01487bcc_callee["FUN_01487bcc"]
    FUN_01487acc -->|"call"| FUN_01487bcc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01487b1c` | `—` | `0x1487b1c` | `0x1487ae8` | No | No |  |
| `(ram, 0x10011074, 4)` | `—` | `(ram, 0x10011074, 4)` | `0x1487af1` | Yes | No |  |
| `FUN_01487bcc` | `—` | `0x1487bcc` | `0x1487b04` | No | No |  |
