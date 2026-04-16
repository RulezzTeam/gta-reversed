# Function: `FUN_00600180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600180` |
| **Signature** | `undefined FUN_00600180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x600180\n0x60019a"]
    BB1["Block 1\n0x6001aa\n0x6001be"]
    BB2["Block 2\n0x6001c0\n0x6001c5"]
    BB3["Block 3\n0x6001c7\n0x6001d1"]
    BB4["Block 4\n0x6001d3\n0x6001db"]
    BB5["Block 5\n0x6001dd\n0x6001e2"]
    BB6["Block 6\n0x6001e4\n0x6001ee"]
    BB7["Block 7\n0x6001f0\n0x6001f8"]
    BB8["Block 8\n0x6001fa\n0x6001ff"]
    BB9["Block 9\n0x600201\n0x60020b"]
    BB10["Block 10\n0x60020d\n0x600215"]
    BB11["Block 11\n0x600217\n0x60021c"]
    BB12["Block 12\n0x60021e\n0x600228"]
    BB13["Block 13\n0x60022a\n0x600232"]
    BB14["Block 14\n0x600234\n0x600239"]
    BB15["Block 15\n0x60023b\n0x600245"]
    BB16["Block 16\n0x600247\n0x60024f"]
    BB17["Block 17\n0x600251\n0x600256"]
    BB18["Block 18\n0x600258\n0x600262"]
    BB19["Block 19\n0x600264\n0x60026f"]
    BB20["Block 20\n0x600271\n0x600276"]
    BB21["Block 21\n0x600278\n0x600285"]
    BB22["Block 22\n0x600287\n0x600292"]
    BB23["Block 23\n0x600294\n0x600299"]
    BB24["Block 24\n0x60029b\n0x6002a8"]
    BB25["Block 25\n0x6002aa\n0x6002b5"]
    BB26["Block 26\n0x6002b7\n0x6002bc"]
    BB27["Block 27\n0x6002be\n0x6002cb"]
    BB28["Block 28\n0x6002cd\n0x6002d8"]
    BB29["Block 29\n0x6002da\n0x6002df"]
    BB30["Block 30\n0x6002e1\n0x6002e6"]
    BB31["Block 31\n0x6002e8\n0x6002e9"]
    BB32["Block 32\n0x60019c\n0x6001a7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB32
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600180 | 0x60019a | 0 | 2 |
| 1 | 0x6001aa | 0x6001be | 1 | 2 |
| 2 | 0x6001c0 | 0x6001c5 | 1 | 2 |
| 3 | 0x6001c7 | 0x6001d1 | 1 | 1 |
| 4 | 0x6001d3 | 0x6001db | 3 | 2 |
| 5 | 0x6001dd | 0x6001e2 | 1 | 2 |
| 6 | 0x6001e4 | 0x6001ee | 1 | 1 |
| 7 | 0x6001f0 | 0x6001f8 | 3 | 2 |
| 8 | 0x6001fa | 0x6001ff | 1 | 2 |
| 9 | 0x600201 | 0x60020b | 1 | 1 |
| 10 | 0x60020d | 0x600215 | 3 | 2 |
| 11 | 0x600217 | 0x60021c | 1 | 2 |
| 12 | 0x60021e | 0x600228 | 1 | 1 |
| 13 | 0x60022a | 0x600232 | 3 | 2 |
| 14 | 0x600234 | 0x600239 | 1 | 2 |
| 15 | 0x60023b | 0x600245 | 1 | 1 |
| 16 | 0x600247 | 0x60024f | 3 | 2 |
| 17 | 0x600251 | 0x600256 | 1 | 2 |
| 18 | 0x600258 | 0x600262 | 1 | 1 |
| 19 | 0x600264 | 0x60026f | 3 | 2 |
| 20 | 0x600271 | 0x600276 | 1 | 2 |
| 21 | 0x600278 | 0x600285 | 1 | 1 |
| 22 | 0x600287 | 0x600292 | 3 | 2 |
| 23 | 0x600294 | 0x600299 | 1 | 2 |
| 24 | 0x60029b | 0x6002a8 | 1 | 1 |
| 25 | 0x6002aa | 0x6002b5 | 3 | 2 |
| 26 | 0x6002b7 | 0x6002bc | 1 | 2 |
| 27 | 0x6002be | 0x6002cb | 1 | 1 |
| 28 | 0x6002cd | 0x6002d8 | 3 | 2 |
| 29 | 0x6002da | 0x6002df | 1 | 2 |
| 30 | 0x6002e1 | 0x6002e6 | 1 | 1 |
| 31 | 0x6002e8 | 0x6002e9 | 3 | 0 |
| 32 | 0x60019c | 0x6001a7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 19 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00600180["FUN_00600180"]
    FUN_006060a0_caller["FUN_006060a0"]
    FUN_006060a0_caller --> FUN_00600180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006060a0` | `—` | `0x6060a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x606495` | FUN_006060a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
