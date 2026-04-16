# Function: `FUN_007706ad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7706ad` |
| **Signature** | `undefined FUN_007706ad(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7706ad\n0x7706c6"]
    BB1["Block 1\n0x7706cc\n0x7706cf"]
    BB2["Block 2\n0x77075b\n0x77075b"]
    BB3["Block 3\n0x7706d5\n0x7706d5"]
    BB4["Block 4\n0x7706dc\n0x7706e0"]
    BB5["Block 5\n0x7706e2\n0x7706e8"]
    BB6["Block 6\n0x770742\n0x770745"]
    BB7["Block 7\n0x770747\n0x770748"]
    BB8["Block 8\n0x77074a\n0x77074b"]
    BB9["Block 9\n0x7706ea\n0x7706ea"]
    BB10["Block 10\n0x7706ec\n0x7706ef"]
    BB11["Block 11\n0x77073d\n0x77073d"]
    BB12["Block 12\n0x7706f1\n0x7706f2"]
    BB13["Block 13\n0x7706f4\n0x7706f7"]
    BB14["Block 14\n0x770751\n0x770754"]
    BB15["Block 15\n0x7706f9\n0x7706fc"]
    BB16["Block 16\n0x7706fe\n0x7706fe"]
    BB17["Block 17\n0x77074d\n0x77074f"]
    BB18["Block 18\n0x770700\n0x770700"]
    BB19["Block 19\n0x770701\n0x770713"]
    BB20["Block 20\n0x770715\n0x770718"]
    BB21["Block 21\n0x77071a\n0x77073b"]
    BB22["Block 22\n0x770760\n0x770764"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB22
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB4
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7706ad | 0x7706c6 | 0 | 2 |
| 1 | 0x7706cc | 0x7706cf | 1 | 2 |
| 2 | 0x77075b | 0x77075b | 2 | 1 |
| 3 | 0x7706d5 | 0x7706d5 | 1 | 1 |
| 4 | 0x7706dc | 0x7706e0 | 2 | 2 |
| 5 | 0x7706e2 | 0x7706e8 | 1 | 2 |
| 6 | 0x770742 | 0x770745 | 1 | 2 |
| 7 | 0x770747 | 0x770748 | 1 | 2 |
| 8 | 0x77074a | 0x77074b | 1 | 2 |
| 9 | 0x7706ea | 0x7706ea | 1 | 2 |
| 10 | 0x7706ec | 0x7706ef | 1 | 2 |
| 11 | 0x77073d | 0x77073d | 2 | 1 |
| 12 | 0x7706f1 | 0x7706f2 | 1 | 2 |
| 13 | 0x7706f4 | 0x7706f7 | 1 | 2 |
| 14 | 0x770751 | 0x770754 | 2 | 1 |
| 15 | 0x7706f9 | 0x7706fc | 1 | 2 |
| 16 | 0x7706fe | 0x7706fe | 2 | 1 |
| 17 | 0x77074d | 0x77074f | 2 | 1 |
| 18 | 0x770700 | 0x770700 | 4 | 1 |
| 19 | 0x770701 | 0x770713 | 2 | 2 |
| 20 | 0x770715 | 0x770718 | 1 | 2 |
| 21 | 0x77071a | 0x77073b | 3 | 1 |
| 22 | 0x770760 | 0x770764 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar3` | local | 1 |
| `pcVar4` | local | 4 |
| `puStack_c` | local | 6 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007706ad["FUN_007706ad"]
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_007706ad
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_007706ad -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771f9d` | `—` | `0x771f9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x77072a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7722ed` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
