# Function: `FUN_007f17e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f17e0` |
| **Signature** | `undefined FUN_007f17e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7f17e0\n0x7f17ea"]
    BB1["Block 1\n0x7f17ec\n0x7f17f7"]
    BB2["Block 2\n0x7f17fb\n0x7f1838"]
    BB3["Block 3\n0x7f183a\n0x7f183c"]
    BB4["Block 4\n0x7f183e\n0x7f184f"]
    BB5["Block 5\n0x7f1858\n0x7f1858"]
    BB6["Block 6\n0x7f1851\n0x7f1856"]
    BB7["Block 7\n0x7f185a\n0x7f185f"]
    BB8["Block 8\n0x7f1865\n0x7f1865"]
    BB9["Block 9\n0x7f1861\n0x7f1863"]
    BB10["Block 10\n0x7f1867\n0x7f1869"]
    BB11["Block 11\n0x7f186f\n0x7f186f"]
    BB12["Block 12\n0x7f186b\n0x7f186d"]
    BB13["Block 13\n0x7f1871\n0x7f1873"]
    BB14["Block 14\n0x7f1884\n0x7f1892"]
    BB15["Block 15\n0x7f1875\n0x7f1883"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f17e0 | 0x7f17ea | 0 | 2 |
| 1 | 0x7f17ec | 0x7f17f7 | 1 | 1 |
| 2 | 0x7f17fb | 0x7f1838 | 2 | 2 |
| 3 | 0x7f183a | 0x7f183c | 1 | 2 |
| 4 | 0x7f183e | 0x7f184f | 1 | 2 |
| 5 | 0x7f1858 | 0x7f1858 | 3 | 1 |
| 6 | 0x7f1851 | 0x7f1856 | 1 | 1 |
| 7 | 0x7f185a | 0x7f185f | 2 | 2 |
| 8 | 0x7f1865 | 0x7f1865 | 1 | 1 |
| 9 | 0x7f1861 | 0x7f1863 | 1 | 1 |
| 10 | 0x7f1867 | 0x7f1869 | 2 | 2 |
| 11 | 0x7f186f | 0x7f186f | 1 | 1 |
| 12 | 0x7f186b | 0x7f186d | 1 | 1 |
| 13 | 0x7f1871 | 0x7f1873 | 2 | 2 |
| 14 | 0x7f1884 | 0x7f1892 | 1 | 0 |
| 15 | 0x7f1875 | 0x7f1883 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `bVar3` | local | 3 |
| `fVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1500, 8) |
| call_arg | callee: (ram, 0x7f14a0, 8) |
| call_arg | callee: (ram, 0x7f1590, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f17e0["FUN_007f17e0"]
    FUN_00751300_caller["FUN_00751300"]
    FUN_00751300_caller --> FUN_007f17e0
    FUN_007ef1f0_caller["FUN_007ef1f0"]
    FUN_007ef1f0_caller --> FUN_007f17e0
    FUN_007f1500_callee["FUN_007f1500"]
    FUN_007f17e0 -->|"call"| FUN_007f1500_callee
    FUN_007f14a0_callee["FUN_007f14a0"]
    FUN_007f17e0 -->|"call"| FUN_007f14a0_callee
    FUN_007f1590_callee["FUN_007f1590"]
    FUN_007f17e0 -->|"call"| FUN_007f1590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00751300` | `—` | `0x751300` |
| `FUN_007ef1f0` | `—` | `0x7ef1f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1500` | `—` | `0x7f1500` | `0x7f1800` | No | No |  |
| `FUN_007f14a0` | `—` | `0x7f14a0` | `0x7f181b` | No | No |  |
| `FUN_007f1590` | `—` | `0x7f1590` | `0x7f183f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ee6f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef32f` | FUN_007ef1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751367` | FUN_00751300 | — | UNCONDITIONAL_CALL | Yes | Yes |
