# Function: `FUN_004b1860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1860` |
| **Signature** | `undefined FUN_004b1860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1860\n0x4b1869"]
    BB1["Block 1\n0x4b186b\n0x4b1870"]
    BB2["Block 2\n0x4b1872\n0x4b1879"]
    BB3["Block 3\n0x4b187b\n0x4b1888"]
    BB4["Block 4\n0x4b188a\n0x4b1891"]
    BB5["Block 5\n0x4b18ba\n0x4b18be"]
    BB6["Block 6\n0x4b1893\n0x4b189c"]
    BB7["Block 7\n0x4b189e\n0x4b18a7"]
    BB8["Block 8\n0x4b18b3\n0x4b18b7"]
    BB9["Block 9\n0x4b18a9\n0x4b18b0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1860 | 0x4b1869 | 0 | 2 |
| 1 | 0x4b186b | 0x4b1870 | 1 | 2 |
| 2 | 0x4b1872 | 0x4b1879 | 1 | 2 |
| 3 | 0x4b187b | 0x4b1888 | 1 | 2 |
| 4 | 0x4b188a | 0x4b1891 | 1 | 2 |
| 5 | 0x4b18ba | 0x4b18be | 5 | 0 |
| 6 | 0x4b1893 | 0x4b189c | 1 | 2 |
| 7 | 0x4b189e | 0x4b18a7 | 1 | 2 |
| 8 | 0x4b18b3 | 0x4b18b7 | 2 | 0 |
| 9 | 0x4b18a9 | 0x4b18b0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1860["FUN_004b1860"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b1860 -->|"call"| FUN_005e0170_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b1860 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b1872` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b1881` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b55c` | — | — | DATA | No | Yes |
