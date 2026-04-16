# Function: `FUN_006e1720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1720` |
| **Signature** | `undefined FUN_006e1720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1720\n0x6e1725"]
    BB1["Block 1\n0x6e1766\n0x6e176c"]
    BB2["Block 2\n0x6e176e\n0x6e1778"]
    BB3["Block 3\n0x6e1727\n0x6e1731"]
    BB4["Block 4\n0x6e1733\n0x6e1735"]
    BB5["Block 5\n0x6e1737\n0x6e1741"]
    BB6["Block 6\n0x6e1744\n0x6e1750"]
    BB7["Block 7\n0x6e1753\n0x6e1755"]
    BB8["Block 8\n0x6e1763\n0x6e1763"]
    BB9["Block 9\n0x6e1757\n0x6e1763"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1720 | 0x6e1725 | 0 | 2 |
| 1 | 0x6e1766 | 0x6e176c | 1 | 2 |
| 2 | 0x6e176e | 0x6e1778 | 1 | 0 |
| 3 | 0x6e1727 | 0x6e1731 | 1 | 2 |
| 4 | 0x6e1733 | 0x6e1735 | 1 | 2 |
| 5 | 0x6e1737 | 0x6e1741 | 1 | 0 |
| 6 | 0x6e1744 | 0x6e1750 | 1 | 0 |
| 7 | 0x6e1753 | 0x6e1755 | 1 | 2 |
| 8 | 0x6e1763 | 0x6e1763 | 1 | 0 |
| 9 | 0x6e1757 | 0x6e1763 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | byte |
| parameter | param_3 | char |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e1600, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e1440, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e1440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e1600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e1720["FUN_006e1720"]
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_006e1720
    FUN_006e1600_callee["FUN_006e1600"]
    FUN_006e1720 -->|"call"| FUN_006e1600_callee
    FUN_006e1440_callee["FUN_006e1440"]
    FUN_006e1720 -->|"call"| FUN_006e1440_callee
    FUN_006e1440_callee["FUN_006e1440"]
    FUN_006e1720 -->|"call"| FUN_006e1440_callee
    FUN_006e1600_callee["FUN_006e1600"]
    FUN_006e1720 -->|"call"| FUN_006e1600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e1a60` | `—` | `0x6e1a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e1600` | `—` | `0x6e1600` | `0x6e173c` | No | No |  |
| `FUN_006e1440` | `—` | `0x6e1440` | `0x6e174b` | No | No |  |
| `FUN_006e1440` | `—` | `0x6e1440` | `0x6e175e` | No | No |  |
| `FUN_006e1600` | `—` | `0x6e1600` | `0x6e1773` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2730` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
