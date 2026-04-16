# Function: `FUN_006d84d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d84d0` |
| **Signature** | `undefined FUN_006d84d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6d84d0\n0x6d84de"]
    BB1["Block 1\n0x6d84e0\n0x6d84e0"]
    BB2["Block 2\n0x6d84e3\n0x6d84f2"]
    BB3["Block 3\n0x6d84f4\n0x6d84f4"]
    BB4["Block 4\n0x6d84f7\n0x6d8504"]
    BB5["Block 5\n0x6d850b\n0x6d850b"]
    BB6["Block 6\n0x6d8506\n0x6d8509"]
    BB7["Block 7\n0x6d850e\n0x6d854d"]
    BB8["Block 8\n0x6d854f\n0x6d855f"]
    BB9["Block 9\n0x6d8561\n0x6d858a"]
    BB10["Block 10\n0x6d858c\n0x6d859c"]
    BB11["Block 11\n0x6d859e\n0x6d85c7"]
    BB12["Block 12\n0x6d85d3\n0x6d85e3"]
    BB13["Block 13\n0x6d85e5\n0x6d85ea"]
    BB14["Block 14\n0x6d85cb\n0x6d85d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d84d0 | 0x6d84de | 0 | 2 |
| 1 | 0x6d84e0 | 0x6d84e0 | 1 | 1 |
| 2 | 0x6d84e3 | 0x6d84f2 | 2 | 2 |
| 3 | 0x6d84f4 | 0x6d84f4 | 1 | 1 |
| 4 | 0x6d84f7 | 0x6d8504 | 2 | 2 |
| 5 | 0x6d850b | 0x6d850b | 1 | 1 |
| 6 | 0x6d8506 | 0x6d8509 | 1 | 1 |
| 7 | 0x6d850e | 0x6d854d | 2 | 2 |
| 8 | 0x6d854f | 0x6d855f | 1 | 2 |
| 9 | 0x6d8561 | 0x6d858a | 1 | 2 |
| 10 | 0x6d858c | 0x6d859c | 1 | 2 |
| 11 | 0x6d859e | 0x6d85c7 | 1 | 2 |
| 12 | 0x6d85d3 | 0x6d85e3 | 1 | 2 |
| 13 | 0x6d85e5 | 0x6d85ea | 1 | 0 |
| 14 | 0x6d85cb | 0x6d85d0 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 5 |
| `iVar3` | local | 4 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `pfVar4` | local | 1 |
| `pfVar6` | local | 4 |
| `uVar5` | local | 7 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d84d0["FUN_006d84d0"]
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_006d84d0
    FUN_00535300_callee["FUN_00535300"]
    FUN_006d84d0 -->|"call"| FUN_00535300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6d851b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458313` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45841f` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458556` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4586d5` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45767c` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
