# Function: `FUN_00823798`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823798` |
| **Signature** | `undefined FUN_00823798(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x823798\n0x8237b0"]
    BB1["Block 1\n0x8237b6\n0x8237c3"]
    BB2["Block 2\n0x8237c7\n0x8237ca"]
    BB3["Block 3\n0x8237cc\n0x8237cf"]
    BB4["Block 4\n0x8237db\n0x8237e1"]
    BB5["Block 5\n0x8237d1\n0x8237d9"]
    BB6["Block 6\n0x8237e2\n0x8237e8"]
    BB7["Block 7\n0x8237f4\n0x8237fc"]
    BB8["Block 8\n0x8237ea\n0x8237ec"]
    BB9["Block 9\n0x8237fe\n0x8237fe"]
    BB10["Block 10\n0x8237ee\n0x8237f2"]
    BB11["Block 11\n0x823801\n0x82380a"]
    BB12["Block 12\n0x8237b2\n0x8237b4"]
    BB13["Block 13\n0x82380d\n0x823812"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823798 | 0x8237b0 | 0 | 2 |
| 1 | 0x8237b6 | 0x8237c3 | 1 | 1 |
| 2 | 0x8237c7 | 0x8237ca | 2 | 2 |
| 3 | 0x8237cc | 0x8237cf | 1 | 2 |
| 4 | 0x8237db | 0x8237e1 | 1 | 1 |
| 5 | 0x8237d1 | 0x8237d9 | 1 | 1 |
| 6 | 0x8237e2 | 0x8237e8 | 2 | 2 |
| 7 | 0x8237f4 | 0x8237fc | 1 | 2 |
| 8 | 0x8237ea | 0x8237ec | 1 | 2 |
| 9 | 0x8237fe | 0x8237fe | 3 | 1 |
| 10 | 0x8237ee | 0x8237f2 | 1 | 1 |
| 11 | 0x823801 | 0x82380a | 2 | 1 |
| 12 | 0x8237b2 | 0x8237b4 | 1 | 1 |
| 13 | 0x82380d | 0x823812 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `pcStack_20` | local | 5 |
| `pcVar3` | local | 4 |
| `piVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | FILE * |
| parameter | param_2 | int |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823fa2, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000084, 4) |
| call_arg | callee: (ram, 0x82af38, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x823816, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00823798["FUN_00823798"]
    FUN_005389b0_caller["FUN_005389b0"]
    FUN_005389b0_caller --> FUN_00823798
    __lock_file_callee["__lock_file"]
    FUN_00823798 -->|"call"| __lock_file_callee
    __filbuf_callee["__filbuf"]
    FUN_00823798 -->|"call"| __filbuf_callee
    FUN_00823816_callee["FUN_00823816"]
    FUN_00823798 -->|"call"| FUN_00823816_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005389b0` | `—` | `0x5389b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock_file` | `—` | `0x823fa2` | `0x8237bd` | No | No |  |
| `__filbuf` | `—` | `0x82af38` | `0x8237dc` | No | No |  |
| `FUN_00823816` | `—` | `0x823816` | `0x823805` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5389bf` | FUN_005389b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804194` | FUN_00804140 | — | DATA | No | Yes |
