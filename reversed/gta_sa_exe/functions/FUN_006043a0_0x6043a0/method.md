# Function: `FUN_006043a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6043a0` |
| **Signature** | `undefined FUN_006043a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6043a0\n0x6043b2"]
    BB1["Block 1\n0x6043b8\n0x6043c2"]
    BB2["Block 2\n0x6043c4\n0x6043d0"]
    BB3["Block 3\n0x6043d2\n0x6043da"]
    BB4["Block 4\n0x6043e0\n0x6043f0"]
    BB5["Block 5\n0x6043f2\n0x6043f7"]
    BB6["Block 6\n0x6043f9\n0x604405"]
    BB7["Block 7\n0x604407\n0x604412"]
    BB8["Block 8\n0x604417\n0x604419"]
    BB9["Block 9\n0x60441f\n0x604437"]
    BB10["Block 10\n0x60443a\n0x60443c"]
    BB11["Block 11\n0x604441\n0x604449"]
    BB12["Block 12\n0x60444b\n0x604451"]
    BB13["Block 13\n0x604453\n0x604457"]
    BB14["Block 14\n0x60445c\n0x604469"]
    BB15["Block 15\n0x60446b\n0x604483"]
    BB16["Block 16\n0x604484\n0x604486"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6043a0 | 0x6043b2 | 0 | 2 |
| 1 | 0x6043b8 | 0x6043c2 | 1 | 2 |
| 2 | 0x6043c4 | 0x6043d0 | 1 | 2 |
| 3 | 0x6043d2 | 0x6043da | 1 | 1 |
| 4 | 0x6043e0 | 0x6043f0 | 2 | 2 |
| 5 | 0x6043f2 | 0x6043f7 | 1 | 2 |
| 6 | 0x6043f9 | 0x604405 | 1 | 2 |
| 7 | 0x604407 | 0x604412 | 1 | 1 |
| 8 | 0x604417 | 0x604419 | 4 | 2 |
| 9 | 0x60441f | 0x604437 | 2 | 0 |
| 10 | 0x60443a | 0x60443c | 1 | 1 |
| 11 | 0x604441 | 0x604449 | 2 | 2 |
| 12 | 0x60444b | 0x604451 | 1 | 2 |
| 13 | 0x604453 | 0x604457 | 1 | 1 |
| 14 | 0x60445c | 0x604469 | 3 | 2 |
| 15 | 0x60446b | 0x604483 | 1 | 1 |
| 16 | 0x604484 | 0x604486 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 6 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600b50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5f7340, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006043a0["FUN_006043a0"]
    FUN_00607a70_caller["FUN_00607a70"]
    FUN_00607a70_caller --> FUN_006043a0
    FUN_00607d00_caller["FUN_00607d00"]
    FUN_00607d00_caller --> FUN_006043a0
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_006043a0 -->|"call"| FUN_00600b50_callee
    FUN_005f7340_callee["FUN_005f7340"]
    FUN_006043a0 -->|"call"| FUN_005f7340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607a70` | `—` | `0x607a70` |
| `FUN_00607d00` | `—` | `0x607d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600b50` | `—` | `0x600b50` | `0x604412` | No | No |  |
| `FUN_005f7340` | `—` | `0x5f7340` | `0x604457` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607d18` | FUN_00607d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607a7c` | FUN_00607a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
