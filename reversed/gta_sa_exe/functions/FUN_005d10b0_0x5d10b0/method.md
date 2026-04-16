# Function: `FUN_005d10b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d10b0` |
| **Signature** | `undefined FUN_005d10b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d10b0\n0x5d10b7"]
    BB1["Block 1\n0x5d10b9\n0x5d10bb"]
    BB2["Block 2\n0x5d10bc\n0x5d10d1"]
    BB3["Block 3\n0x5d1134\n0x5d1139"]
    BB4["Block 4\n0x5d10d3\n0x5d10d7"]
    BB5["Block 5\n0x5d115f\n0x5d1163"]
    BB6["Block 6\n0x5d10dd\n0x5d10e5"]
    BB7["Block 7\n0x5d10e7\n0x5d110d"]
    BB8["Block 8\n0x5d110f\n0x5d1111"]
    BB9["Block 9\n0x5d1113\n0x5d1133"]
    BB10["Block 10\n0x5d113b\n0x5d114c"]
    BB11["Block 11\n0x5d114e\n0x5d114e"]
    BB12["Block 12\n0x5d1158\n0x5d1158"]
    BB13["Block 13\n0x5d115f\n0x5d1163"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d10b0 | 0x5d10b7 | 0 | 2 |
| 1 | 0x5d10b9 | 0x5d10bb | 1 | 0 |
| 2 | 0x5d10bc | 0x5d10d1 | 1 | 2 |
| 3 | 0x5d1134 | 0x5d1139 | 1 | 1 |
| 4 | 0x5d10d3 | 0x5d10d7 | 1 | 2 |
| 5 | 0x5d115f | 0x5d1163 | 1 | 0 |
| 6 | 0x5d10dd | 0x5d10e5 | 2 | 2 |
| 7 | 0x5d10e7 | 0x5d110d | 1 | 2 |
| 8 | 0x5d110f | 0x5d1111 | 1 | 2 |
| 9 | 0x5d1113 | 0x5d1133 | 1 | 0 |
| 10 | 0x5d113b | 0x5d114c | 2 | 2 |
| 11 | 0x5d114e | 0x5d114e | 1 | 1 |
| 12 | 0x5d1158 | 0x5d1158 | 2 | 1 |
| 13 | 0x5d115f | 0x5d1163 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538a50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5d0e30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d10b0["FUN_005d10b0"]
    FUN_005d1300_caller["FUN_005d1300"]
    FUN_005d1300_caller --> FUN_005d10b0
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d10b0
    FUN_005d1170_caller["FUN_005d1170"]
    FUN_005d1170_caller --> FUN_005d10b0
    FUN_00538950_callee["FUN_00538950"]
    FUN_005d10b0 -->|"call"| FUN_00538950_callee
    FUN_00538a50_callee["FUN_00538a50"]
    FUN_005d10b0 -->|"call"| FUN_00538a50_callee
    FUN_005d0e30_callee["FUN_005d0e30"]
    FUN_005d10b0 -->|"call"| FUN_005d0e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` |
| `FUN_005d17b0` | `—` | `0x5d17b0` |
| `FUN_005d1170` | `—` | `0x5d1170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538950` | `—` | `0x538950` | `0x5d10f5` | No | No |  |
| `FUN_00538a50` | `—` | `0x538a50` | `0x5d1103` | No | No |  |
| `FUN_005d0e30` | `—` | `0x5d0e30` | `0x5d1145` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1846` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d134c` | FUN_005d1300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d119c` | FUN_005d1170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d11c2` | FUN_005d1170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc16efc` | — | FUN_005d10b0 | — | READ | Yes | Yes |
