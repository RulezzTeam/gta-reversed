# Function: `FUN_00617530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617530` |
| **Signature** | `undefined FUN_00617530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x617530\n0x61753d"]
    BB1["Block 1\n0x617543\n0x61754e"]
    BB2["Block 2\n0x617550\n0x617555"]
    BB3["Block 3\n0x617557\n0x617560"]
    BB4["Block 4\n0x617562\n0x617562"]
    BB5["Block 5\n0x617565\n0x61757a"]
    BB6["Block 6\n0x61757e\n0x61757e"]
    BB7["Block 7\n0x617580\n0x617582"]
    BB8["Block 8\n0x617584\n0x617590"]
    BB9["Block 9\n0x617593\n0x617599"]
    BB10["Block 10\n0x61759b\n0x6175a7"]
    BB11["Block 11\n0x6175ad\n0x6175b3"]
    BB12["Block 12\n0x6175b5\n0x6175c1"]
    BB13["Block 13\n0x6175c7\n0x6175cb"]
    BB14["Block 14\n0x61757e\n0x61757e"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617530 | 0x61753d | 0 | 2 |
| 1 | 0x617543 | 0x61754e | 1 | 1 |
| 2 | 0x617550 | 0x617555 | 2 | 2 |
| 3 | 0x617557 | 0x617560 | 1 | 2 |
| 4 | 0x617562 | 0x617562 | 1 | 1 |
| 5 | 0x617565 | 0x61757a | 2 | 1 |
| 6 | 0x61757e | 0x61757e | 2 | 2 |
| 7 | 0x617580 | 0x617582 | 1 | 2 |
| 8 | 0x617584 | 0x617590 | 1 | 1 |
| 9 | 0x617593 | 0x617599 | 2 | 2 |
| 10 | 0x61759b | 0x6175a7 | 1 | 1 |
| 11 | 0x6175ad | 0x6175b3 | 2 | 2 |
| 12 | 0x6175b5 | 0x6175c1 | 1 | 1 |
| 13 | 0x6175c7 | 0x6175cb | 3 | 0 |
| 14 | 0x61757e | 0x61757e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_28` | local | 3 |
| `iVar2` | local | 5 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `psVar1` | local | 3 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_3 | char |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617530["FUN_00617530"]
    FUN_00618520_caller["FUN_00618520"]
    FUN_00618520_caller --> FUN_00617530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00618520` | `—` | `0x618520` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61857c` | FUN_00618520 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d2bd0` | — | FUN_00617530 | — | READ | Yes | Yes |
