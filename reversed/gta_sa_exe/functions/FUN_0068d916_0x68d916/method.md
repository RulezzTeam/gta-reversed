# Function: `FUN_0068d916`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68d916` |
| **Signature** | `undefined FUN_0068d916(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x68d916\n0x68d934"]
    BB1["Block 1\n0x68da42\n0x68da48"]
    BB2["Block 2\n0x68da66\n0x68da6b"]
    BB3["Block 3\n0x68da6d\n0x68da85"]
    BB4["Block 4\n0x68da87\n0x68daa1"]
    BB5["Block 5\n0x68d93a\n0x68d93a"]
    BB6["Block 6\n0x68d9cd\n0x68d9e5"]
    BB7["Block 7\n0x68d9e7\n0x68da3f"]
    BB8["Block 8\n0x68d940\n0x68d946"]
    BB9["Block 9\n0x68d98b\n0x68d9a3"]
    BB10["Block 10\n0x68d9a9\n0x68d9ca"]
    BB11["Block 11\n0x68d948\n0x68d94e"]
    BB12["Block 12\n0x68d954\n0x68d96c"]
    BB13["Block 13\n0x68d972\n0x68d988"]
    BB14["Block 14\n0x68da54\n0x68da63"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68d916 | 0x68d934 | 0 | 2 |
| 1 | 0x68da42 | 0x68da48 | 1 | 2 |
| 2 | 0x68da66 | 0x68da6b | 1 | 2 |
| 3 | 0x68da6d | 0x68da85 | 1 | 2 |
| 4 | 0x68da87 | 0x68daa1 | 1 | 0 |
| 5 | 0x68d93a | 0x68d93a | 1 | 2 |
| 6 | 0x68d9cd | 0x68d9e5 | 1 | 2 |
| 7 | 0x68d9e7 | 0x68da3f | 1 | 0 |
| 8 | 0x68d940 | 0x68d946 | 1 | 2 |
| 9 | 0x68d98b | 0x68d9a3 | 1 | 2 |
| 10 | 0x68d9a9 | 0x68d9ca | 1 | 0 |
| 11 | 0x68d948 | 0x68d94e | 1 | 2 |
| 12 | 0x68d954 | 0x68d96c | 1 | 2 |
| 13 | 0x68d972 | 0x68d988 | 1 | 0 |
| 14 | 0x68da54 | 0x68da63 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 13 |
| `uVar2` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48df30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x46ac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x68b990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0068d916["FUN_0068d916"]
    FUN_00401de4_caller["FUN_00401de4"]
    FUN_00401de4_caller --> FUN_0068d916
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068d916 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562470_callee["thunk_FUN_01562470"]
    FUN_0068d916 -->|"call"| thunk_FUN_01562470_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068d916 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_0068d916 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068d916 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_0068d916 -->|"call"| thunk_FUN_0156e100_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0068d916 -->|"call"| FUN_0061a5a0_callee
    FUN_0068b990_callee["FUN_0068b990"]
    FUN_0068d916 -->|"call"| FUN_0068b990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401de4` | `—` | `0x401de4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d956` | No | No |  |
| `thunk_FUN_01562470` | `—` | `0x48df30` | `0x68d974` | No | Yes | FUN_01562470 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d98d` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x68d9b6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68d9cf` | No | No |  |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x68da2b` | No | Yes | FUN_0156e100 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x68da6f` | No | No |  |
| `FUN_0068b990` | `—` | `0x68b990` | `0x68da8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401dea` | FUN_00401de4 | — | UNCONDITIONAL_CALL | Yes | Yes |
