# Function: `FUN_0065b090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b090` |
| **Signature** | `undefined FUN_0065b090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x65b090\n0x65b0a3"]
    BB1["Block 1\n0x65b112\n0x65b117"]
    BB2["Block 2\n0x65b119\n0x65b12c"]
    BB3["Block 3\n0x65b12f\n0x65b133"]
    BB4["Block 4\n0x65b0a5\n0x65b0a5"]
    BB5["Block 5\n0x65b0f4\n0x65b104"]
    BB6["Block 6\n0x65b106\n0x65b10f"]
    BB7["Block 7\n0x65b0a7\n0x65b0aa"]
    BB8["Block 8\n0x65b0ac\n0x65b0b1"]
    BB9["Block 9\n0x65b0b3\n0x65b0c6"]
    BB10["Block 10\n0x65b12f\n0x65b133"]
    BB11["Block 11\n0x65b0c9\n0x65b0d9"]
    BB12["Block 12\n0x65b0db\n0x65b0e2"]
    BB13["Block 13\n0x65b0e5\n0x65b0f1"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b090 | 0x65b0a3 | 0 | 2 |
| 1 | 0x65b112 | 0x65b117 | 1 | 2 |
| 2 | 0x65b119 | 0x65b12c | 1 | 0 |
| 3 | 0x65b12f | 0x65b133 | 1 | 0 |
| 4 | 0x65b0a5 | 0x65b0a5 | 1 | 2 |
| 5 | 0x65b0f4 | 0x65b104 | 1 | 2 |
| 6 | 0x65b106 | 0x65b10f | 1 | 0 |
| 7 | 0x65b0a7 | 0x65b0aa | 1 | 2 |
| 8 | 0x65b0ac | 0x65b0b1 | 1 | 2 |
| 9 | 0x65b0b3 | 0x65b0c6 | 1 | 0 |
| 10 | 0x65b12f | 0x65b133 | 1 | 0 |
| 11 | 0x65b0c9 | 0x65b0d9 | 1 | 2 |
| 12 | 0x65b0db | 0x65b0e2 | 1 | 0 |
| 13 | 0x65b0e5 | 0x65b0f1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x65a240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65a240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65a240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x65a240, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065b090["FUN_0065b090"]
    None_callee[""]
    FUN_0065b090 --->|"indirect"| None_callee
    FUN_0065a240_callee["FUN_0065a240"]
    FUN_0065b090 -->|"call"| FUN_0065a240_callee
    None_callee[""]
    FUN_0065b090 --->|"indirect"| None_callee
    FUN_0065a240_callee["FUN_0065a240"]
    FUN_0065b090 -->|"call"| FUN_0065a240_callee
    FUN_0065a240_callee["FUN_0065a240"]
    FUN_0065b090 -->|"call"| FUN_0065a240_callee
    FUN_0065a240_callee["FUN_0065a240"]
    FUN_0065b090 -->|"call"| FUN_0065a240_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b09b` | Yes | No |  |
| `FUN_0065a240` | `—` | `0x65a240` | `0x65b0bf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65b0dd` | Yes | No |  |
| `FUN_0065a240` | `—` | `0x65a240` | `0x65b0ea` | No | No |  |
| `FUN_0065a240` | `—` | `0x65a240` | `0x65b108` | No | No |  |
| `FUN_0065a240` | `—` | `0x65a240` | `0x65b125` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f590` | — | — | DATA | No | Yes |
