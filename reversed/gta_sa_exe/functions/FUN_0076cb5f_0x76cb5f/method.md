# Function: `FUN_0076cb5f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76cb5f` |
| **Signature** | `undefined FUN_0076cb5f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x76cb5f\n0x76cb6f"]
    BB1["Block 1\n0x76cb6f\n0x76cb6f"]
    BB2["Block 2\n0x76cbc8\n0x76cbca"]
    BB3["Block 3\n0x76cb74\n0x76cb78"]
    BB4["Block 4\n0x76cb7c\n0x76cb82"]
    BB5["Block 5\n0x76cb84\n0x76cb86"]
    BB6["Block 6\n0x76cb88\n0x76cb90"]
    BB7["Block 7\n0x76cb9e\n0x76cba0"]
    BB8["Block 8\n0x76cb92\n0x76cb98"]
    BB9["Block 9\n0x76cb9a\n0x76cb9c"]
    BB10["Block 10\n0x76cba3\n0x76cba5"]
    BB11["Block 11\n0x76cbc8\n0x76cbca"]
    BB12["Block 12\n0x76cba7\n0x76cba7"]
    BB13["Block 13\n0x76cbb3\n0x76cbca"]
    BB14["Block 14\n0x76cba9\n0x76cbaf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76cb5f | 0x76cb6f | 0 | 1 |
| 1 | 0x76cb6f | 0x76cb6f | 2 | 2 |
| 2 | 0x76cbc8 | 0x76cbca | 1 | 0 |
| 3 | 0x76cb74 | 0x76cb78 | 1 | 1 |
| 4 | 0x76cb7c | 0x76cb82 | 2 | 2 |
| 5 | 0x76cb84 | 0x76cb86 | 1 | 2 |
| 6 | 0x76cb88 | 0x76cb90 | 1 | 2 |
| 7 | 0x76cb9e | 0x76cba0 | 2 | 1 |
| 8 | 0x76cb92 | 0x76cb98 | 1 | 2 |
| 9 | 0x76cb9a | 0x76cb9c | 2 | 1 |
| 10 | 0x76cba3 | 0x76cba5 | 2 | 2 |
| 11 | 0x76cbc8 | 0x76cbca | 1 | 0 |
| 12 | 0x76cba7 | 0x76cba7 | 1 | 2 |
| 13 | 0x76cbb3 | 0x76cbca | 1 | 0 |
| 14 | 0x76cba9 | 0x76cbaf | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar6` | local | 3 |
| `extraout_ECX` | local | 1 |
| `iVar3` | local | 8 |
| `param_1` | param | 1 |
| `pbVar4` | local | 3 |
| `pbVar5` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76c756, 8) |
| global_write | addr: (unique, 0x10000045, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76b4fd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076cb5f["FUN_0076cb5f"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076cb5f
    FUN_0076c756_callee["FUN_0076c756"]
    FUN_0076cb5f -->|"call"| FUN_0076c756_callee
    FUN_0076b4fd_callee["FUN_0076b4fd"]
    FUN_0076cb5f -->|"call"| FUN_0076b4fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076c756` | `—` | `0x76c756` | `0x76cb63` | No | No |  |
| `FUN_0076b4fd` | `—` | `0x76b4fd` | `0x76cbc0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d62b` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
