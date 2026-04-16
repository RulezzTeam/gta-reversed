# Function: `FUN_007887fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7887fd` |
| **Signature** | `undefined FUN_007887fd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7887fd\n0x788816"]
    BB1["Block 1\n0x788818\n0x78881b"]
    BB2["Block 2\n0x78881e\n0x788829"]
    BB3["Block 3\n0x78882b\n0x78882e"]
    BB4["Block 4\n0x788830\n0x788842"]
    BB5["Block 5\n0x788855\n0x788858"]
    BB6["Block 6\n0x78885a\n0x78885d"]
    BB7["Block 7\n0x788844\n0x788848"]
    BB8["Block 8\n0x78884a\n0x788853"]
    BB9["Block 9\n0x788863\n0x788867"]
    BB10["Block 10\n0x788869\n0x78886d"]
    BB11["Block 11\n0x788870\n0x788870"]
    BB12["Block 12\n0x788872\n0x788875"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7887fd | 0x788816 | 0 | 2 |
| 1 | 0x788818 | 0x78881b | 1 | 2 |
| 2 | 0x78881e | 0x788829 | 2 | 2 |
| 3 | 0x78882b | 0x78882e | 1 | 2 |
| 4 | 0x788830 | 0x788842 | 2 | 2 |
| 5 | 0x788855 | 0x788858 | 1 | 2 |
| 6 | 0x78885a | 0x78885d | 1 | 1 |
| 7 | 0x788844 | 0x788848 | 1 | 2 |
| 8 | 0x78884a | 0x788853 | 1 | 1 |
| 9 | 0x788863 | 0x788867 | 4 | 2 |
| 10 | 0x788869 | 0x78886d | 3 | 2 |
| 11 | 0x788870 | 0x788870 | 2 | 1 |
| 12 | 0x788872 | 0x788875 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar3` | local | 3 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7887a3, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007887fd["FUN_007887fd"]
    FUN_00788878_caller["FUN_00788878"]
    FUN_00788878_caller --> FUN_007887fd
    FUN_007887a3_callee["FUN_007887a3"]
    FUN_007887fd -->|"call"| FUN_007887a3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00788878` | `—` | `0x788878` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007887a3` | `—` | `0x7887a3` | `0x78880d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7888c3` | FUN_00788878 | — | UNCONDITIONAL_CALL | Yes | Yes |
