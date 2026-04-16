# Function: `FUN_004cfe60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfe60` |
| **Signature** | `undefined FUN_004cfe60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4cfe60\n0x4cfeac"]
    BB1["Block 1\n0x4cfeae\n0x4cfeb2"]
    BB2["Block 2\n0x4cfeb6\n0x4cfec1"]
    BB3["Block 3\n0x4cfec7\n0x4cfed8"]
    BB4["Block 4\n0x4cfee6\n0x4cfeec"]
    BB5["Block 5\n0x4cfeda\n0x4cfee4"]
    BB6["Block 6\n0x4cfeef\n0x4cfefb"]
    BB7["Block 7\n0x4cff09\n0x4cff0f"]
    BB8["Block 8\n0x4cfefd\n0x4cff07"]
    BB9["Block 9\n0x4cff12\n0x4cff1a"]
    BB10["Block 10\n0x4cff20\n0x4cff27"]
    BB11["Block 11\n0x4cff49\n0x4cff49"]
    BB12["Block 12\n0x4cff29\n0x4cff47"]
    BB13["Block 13\n0x4cff51\n0x4cffef"]
    BB14["Block 14\n0x4cfff4\n0x4cfff9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfe60 | 0x4cfeac | 0 | 2 |
| 1 | 0x4cfeae | 0x4cfeb2 | 1 | 1 |
| 2 | 0x4cfeb6 | 0x4cfec1 | 2 | 2 |
| 3 | 0x4cfec7 | 0x4cfed8 | 1 | 2 |
| 4 | 0x4cfee6 | 0x4cfeec | 1 | 1 |
| 5 | 0x4cfeda | 0x4cfee4 | 1 | 1 |
| 6 | 0x4cfeef | 0x4cfefb | 2 | 2 |
| 7 | 0x4cff09 | 0x4cff0f | 1 | 1 |
| 8 | 0x4cfefd | 0x4cff07 | 1 | 1 |
| 9 | 0x4cff12 | 0x4cff1a | 2 | 2 |
| 10 | 0x4cff20 | 0x4cff27 | 1 | 2 |
| 11 | 0x4cff49 | 0x4cff49 | 1 | 1 |
| 12 | 0x4cff29 | 0x4cff47 | 1 | 1 |
| 13 | 0x4cff51 | 0x4cffef | 2 | 1 |
| 14 | 0x4cfff4 | 0x4cfff9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fVar1` | local | 3 |
| `fVar3` | local | 1 |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `pfVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cfb10, 8) |
| call_arg | callee: (ram, 0x4cfb10, 8) |
| global_write | addr: (unique, 0x10000178, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000178, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cfe60["FUN_004cfe60"]
    FUN_004d27f0_caller["FUN_004d27f0"]
    FUN_004d27f0_caller --> FUN_004cfe60
    FUN_004d1db0_caller["FUN_004d1db0"]
    FUN_004d1db0_caller --> FUN_004cfe60
    FUN_004cfb10_callee["FUN_004cfb10"]
    FUN_004cfe60 -->|"call"| FUN_004cfb10_callee
    FUN_004cfb10_callee["FUN_004cfb10"]
    FUN_004cfe60 -->|"call"| FUN_004cfb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d27f0` | `—` | `0x4d27f0` |
| `FUN_004d1db0` | `—` | `0x4d1db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfb10` | `—` | `0x4cfb10` | `0x4cff5a` | No | No |  |
| `FUN_004cfb10` | `—` | `0x4cfb10` | `0x4cff68` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d1eb7` | FUN_004d1db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2903` | FUN_004d27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
