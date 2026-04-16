# Function: `_gmtime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad054` |
| **Signature** | `tm * _gmtime(time_t * _Time)` |
| **Return Type** | `tm *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _gmtime

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Time | time_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad054\n0x12ad060"]
    BB1["Block 1\n0x12ad069\n0x12ad08c"]
    BB2["Block 2\n0x12ad08e\n0x12ad093"]
    BB3["Block 3\n0x12ad095\n0x12ad09f"]
    BB4["Block 4\n0x12ad0a6\n0x12ad0a8"]
    BB5["Block 5\n0x12ad0a1\n0x12ad0a4"]
    BB6["Block 6\n0x12ad0a9\n0x12ad0d2"]
    BB7["Block 7\n0x12ad0d4\n0x12ad0d4"]
    BB8["Block 8\n0x12ad0d9\n0x12ad0df"]
    BB9["Block 9\n0x12ad0df\n0x12ad0df"]
    BB10["Block 10\n0x12ad0e1\n0x12ad0e5"]
    BB11["Block 11\n0x12ad0e7\n0x12ad141"]
    BB12["Block 12\n0x12ad062\n0x12ad064"]
    BB13["Block 13\n0x12ad146\n0x12ad148"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ad054 | 0x12ad060 | 0 | 2 |
| 1 | 0x12ad069 | 0x12ad08c | 1 | 2 |
| 2 | 0x12ad08e | 0x12ad093 | 1 | 2 |
| 3 | 0x12ad095 | 0x12ad09f | 1 | 2 |
| 4 | 0x12ad0a6 | 0x12ad0a8 | 1 | 1 |
| 5 | 0x12ad0a1 | 0x12ad0a4 | 1 | 1 |
| 6 | 0x12ad0a9 | 0x12ad0d2 | 4 | 2 |
| 7 | 0x12ad0d4 | 0x12ad0d4 | 1 | 1 |
| 8 | 0x12ad0d9 | 0x12ad0df | 2 | 1 |
| 9 | 0x12ad0df | 0x12ad0df | 2 | 2 |
| 10 | 0x12ad0e1 | 0x12ad0e5 | 1 | 1 |
| 11 | 0x12ad0e7 | 0x12ad141 | 1 | 1 |
| 12 | 0x12ad062 | 0x12ad064 | 1 | 1 |
| 13 | 0x12ad146 | 0x12ad148 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Time` | param | 1 |
| `bVar2` | local | 3 |
| `iVar1` | local | 5 |
| `iVar4` | local | 1 |
| `iVar5` | local | 5 |
| `ptVar3` | local | 3 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Time | time_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _gmtime["_gmtime"]
    _localtime_caller["_localtime"]
    _localtime_caller --> _gmtime
    __make_time_t_caller["__make_time_t"]
    __make_time_t_caller --> _gmtime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_localtime` | `—` | `0x12ab4d3` |
| `__make_time_t` | `—` | `0x12aad59` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aaefc` | __make_time_t | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab508` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab538` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab54d` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
