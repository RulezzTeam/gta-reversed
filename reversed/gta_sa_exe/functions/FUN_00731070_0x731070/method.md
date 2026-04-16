# Function: `FUN_00731070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731070` |
| **Signature** | `undefined FUN_00731070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x731070\n0x731099"]
    BB1["Block 1\n0x73109b\n0x7310b4"]
    BB2["Block 2\n0x7310bd\n0x7310c7"]
    BB3["Block 3\n0x73113f\n0x731146"]
    BB4["Block 4\n0x7310c9\n0x7310dd"]
    BB5["Block 5\n0x7310e0\n0x7310eb"]
    BB6["Block 6\n0x731129\n0x731146"]
    BB7["Block 7\n0x7310ed\n0x73110e"]
    BB8["Block 8\n0x731110\n0x731128"]
    BB9["Block 9\n0x7310b6\n0x7310bc"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731070 | 0x731099 | 0 | 2 |
| 1 | 0x73109b | 0x7310b4 | 1 | 2 |
| 2 | 0x7310bd | 0x7310c7 | 1 | 2 |
| 3 | 0x73113f | 0x731146 | 1 | 0 |
| 4 | 0x7310c9 | 0x7310dd | 1 | 2 |
| 5 | 0x7310e0 | 0x7310eb | 2 | 2 |
| 6 | 0x731129 | 0x731146 | 1 | 0 |
| 7 | 0x7310ed | 0x73110e | 1 | 2 |
| 8 | 0x731110 | 0x731128 | 2 | 0 |
| 9 | 0x7310b6 | 0x7310bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 11 |
| `iStack_8` | local | 3 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f3600, 8) |
| call_arg | callee: (ram, 0x730e60, 8) |
| call_arg | callee: (ram, 0x7f3980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f3730, 8) |
| call_arg | callee: (ram, 0x7f36a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731070["FUN_00731070"]
    FUN_00731930_caller["FUN_00731930"]
    FUN_00731930_caller --> FUN_00731070
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00731070 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00731070 -->|"call"| FUN_007ec9d0_callee
    FUN_007f3600_callee["FUN_007f3600"]
    FUN_00731070 -->|"call"| FUN_007f3600_callee
    FUN_00730e60_callee["FUN_00730e60"]
    FUN_00731070 -->|"call"| FUN_00730e60_callee
    FUN_007f3980_callee["FUN_007f3980"]
    FUN_00731070 -->|"call"| FUN_007f3980_callee
    FUN_007f3730_callee["FUN_007f3730"]
    FUN_00731070 -->|"call"| FUN_007f3730_callee
    FUN_007f36a0_callee["FUN_007f36a0"]
    FUN_00731070 -->|"call"| FUN_007f36a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00731930` | `—` | `0x731930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x73108f` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7310a6` | No | No |  |
| `FUN_007f3600` | `—` | `0x7f3600` | `0x7310be` | No | No |  |
| `FUN_00730e60` | `—` | `0x730e60` | `0x7310e1` | No | No |  |
| `FUN_007f3980` | `—` | `0x7f3980` | `0x7310ef` | No | No |  |
| `FUN_007f3730` | `—` | `0x7f3730` | `0x731131` | No | No |  |
| `FUN_007f36a0` | `—` | `0x7f36a0` | `0x731137` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731969` | FUN_00731930 | — | UNCONDITIONAL_CALL | Yes | Yes |
