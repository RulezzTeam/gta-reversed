# Function: `FUN_0063d610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d610` |
| **Signature** | `undefined FUN_0063d610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x63d610\n0x63d638"]
    BB1["Block 1\n0x63d643\n0x63d649"]
    BB2["Block 2\n0x63d654\n0x63d65a"]
    BB3["Block 3\n0x63d665\n0x63d665"]
    BB4["Block 4\n0x63d65c\n0x63d663"]
    BB5["Block 5\n0x63d64b\n0x63d652"]
    BB6["Block 6\n0x63d63a\n0x63d641"]
    BB7["Block 7\n0x63d66c\n0x63d675"]
    BB8["Block 8\n0x63d677\n0x63d677"]
    BB9["Block 9\n0x63d67a\n0x63d6be"]
    BB10["Block 10\n0x63d6d9\n0x63d6d9"]
    BB11["Block 11\n0x63d6c0\n0x63d6d7"]
    BB12["Block 12\n0x63d6db\n0x63d6ed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d610 | 0x63d638 | 0 | 2 |
| 1 | 0x63d643 | 0x63d649 | 1 | 2 |
| 2 | 0x63d654 | 0x63d65a | 1 | 2 |
| 3 | 0x63d665 | 0x63d665 | 1 | 1 |
| 4 | 0x63d65c | 0x63d663 | 1 | 1 |
| 5 | 0x63d64b | 0x63d652 | 1 | 1 |
| 6 | 0x63d63a | 0x63d641 | 1 | 1 |
| 7 | 0x63d66c | 0x63d675 | 4 | 2 |
| 8 | 0x63d677 | 0x63d677 | 1 | 1 |
| 9 | 0x63d67a | 0x63d6be | 2 | 2 |
| 10 | 0x63d6d9 | 0x63d6d9 | 1 | 1 |
| 11 | 0x63d6c0 | 0x63d6d7 | 1 | 1 |
| 12 | 0x63d6db | 0x63d6ed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 1 |
| `pfVar5` | local | 3 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `pvVar3` | local | 1 |
| `uStack_4` | local | 5 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x64e740, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x64fbb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063d610["FUN_0063d610"]
    FUN_00643700_caller["FUN_00643700"]
    FUN_00643700_caller --> FUN_0063d610
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_0063d610 -->|"call"| FUN_0064e740_callee
    operator_new_callee["operator_new"]
    FUN_0063d610 -->|"call"| operator_new_callee
    FUN_0064fbb0_callee["FUN_0064fbb0"]
    FUN_0063d610 -->|"call"| FUN_0064fbb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643700` | `—` | `0x643700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e740` | `—` | `0x64e740` | `0x63d684` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x63d6a7` | No | No |  |
| `FUN_0064fbb0` | `—` | `0x64fbb0` | `0x63d6d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64372c` | FUN_00643700 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0063d610 | — | READ | Yes | Yes |
