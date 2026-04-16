# Function: `FUN_0050cfa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cfa0` |
| **Signature** | `undefined FUN_0050cfa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x50cfa0\n0x50cfcc"]
    BB1["Block 1\n0x50cfce\n0x50cfd8"]
    BB2["Block 2\n0x50cfda\n0x50cfdf"]
    BB3["Block 3\n0x50d029\n0x50d029"]
    BB4["Block 4\n0x50cfe1\n0x50d00b"]
    BB5["Block 5\n0x50d01b\n0x50d027"]
    BB6["Block 6\n0x50d00d\n0x50d019"]
    BB7["Block 7\n0x50d02d\n0x50d033"]
    BB8["Block 8\n0x50d035\n0x50d055"]
    BB9["Block 9\n0x50d059\n0x50d05f"]
    BB10["Block 10\n0x50d061\n0x50d06a"]
    BB11["Block 11\n0x50d06d\n0x50d073"]
    BB12["Block 12\n0x50d075\n0x50d07e"]
    BB13["Block 13\n0x50d081\n0x50d083"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cfa0 | 0x50cfcc | 0 | 2 |
| 1 | 0x50cfce | 0x50cfd8 | 1 | 2 |
| 2 | 0x50cfda | 0x50cfdf | 1 | 2 |
| 3 | 0x50d029 | 0x50d029 | 3 | 1 |
| 4 | 0x50cfe1 | 0x50d00b | 1 | 2 |
| 5 | 0x50d01b | 0x50d027 | 1 | 1 |
| 6 | 0x50d00d | 0x50d019 | 1 | 1 |
| 7 | 0x50d02d | 0x50d033 | 3 | 2 |
| 8 | 0x50d035 | 0x50d055 | 1 | 1 |
| 9 | 0x50d059 | 0x50d05f | 2 | 2 |
| 10 | 0x50d061 | 0x50d06a | 1 | 1 |
| 11 | 0x50d06d | 0x50d073 | 2 | 2 |
| 12 | 0x50d075 | 0x50d07e | 1 | 1 |
| 13 | 0x50d081 | 0x50d083 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cfa0["FUN_0050cfa0"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0050cfa0
    FUN_00520690_caller["FUN_00520690"]
    FUN_00520690_caller --> FUN_0050cfa0
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0050cfa0 -->|"call"| FUN_006010a0_callee
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0050cfa0 -->|"call"| FUN_006010a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00520690` | `—` | `0x520690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x50cfb0` | No | No |  |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x50cfc5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x520d38` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524439` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
