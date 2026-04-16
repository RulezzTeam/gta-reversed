# Function: `FUN_0058d7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58d7d0` |
| **Signature** | `undefined FUN_0058d7d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x58d7d0\n0x58d805"]
    BB1["Block 1\n0x58d917\n0x58d988"]
    BB2["Block 2\n0x58d80b\n0x58d823"]
    BB3["Block 3\n0x58d829\n0x58d82e"]
    BB4["Block 4\n0x58d825\n0x58d827"]
    BB5["Block 5\n0x58d831\n0x58d835"]
    BB6["Block 6\n0x58d83b\n0x58d857"]
    BB7["Block 7\n0x58d98d\n0x58d991"]
    BB8["Block 8\n0x58d85d\n0x58d916"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58d7d0 | 0x58d805 | 0 | 2 |
| 1 | 0x58d917 | 0x58d988 | 1 | 1 |
| 2 | 0x58d80b | 0x58d823 | 1 | 2 |
| 3 | 0x58d829 | 0x58d82e | 1 | 1 |
| 4 | 0x58d825 | 0x58d827 | 1 | 1 |
| 5 | 0x58d831 | 0x58d835 | 2 | 2 |
| 6 | 0x58d83b | 0x58d857 | 1 | 2 |
| 7 | 0x58d98d | 0x58d991 | 3 | 0 |
| 8 | 0x58d85d | 0x58d916 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 4 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar7` | local | 3 |
| `puVar5` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x53cf70, 8) |
| call_arg | callee: (ram, 0x734e50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70d000, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x728350, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058d7d0["FUN_0058d7d0"]
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_0058d7d0
    None_callee[""]
    FUN_0058d7d0 --->|"indirect"| None_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0058d7d0 -->|"call"| FUN_00743c60_callee
    FUN_0053cf70_callee["FUN_0053cf70"]
    FUN_0058d7d0 -->|"call"| FUN_0053cf70_callee
    FUN_00734e50_callee["FUN_00734e50"]
    FUN_0058d7d0 -->|"call"| FUN_00734e50_callee
    None_callee[""]
    FUN_0058d7d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058d7d0 --->|"indirect"| None_callee
    FUN_0070d000_callee["FUN_0070d000"]
    FUN_0058d7d0 -->|"call"| FUN_0070d000_callee
    None_callee[""]
    FUN_0058d7d0 --->|"indirect"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0058d7d0 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0058d7d0 -->|"call"| FUN_007170c0_callee
    FUN_00728350_callee["FUN_00728350"]
    FUN_0058d7d0 -->|"call"| FUN_00728350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58d7dd` | Yes | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x58d7f8` | No | No |  |
| `FUN_0053cf70` | `—` | `0x53cf70` | `0x58d844` | No | No |  |
| `FUN_00734e50` | `—` | `0x734e50` | `0x58d84b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58d866` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58d874` | Yes | No |  |
| `FUN_0070d000` | `—` | `0x70d000` | `0x58d8fd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58d90c` | Yes | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58d95f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58d978` | No | No |  |
| `FUN_00728350` | `—` | `0x728350` | `0x58d988` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 43 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58f944` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f9b1` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0058d7d0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
