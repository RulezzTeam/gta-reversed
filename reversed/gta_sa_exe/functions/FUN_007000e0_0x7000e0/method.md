# Function: `FUN_007000e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7000e0` |
| **Signature** | `undefined FUN_007000e0(void)` |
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
    BB0["Block 0\n0x7000e0\n0x7000ee"]
    BB1["Block 1\n0x7000f0\n0x7000f0"]
    BB2["Block 2\n0x7000f5\n0x70011a"]
    BB3["Block 3\n0x700120\n0x700137"]
    BB4["Block 4\n0x70013d\n0x700142"]
    BB5["Block 5\n0x700144\n0x700144"]
    BB6["Block 6\n0x700149\n0x70015d"]
    BB7["Block 7\n0x700163\n0x700170"]
    BB8["Block 8\n0x700176\n0x70017f"]
    BB9["Block 9\n0x700185\n0x700187"]
    BB10["Block 10\n0x700190\n0x700195"]
    BB11["Block 11\n0x700189\n0x70018e"]
    BB12["Block 12\n0x700197\n0x7001ca"]
    BB13["Block 13\n0x7001d0\n0x700251"]
    BB14["Block 14\n0x70027c\n0x7002b9"]
    BB15["Block 15\n0x7002bf\n0x7002c2"]
    BB16["Block 16\n0x700253\n0x70027b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7000e0 | 0x7000ee | 0 | 2 |
| 1 | 0x7000f0 | 0x7000f0 | 1 | 1 |
| 2 | 0x7000f5 | 0x70011a | 2 | 2 |
| 3 | 0x700120 | 0x700137 | 1 | 2 |
| 4 | 0x70013d | 0x700142 | 1 | 2 |
| 5 | 0x700144 | 0x700144 | 1 | 1 |
| 6 | 0x700149 | 0x70015d | 2 | 2 |
| 7 | 0x700163 | 0x700170 | 1 | 2 |
| 8 | 0x700176 | 0x70017f | 1 | 2 |
| 9 | 0x700185 | 0x700187 | 1 | 2 |
| 10 | 0x700190 | 0x700195 | 1 | 1 |
| 11 | 0x700189 | 0x70018e | 1 | 1 |
| 12 | 0x700197 | 0x7001ca | 2 | 2 |
| 13 | 0x7001d0 | 0x700251 | 1 | 2 |
| 14 | 0x70027c | 0x7002b9 | 1 | 1 |
| 15 | 0x7002bf | 0x7002c2 | 7 | 0 |
| 16 | 0x700253 | 0x70027b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar7` | local | 2 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar5` | local | 3 |
| `puVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_13 | undefined1 |
| parameter | param_12 | undefined1 |
| parameter | param_14 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | float |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_9 | float |
| parameter | param_8 | float |
| parameter | param_11 | float |
| parameter | param_10 | float |
| parameter | param_1 | undefined1 |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007000e0["FUN_007000e0"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_007000e0
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_007000e0
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_007000e0
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_007000e0
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_007000e0
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_007000e0
    FUN_006fc7a0_caller["FUN_006fc7a0"]
    FUN_006fc7a0_caller --> FUN_007000e0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_007000e0
    FUN_006d4ad0_caller["FUN_006d4ad0"]
    FUN_006d4ad0_caller --> FUN_007000e0
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_007000e0
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_007000e0
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_007000e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006e1a60` | `—` | `0x6e1a60` |
| `FUN_0049dab0` | `—` | `0x49dab0` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_00737620` | `—` | `0x737620` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740d68` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53632d` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5364b4` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49df47` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd105` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd347` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53aeac` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd641` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e27e6` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e28e7` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ccfd` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abba6` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73af74` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ed76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4d14` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737849` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7378c1` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab80f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_007000e0 | — | READ | Yes | Yes |
