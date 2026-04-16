# Function: `FUN_007c8740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8740` |
| **Signature** | `undefined FUN_007c8740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8740\n0x7c8751"]
    BB1["Block 1\n0x7c8757\n0x7c8764"]
    BB2["Block 2\n0x7c876a\n0x7c876b"]
    BB3["Block 3\n0x7c876e\n0x7c8774"]
    BB4["Block 4\n0x7c8776\n0x7c877d"]
    BB5["Block 5\n0x7c877f\n0x7c8795"]
    BB6["Block 6\n0x7c879a\n0x7c87a0"]
    BB7["Block 7\n0x7c87a2\n0x7c87b8"]
    BB8["Block 8\n0x7c87bd\n0x7c87c3"]
    BB9["Block 9\n0x7c87dd\n0x7c87df"]
    BB10["Block 10\n0x7c87c5\n0x7c87db"]
    BB11["Block 11\n0x7c87e1\n0x7c87ed"]
    BB12["Block 12\n0x7c87f4\n0x7c87f9"]
    BB13["Block 13\n0x7c87fb\n0x7c880c"]
    BB14["Block 14\n0x7c880f\n0x7c8814"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB4
    BB10 -->|"fallthrough"| BB4
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8740 | 0x7c8751 | 0 | 2 |
| 1 | 0x7c8757 | 0x7c8764 | 1 | 2 |
| 2 | 0x7c876a | 0x7c876b | 1 | 1 |
| 3 | 0x7c876e | 0x7c8774 | 2 | 2 |
| 4 | 0x7c8776 | 0x7c877d | 3 | 2 |
| 5 | 0x7c877f | 0x7c8795 | 1 | 1 |
| 6 | 0x7c879a | 0x7c87a0 | 2 | 2 |
| 7 | 0x7c87a2 | 0x7c87b8 | 1 | 1 |
| 8 | 0x7c87bd | 0x7c87c3 | 2 | 2 |
| 9 | 0x7c87dd | 0x7c87df | 1 | 2 |
| 10 | 0x7c87c5 | 0x7c87db | 1 | 1 |
| 11 | 0x7c87e1 | 0x7c87ed | 2 | 2 |
| 12 | 0x7c87f4 | 0x7c87f9 | 3 | 2 |
| 13 | 0x7c87fb | 0x7c880c | 1 | 1 |
| 14 | 0x7c880f | 0x7c8814 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar11` | local | 3 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 2 |
| `iVar7` | local | 2 |
| `iVar8` | local | 1 |
| `param_1` | param | 1 |
| `piVar9` | local | 3 |
| `puVar10` | local | 3 |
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
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8247e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c8740["FUN_007c8740"]
    FUN_007c7560_caller["FUN_007c7560"]
    FUN_007c7560_caller --> FUN_007c8740
    FUN_008247e0_callee["FUN_008247e0"]
    FUN_007c8740 -->|"call"| FUN_008247e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c7560` | `—` | `0x7c7560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008247e0` | `—` | `0x8247e0` | `0x7c8807` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c7591` | FUN_007c7560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7035` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c749f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc978a8` | — | FUN_007c8740 | — | READ | Yes | Yes |
