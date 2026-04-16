# Function: `FUN_008338f9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8338f9` |
| **Signature** | `undefined FUN_008338f9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x8338f9\n0x83391b"]
    BB1["Block 1\n0x83391d\n0x833955"]
    BB2["Block 2\n0x833957\n0x83395a"]
    BB3["Block 3\n0x833963\n0x833972"]
    BB4["Block 4\n0x83398e\n0x8339c9"]
    BB5["Block 5\n0x833974\n0x83397a"]
    BB6["Block 6\n0x83397c\n0x833983"]
    BB7["Block 7\n0x833985\n0x8339c9"]
    BB8["Block 8\n0x83398a\n0x83398c"]
    BB9["Block 9\n0x83398e\n0x8339c9"]
    BB10["Block 10\n0x833992\n0x8339a4"]
    BB11["Block 11\n0x8339a8\n0x8339c9"]
    BB12["Block 12\n0x83398e\n0x8339c9"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8338f9 | 0x83391b | 0 | 2 |
| 1 | 0x83391d | 0x833955 | 1 | 2 |
| 2 | 0x833957 | 0x83395a | 1 | 2 |
| 3 | 0x833963 | 0x833972 | 2 | 2 |
| 4 | 0x83398e | 0x8339c9 | 1 | 0 |
| 5 | 0x833974 | 0x83397a | 1 | 2 |
| 6 | 0x83397c | 0x833983 | 1 | 2 |
| 7 | 0x833985 | 0x8339c9 | 1 | 0 |
| 8 | 0x83398a | 0x83398c | 1 | 2 |
| 9 | 0x83398e | 0x8339c9 | 1 | 0 |
| 10 | 0x833992 | 0x8339a4 | 1 | 1 |
| 11 | 0x8339a8 | 0x8339c9 | 2 | 0 |
| 12 | 0x83398e | 0x8339c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar2` | local | 1 |
| `SStack_8` | local | 6 |
| `SVar1` | local | 2 |
| `_Stack_28` | local | 5 |
| `_Stack_4c` | local | 3 |
| `lpAddress` | local | 3 |
| `lpAddress_00` | local | 3 |
| `uStack_5c` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858060, 8) |
| call_arg | callee: (ram, 0x858158, 8) |
| call_arg | callee: (ram, 0x858060, 8) |
| call_arg | callee: (ram, 0x8581a4, 8) |
| call_arg | callee: (ram, 0x85802c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008338f9["FUN_008338f9"]
    None_callee[""]
    FUN_008338f9 -->|"call"| None_callee
    None_callee[""]
    FUN_008338f9 -->|"call"| None_callee
    None_callee[""]
    FUN_008338f9 -->|"call"| None_callee
    None_callee[""]
    FUN_008338f9 -->|"call"| None_callee
    None_callee[""]
    FUN_008338f9 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858060` | `—` | `0x858060` | `0x833913` | No | No |  |
| `0x858158` | `—` | `0x858158` | `0x833924` | No | No |  |
| `0x858060` | `—` | `0x858060` | `0x83396a` | No | No |  |
| `0x8581a4` | `—` | `0x8581a4` | `0x833999` | No | No |  |
| `0x85802c` | `—` | `0x85802c` | `0x8339bc` | No | No |  |
