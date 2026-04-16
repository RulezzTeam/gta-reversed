# Function: `FUN_004efcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efcd0` |
| **Signature** | `undefined FUN_004efcd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4efcd0\n0x4efcde"]
    BB1["Block 1\n0x4efce3\n0x4efce8"]
    BB2["Block 2\n0x4efcea\n0x4efcf1"]
    BB3["Block 3\n0x4efcf3\n0x4efcff"]
    BB4["Block 4\n0x4efd01\n0x4efd05"]
    BB5["Block 5\n0x4efd0c\n0x4efd0e"]
    BB6["Block 6\n0x4efd10\n0x4efd16"]
    BB7["Block 7\n0x4efd1c\n0x4efd28"]
    BB8["Block 8\n0x4efd2a\n0x4efd2d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efcd0 | 0x4efcde | 0 | 1 |
| 1 | 0x4efce3 | 0x4efce8 | 2 | 2 |
| 2 | 0x4efcea | 0x4efcf1 | 1 | 2 |
| 3 | 0x4efcf3 | 0x4efcff | 1 | 2 |
| 4 | 0x4efd01 | 0x4efd05 | 1 | 1 |
| 5 | 0x4efd0c | 0x4efd0e | 2 | 2 |
| 6 | 0x4efd10 | 0x4efd16 | 1 | 1 |
| 7 | 0x4efd1c | 0x4efd28 | 4 | 2 |
| 8 | 0x4efd2a | 0x4efd2d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004efcd0["FUN_004efcd0"]
    FUN_004dc6b0_caller["FUN_004dc6b0"]
    FUN_004dc6b0_caller --> FUN_004efcd0
    FUN_004dcf40_caller["FUN_004dcf40"]
    FUN_004dcf40_caller --> FUN_004efcd0
    FUN_004dc860_caller["FUN_004dc860"]
    FUN_004dc860_caller --> FUN_004efcd0
    FUN_004e1360_caller["FUN_004e1360"]
    FUN_004e1360_caller --> FUN_004efcd0
    FUN_00503480_caller["FUN_00503480"]
    FUN_00503480_caller --> FUN_004efcd0
    FUN_00503490_caller["FUN_00503490"]
    FUN_00503490_caller --> FUN_004efcd0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004efcd0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dc6b0` | `—` | `0x4dc6b0` |
| `FUN_004dcf40` | `—` | `0x4dcf40` |
| `FUN_004dc860` | `—` | `0x4dc860` |
| `FUN_004e1360` | `—` | `0x4e1360` |
| `FUN_00503480` | `—` | `0x503480` |
| `FUN_00503490` | `—` | `0x503490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4efd11` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e137e` | FUN_004e1360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503488` | FUN_00503480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc6c3` | FUN_004dc6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50349b` | FUN_00503490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc8a8` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc912` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc9b4` | FUN_004dc860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcf4b` | FUN_004dcf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcace` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcb4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
