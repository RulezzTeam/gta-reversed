# Function: `FUN_006f7440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7440` |
| **Signature** | `undefined FUN_006f7440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7440\n0x6f7459"]
    BB1["Block 1\n0x6f745b\n0x6f7475"]
    BB2["Block 2\n0x6f7478\n0x6f747e"]
    BB3["Block 3\n0x6f7480\n0x6f749b"]
    BB4["Block 4\n0x6f749e\n0x6f74a4"]
    BB5["Block 5\n0x6f74a6\n0x6f74c1"]
    BB6["Block 6\n0x6f74c4\n0x6f74ca"]
    BB7["Block 7\n0x6f74cc\n0x6f74e7"]
    BB8["Block 8\n0x6f74ea\n0x6f74fa"]
    BB9["Block 9\n0x6f7500\n0x6f7549"]
    BB10["Block 10\n0x6f754b\n0x6f754f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7440 | 0x6f7459 | 0 | 2 |
| 1 | 0x6f745b | 0x6f7475 | 1 | 1 |
| 2 | 0x6f7478 | 0x6f747e | 2 | 2 |
| 3 | 0x6f7480 | 0x6f749b | 1 | 1 |
| 4 | 0x6f749e | 0x6f74a4 | 2 | 2 |
| 5 | 0x6f74a6 | 0x6f74c1 | 1 | 1 |
| 6 | 0x6f74c4 | 0x6f74ca | 2 | 2 |
| 7 | 0x6f74cc | 0x6f74e7 | 1 | 1 |
| 8 | 0x6f74ea | 0x6f74fa | 2 | 1 |
| 9 | 0x6f7500 | 0x6f7549 | 2 | 2 |
| 10 | 0x6f754b | 0x6f754f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f55d0, 8) |
| call_arg | callee: (ram, 0x6f55d0, 8) |
| call_arg | callee: (ram, 0x6f55d0, 8) |
| call_arg | callee: (ram, 0x6f55d0, 8) |
| call_arg | callee: (ram, 0x6f6bd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f7440["FUN_006f7440"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_006f7440
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_006f7440
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_006f7440
    FUN_006f55d0_callee["FUN_006f55d0"]
    FUN_006f7440 -->|"call"| FUN_006f55d0_callee
    FUN_006f55d0_callee["FUN_006f55d0"]
    FUN_006f7440 -->|"call"| FUN_006f55d0_callee
    FUN_006f55d0_callee["FUN_006f55d0"]
    FUN_006f7440 -->|"call"| FUN_006f55d0_callee
    FUN_006f55d0_callee["FUN_006f55d0"]
    FUN_006f7440 -->|"call"| FUN_006f55d0_callee
    FUN_006f6bd0_callee["FUN_006f6bd0"]
    FUN_006f7440 -->|"call"| FUN_006f6bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_0053c680` | `—` | `0x53c680` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f55d0` | `—` | `0x6f55d0` | `0x6f7470` | No | No |  |
| `FUN_006f55d0` | `—` | `0x6f55d0` | `0x6f7496` | No | No |  |
| `FUN_006f55d0` | `—` | `0x6f55d0` | `0x6f74bc` | No | No |  |
| `FUN_006f55d0` | `—` | `0x6f55d0` | `0x6f74e2` | No | No |  |
| `FUN_006f6bd0` | `—` | `0x6f6bd0` | `0x6f751c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c717` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53be9c` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9319` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
