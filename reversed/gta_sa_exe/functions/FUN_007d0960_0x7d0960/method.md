# Function: `FUN_007d0960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d0960` |
| **Signature** | `undefined FUN_007d0960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7d0960\n0x7d0973"]
    BB1["Block 1\n0x7d0979\n0x7d097a"]
    BB2["Block 2\n0x7d097d\n0x7d098a"]
    BB3["Block 3\n0x7d098c\n0x7d0994"]
    BB4["Block 4\n0x7d0999\n0x7d0999"]
    BB5["Block 5\n0x7d099e\n0x7d09a4"]
    BB6["Block 6\n0x7d09a7\n0x7d09af"]
    BB7["Block 7\n0x7d09e2\n0x7d09f1"]
    BB8["Block 8\n0x7d09f3\n0x7d0a18"]
    BB9["Block 9\n0x7d0a1e\n0x7d0a2e"]
    BB10["Block 10\n0x7d09b1\n0x7d09e0"]
    BB11["Block 11\n0x7d0a31\n0x7d0a32"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d0960 | 0x7d0973 | 0 | 2 |
| 1 | 0x7d0979 | 0x7d097a | 1 | 1 |
| 2 | 0x7d097d | 0x7d098a | 2 | 2 |
| 3 | 0x7d098c | 0x7d0994 | 1 | 2 |
| 4 | 0x7d0999 | 0x7d0999 | 1 | 1 |
| 5 | 0x7d099e | 0x7d09a4 | 2 | 1 |
| 6 | 0x7d09a7 | 0x7d09af | 2 | 2 |
| 7 | 0x7d09e2 | 0x7d09f1 | 1 | 2 |
| 8 | 0x7d09f3 | 0x7d0a18 | 1 | 1 |
| 9 | 0x7d0a1e | 0x7d0a2e | 2 | 1 |
| 10 | 0x7d09b1 | 0x7d09e0 | 1 | 1 |
| 11 | 0x7d0a31 | 0x7d0a32 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dfa90, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7db040, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7db040, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d2c00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d0960["FUN_007d0960"]
    FUN_007de900_caller["FUN_007de900"]
    FUN_007de900_caller --> FUN_007d0960
    FUN_007dfa90_callee["FUN_007dfa90"]
    FUN_007d0960 -->|"call"| FUN_007dfa90_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d0960 -->|"call"| FUN_007d34f0_callee
    FUN_007db040_callee["FUN_007db040"]
    FUN_007d0960 -->|"call"| FUN_007db040_callee
    FUN_007db040_callee["FUN_007db040"]
    FUN_007d0960 -->|"call"| FUN_007db040_callee
    FUN_007d2c00_callee["FUN_007d2c00"]
    FUN_007d0960 -->|"call"| FUN_007d2c00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007de900` | `—` | `0x7de900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dfa90` | `—` | `0x7dfa90` | `0x7d0980` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d099f` | No | No |  |
| `FUN_007db040` | `—` | `0x7db040` | `0x7d09c0` | No | No |  |
| `FUN_007db040` | `—` | `0x7db040` | `0x7d09fe` | No | No |  |
| `FUN_007d2c00` | `—` | `0x7d2c00` | `0x7d0a29` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dea6e` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
