# Function: `FUN_0060a8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a8d0` |
| **Signature** | `undefined FUN_0060a8d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x60a8d0\n0x60a8d9"]
    BB1["Block 1\n0x60a8db\n0x60a8e2"]
    BB2["Block 2\n0x60a94d\n0x60a967"]
    BB3["Block 3\n0x60a969\n0x60a97e"]
    BB4["Block 4\n0x60a8e4\n0x60a902"]
    BB5["Block 5\n0x60a904\n0x60a90e"]
    BB6["Block 6\n0x60a92f\n0x60a94b"]
    BB7["Block 7\n0x60a910\n0x60a920"]
    BB8["Block 8\n0x60a922\n0x60a924"]
    BB9["Block 9\n0x60a92a\n0x60a92d"]
    BB10["Block 10\n0x60a981\n0x60a98f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a8d0 | 0x60a8d9 | 0 | 2 |
| 1 | 0x60a8db | 0x60a8e2 | 1 | 2 |
| 2 | 0x60a94d | 0x60a967 | 2 | 2 |
| 3 | 0x60a969 | 0x60a97e | 1 | 1 |
| 4 | 0x60a8e4 | 0x60a902 | 1 | 2 |
| 5 | 0x60a904 | 0x60a90e | 1 | 2 |
| 6 | 0x60a92f | 0x60a94b | 2 | 1 |
| 7 | 0x60a910 | 0x60a920 | 1 | 2 |
| 8 | 0x60a922 | 0x60a924 | 1 | 1 |
| 9 | 0x60a92a | 0x60a92d | 2 | 1 |
| 10 | 0x60a981 | 0x60a98f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x73a530, 8) |
| call_arg | callee: (ram, 0x559af0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a8d0["FUN_0060a8d0"]
    FUN_006b5fb0_caller["FUN_006b5fb0"]
    FUN_006b5fb0_caller --> FUN_0060a8d0
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_0060a8d0
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_0060a8d0
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_0060a8d0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060a8d0 -->|"call"| FUN_00821b40_callee
    FUN_0073a530_callee["FUN_0073a530"]
    FUN_0060a8d0 -->|"call"| FUN_0073a530_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0060a8d0 -->|"call"| FUN_00559af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b5fb0` | `—` | `0x6b5fb0` |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60a939` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x60a943` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x60a956` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e232d` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b624c` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6426` | FUN_006b5fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9200` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9244` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9451` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9485` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbe22` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b398` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
