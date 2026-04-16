# Function: `FUN_0082f77d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82f77d` |
| **Signature** | `undefined FUN_0082f77d(void)` |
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
    BB0["Block 0\n0x82f77d\n0x82f786"]
    BB1["Block 1\n0x82f788\n0x82f78b"]
    BB2["Block 2\n0x82f78e\n0x82f796"]
    BB3["Block 3\n0x82f7a1\n0x82f7a5"]
    BB4["Block 4\n0x82f7a7\n0x82f7a9"]
    BB5["Block 5\n0x82f7dd\n0x82f7e3"]
    BB6["Block 6\n0x82f7e5\n0x82f7e6"]
    BB7["Block 7\n0x82f7e7\n0x82f7ff"]
    BB8["Block 8\n0x82f7ab\n0x82f7b9"]
    BB9["Block 9\n0x82f7bb\n0x82f7bf"]
    BB10["Block 10\n0x82f7c1\n0x82f7ca"]
    BB11["Block 11\n0x82f7cd\n0x82f7db"]
    BB12["Block 12\n0x82f800\n0x82f804"]
    BB13["Block 13\n0x82f806\n0x82f80c"]
    BB14["Block 14\n0x82f80e\n0x82f820"]
    BB15["Block 15\n0x82f81c\n0x82f820"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB3
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82f77d | 0x82f786 | 0 | 2 |
| 1 | 0x82f788 | 0x82f78b | 1 | 1 |
| 2 | 0x82f78e | 0x82f796 | 2 | 2 |
| 3 | 0x82f7a1 | 0x82f7a5 | 2 | 2 |
| 4 | 0x82f7a7 | 0x82f7a9 | 1 | 2 |
| 5 | 0x82f7dd | 0x82f7e3 | 1 | 2 |
| 6 | 0x82f7e5 | 0x82f7e6 | 1 | 1 |
| 7 | 0x82f7e7 | 0x82f7ff | 2 | 1 |
| 8 | 0x82f7ab | 0x82f7b9 | 1 | 2 |
| 9 | 0x82f7bb | 0x82f7bf | 1 | 2 |
| 10 | 0x82f7c1 | 0x82f7ca | 1 | 1 |
| 11 | 0x82f7cd | 0x82f7db | 3 | 1 |
| 12 | 0x82f800 | 0x82f804 | 2 | 2 |
| 13 | 0x82f806 | 0x82f80c | 2 | 2 |
| 14 | 0x82f80e | 0x82f820 | 1 | 0 |
| 15 | 0x82f81c | 0x82f820 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |
| `param_6` | param | 8 |
| `pbVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | byte * |
| parameter | param_3 | uint |
| parameter | param_4 | byte * |
| parameter | param_6 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x82f12b, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082f77d["FUN_0082f77d"]
    __Strftime_caller["__Strftime"]
    __Strftime_caller --> FUN_0082f77d
    FUN_0082f12b_callee["FUN_0082f12b"]
    FUN_0082f77d -->|"call"| FUN_0082f12b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__Strftime` | `—` | `0x82f821` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082f12b` | `—` | `0x82f12b` | `0x82f7f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82f849` | __Strftime | — | UNCONDITIONAL_CALL | Yes | Yes |
