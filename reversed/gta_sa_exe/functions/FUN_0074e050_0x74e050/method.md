# Function: `FUN_0074e050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e050` |
| **Signature** | `uint FUN_0074e050(int * param_1, undefined4 param_2)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int * | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_4 | undefined4 | stack[-4] |
| local_8 | undefined4 | stack[-8] |
| local_c | undefined4 | stack[-12] |
| local_10 | undefined4 | stack[-16] |
| local_18 | undefined4 | stack[-24] |
| local_1c | undefined4 | stack[-28] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x74e050\n0x74e062"]
    BB1["Block 1\n0x74e064\n0x74e06f"]
    BB2["Block 2\n0x74e072\n0x74e09d"]
    BB3["Block 3\n0x74e0a5\n0x74e0be"]
    BB4["Block 4\n0x74e0c6\n0x74e10b"]
    BB5["Block 5\n0x74e113\n0x74e117"]
    BB6["Block 6\n0x74e119\n0x74e125"]
    BB7["Block 7\n0x74e12d\n0x74e147"]
    BB8["Block 8\n0x74e127\n0x74e12c"]
    BB9["Block 9\n0x74e10d\n0x74e112"]
    BB10["Block 10\n0x74e0c0\n0x74e0c5"]
    BB11["Block 11\n0x74e09f\n0x74e0a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e050 | 0x74e062 | 0 | 2 |
| 1 | 0x74e064 | 0x74e06f | 1 | 1 |
| 2 | 0x74e072 | 0x74e09d | 2 | 2 |
| 3 | 0x74e0a5 | 0x74e0be | 1 | 2 |
| 4 | 0x74e0c6 | 0x74e10b | 1 | 2 |
| 5 | 0x74e113 | 0x74e117 | 1 | 2 |
| 6 | 0x74e119 | 0x74e125 | 1 | 2 |
| 7 | 0x74e12d | 0x74e147 | 2 | 0 |
| 8 | 0x74e127 | 0x74e12c | 1 | 0 |
| 9 | 0x74e10d | 0x74e112 | 1 | 0 |
| 10 | 0x74e0c0 | 0x74e0c5 | 1 | 0 |
| 11 | 0x74e09f | 0x74e0a4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 9 |
| `local_10` | local | 5 |
| `local_18` | local | 5 |
| `local_1c` | local | 5 |
| `local_4` | local | 5 |
| `local_8` | local | 5 |
| `local_c` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8045a0, 8) |
| call_arg | callee: (ram, 0x808b00, 8) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8045e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x808b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e050["FUN_0074e050"]
    FUN_0074e4b0_caller["FUN_0074e4b0"]
    FUN_0074e4b0_caller --> FUN_0074e050
    FUN_008045a0_callee["FUN_008045a0"]
    FUN_0074e050 -->|"call"| FUN_008045a0_callee
    FUN_00808b00_callee["FUN_00808b00"]
    FUN_0074e050 -->|"call"| FUN_00808b00_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_0074e050 -->|"call"| FUN_007ed270_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_0074e050 -->|"call"| FUN_007ed270_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_0074e050 -->|"call"| FUN_007ecb30_callee
    FUN_008045e0_callee["FUN_008045e0"]
    FUN_0074e050 -->|"call"| FUN_008045e0_callee
    FUN_00808b40_callee["FUN_00808b40"]
    FUN_0074e050 -->|"call"| FUN_00808b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074e4b0` | `—` | `0x74e4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008045a0` | `—` | `0x8045a0` | `0x74e065` | No | No |  |
| `FUN_00808b00` | `—` | `0x808b00` | `0x74e078` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x74e093` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x74e0b4` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x74e101` | No | No |  |
| `FUN_008045e0` | `—` | `0x8045e0` | `0x74e11b` | No | No |  |
| `FUN_00808b40` | `—` | `0x808b40` | `0x74e134` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74e5dc` | FUN_0074e4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
