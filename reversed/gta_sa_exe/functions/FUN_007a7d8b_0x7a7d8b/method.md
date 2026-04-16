# Function: `FUN_007a7d8b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a7d8b` |
| **Signature** | `undefined FUN_007a7d8b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7d8b\n0x7a7da0"]
    BB1["Block 1\n0x7a7daa\n0x7a7dbc"]
    BB2["Block 2\n0x7a7dc2\n0x7a7dce"]
    BB3["Block 3\n0x7a7dd2\n0x7a7de0"]
    BB4["Block 4\n0x7a7de2\n0x7a7dee"]
    BB5["Block 5\n0x7a7df1\n0x7a7e03"]
    BB6["Block 6\n0x7a7e05\n0x7a7e07"]
    BB7["Block 7\n0x7a7e09\n0x7a7e0b"]
    BB8["Block 8\n0x7a7e12\n0x7a7e23"]
    BB9["Block 9\n0x7a7e25\n0x7a7e2d"]
    BB10["Block 10\n0x7a7e2f\n0x7a7e32"]
    BB11["Block 11\n0x7a7e4b\n0x7a7e53"]
    BB12["Block 12\n0x7a7e34\n0x7a7e45"]
    BB13["Block 13\n0x7a7e47\n0x7a7e47"]
    BB14["Block 14\n0x7a7da2\n0x7a7da5"]
    BB15["Block 15\n0x7a7e4b\n0x7a7e4d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a7d8b | 0x7a7da0 | 0 | 2 |
| 1 | 0x7a7daa | 0x7a7dbc | 1 | 2 |
| 2 | 0x7a7dc2 | 0x7a7dce | 1 | 1 |
| 3 | 0x7a7dd2 | 0x7a7de0 | 2 | 2 |
| 4 | 0x7a7de2 | 0x7a7dee | 1 | 1 |
| 5 | 0x7a7df1 | 0x7a7e03 | 2 | 2 |
| 6 | 0x7a7e05 | 0x7a7e07 | 2 | 2 |
| 7 | 0x7a7e09 | 0x7a7e0b | 1 | 1 |
| 8 | 0x7a7e12 | 0x7a7e23 | 2 | 2 |
| 9 | 0x7a7e25 | 0x7a7e2d | 1 | 2 |
| 10 | 0x7a7e2f | 0x7a7e32 | 2 | 2 |
| 11 | 0x7a7e4b | 0x7a7e53 | 1 | 0 |
| 12 | 0x7a7e34 | 0x7a7e45 | 2 | 2 |
| 13 | 0x7a7e47 | 0x7a7e47 | 2 | 1 |
| 14 | 0x7a7da2 | 0x7a7da5 | 1 | 1 |
| 15 | 0x7a7e4b | 0x7a7e4d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_28` | local | 8 |
| `iStack_14` | local | 8 |
| `iStack_c` | local | 9 |
| `iVar1` | local | 1 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `puStack_8` | local | 4 |
| `uStack_10` | local | 9 |
| `uVar2` | local | 3 |
| `uVar5` | local | 7 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7a6ed9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a7d8b["FUN_007a7d8b"]
    FUN_007a7e55_caller["FUN_007a7e55"]
    FUN_007a7e55_caller --> FUN_007a7d8b
    FUN_007a6ed9_callee["FUN_007a6ed9"]
    FUN_007a7d8b -->|"call"| FUN_007a6ed9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a7e55` | `—` | `0x7a7e55` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007a6ed9` | `—` | `0x7a6ed9` | `0x7a7e1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8169` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a82dd` | FUN_007a7e55 | — | UNCONDITIONAL_CALL | Yes | Yes |
