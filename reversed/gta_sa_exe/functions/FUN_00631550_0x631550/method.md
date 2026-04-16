# Function: `FUN_00631550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631550` |
| **Signature** | `undefined FUN_00631550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x631550\n0x631576"]
    BB1["Block 1\n0x63157c\n0x63157c"]
    BB2["Block 2\n0x631613\n0x63162d"]
    BB3["Block 3\n0x631663\n0x631678"]
    BB4["Block 4\n0x63162f\n0x631660"]
    BB5["Block 5\n0x631582\n0x631588"]
    BB6["Block 6\n0x6315d4\n0x6315ec"]
    BB7["Block 7\n0x6315f2\n0x631610"]
    BB8["Block 8\n0x63158a\n0x63158b"]
    BB9["Block 9\n0x631591\n0x6315a9"]
    BB10["Block 10\n0x6315af\n0x6315d1"]
    BB11["Block 11\n0x631685\n0x631696"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631550 | 0x631576 | 0 | 2 |
| 1 | 0x63157c | 0x63157c | 1 | 2 |
| 2 | 0x631613 | 0x63162d | 1 | 2 |
| 3 | 0x631663 | 0x631678 | 1 | 0 |
| 4 | 0x63162f | 0x631660 | 1 | 0 |
| 5 | 0x631582 | 0x631588 | 1 | 2 |
| 6 | 0x6315d4 | 0x6315ec | 1 | 2 |
| 7 | 0x6315f2 | 0x631610 | 1 | 0 |
| 8 | 0x63158a | 0x63158b | 1 | 2 |
| 9 | 0x631591 | 0x6315a9 | 1 | 2 |
| 10 | 0x6315af | 0x6315d1 | 1 | 0 |
| 11 | 0x631685 | 0x631696 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 7 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 10 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x631160, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x631030, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00631550["FUN_00631550"]
    FUN_00637db0_caller["FUN_00637db0"]
    FUN_00637db0_caller --> FUN_00631550
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631550 -->|"call"| FUN_0061a5a0_callee
    FUN_00631160_callee["FUN_00631160"]
    FUN_00631550 -->|"call"| FUN_00631160_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631550 -->|"call"| FUN_0061a5a0_callee
    FUN_00631030_callee["FUN_00631030"]
    FUN_00631550 -->|"call"| FUN_00631030_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00631550 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00631550 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00637db0` | `—` | `0x637db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631593` | No | No |  |
| `FUN_00631160` | `—` | `0x631160` | `0x6315bb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6315d6` | No | No |  |
| `FUN_00631030` | `—` | `0x631030` | `0x6315fa` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x631615` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x631634` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637ec1` | FUN_00637db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637f15` | FUN_00637db0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00631550 | — | READ | Yes | Yes |
