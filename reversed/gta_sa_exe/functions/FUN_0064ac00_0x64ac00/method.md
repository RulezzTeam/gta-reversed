# Function: `FUN_0064ac00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ac00` |
| **Signature** | `undefined FUN_0064ac00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x64ac00\n0x64ac26"]
    BB1["Block 1\n0x64ac2d\n0x64ac2d"]
    BB2["Block 2\n0x64ac28\n0x64ac2b"]
    BB3["Block 3\n0x64ac30\n0x64ac42"]
    BB4["Block 4\n0x64ac44\n0x64ac46"]
    BB5["Block 5\n0x64ac4c\n0x64ac52"]
    BB6["Block 6\n0x64ac54\n0x64ac57"]
    BB7["Block 7\n0x64ac74\n0x64ac84"]
    BB8["Block 8\n0x64ac86\n0x64ac86"]
    BB9["Block 9\n0x64ac59\n0x64ac64"]
    BB10["Block 10\n0x64ac6d\n0x64ac72"]
    BB11["Block 11\n0x64ac66\n0x64ac6b"]
    BB12["Block 12\n0x64ac8b\n0x64acd6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ac00 | 0x64ac26 | 0 | 2 |
| 1 | 0x64ac2d | 0x64ac2d | 1 | 1 |
| 2 | 0x64ac28 | 0x64ac2b | 1 | 1 |
| 3 | 0x64ac30 | 0x64ac42 | 2 | 2 |
| 4 | 0x64ac44 | 0x64ac46 | 1 | 1 |
| 5 | 0x64ac4c | 0x64ac52 | 2 | 2 |
| 6 | 0x64ac54 | 0x64ac57 | 1 | 2 |
| 7 | 0x64ac74 | 0x64ac84 | 2 | 2 |
| 8 | 0x64ac86 | 0x64ac86 | 1 | 1 |
| 9 | 0x64ac59 | 0x64ac64 | 1 | 2 |
| 10 | 0x64ac6d | 0x64ac72 | 1 | 1 |
| 11 | 0x64ac66 | 0x64ac6b | 1 | 1 |
| 12 | 0x64ac8b | 0x64acd6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 5 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064ac00["FUN_0064ac00"]
    FUN_0064d6d0_caller["FUN_0064d6d0"]
    FUN_0064d6d0_caller --> FUN_0064ac00
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_0064ac00 -->|"call"| FUN_0064e740_callee
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_0064ac00 -->|"call"| FUN_006e3b00_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064ac00 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0064ac00 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064d6d0` | `—` | `0x64d6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e740` | `—` | `0x64e740` | `0x64ac15` | No | No |  |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x64aca8` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64acb8` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64accb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64d6fe` | FUN_0064d6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
