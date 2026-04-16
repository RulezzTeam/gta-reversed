# Function: `thunk_FUN_01562050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4604a0` |
| **Signature** | `undefined thunk_FUN_01562050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562050` @ `0x1562050` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4604a0\n0x1562066"]
    BB1["Block 1\n0x156208e\n0x15620ab"]
    BB2["Block 2\n0x1562068\n0x156208d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4604a0 | 0x1562066 | 0 | 2 |
| 1 | 0x156208e | 0x15620ab | 1 | 0 |
| 2 | 0x1562068 | 0x156208d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45f380, 8) |
| call_arg | callee: (ram, 0x506e10, 8) |
| call_arg | callee: (ram, 0x506de0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x45d760, 8) |
| call_arg | callee: (ram, 0x506e10, 8) |
| call_arg | callee: (ram, 0x506de0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562050["thunk_FUN_01562050"]
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> thunk_FUN_01562050
    FUN_0045f380_callee["FUN_0045f380"]
    thunk_FUN_01562050 -->|"call"| FUN_0045f380_callee
    FUN_00506e10_callee["FUN_00506e10"]
    thunk_FUN_01562050 -->|"call"| FUN_00506e10_callee
    FUN_00506de0_callee["FUN_00506de0"]
    thunk_FUN_01562050 -->|"call"| FUN_00506de0_callee
    FUN_0045d760_callee["FUN_0045d760"]
    thunk_FUN_01562050 -->|"call"| FUN_0045d760_callee
    FUN_00506e10_callee["FUN_00506e10"]
    thunk_FUN_01562050 -->|"call"| FUN_00506e10_callee
    FUN_00506de0_callee["FUN_00506de0"]
    thunk_FUN_01562050 -->|"call"| FUN_00506de0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00460500` | `—` | `0x460500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045f380` | `—` | `0x45f380` | `0x156205c` | No | No |  |
| `FUN_00506e10` | `—` | `0x506e10` | `0x1562075` | No | No |  |
| `FUN_00506de0` | `—` | `0x506de0` | `0x1562088` | No | No |  |
| `FUN_0045d760` | `—` | `0x45d760` | `0x156208e` | No | No |  |
| `FUN_00506e10` | `—` | `0x506e10` | `0x156209a` | No | No |  |
| `FUN_00506de0` | `—` | `0x506de0` | `0x15620a6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460560` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562050` | FUN_01562050 | thunk_FUN_01562050 | — | UNCONDITIONAL_JUMP | No | Yes |
