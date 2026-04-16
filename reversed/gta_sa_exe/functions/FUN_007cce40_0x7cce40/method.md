# Function: `FUN_007cce40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cce40` |
| **Signature** | `undefined FUN_007cce40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7cce40\n0x7cce4f"]
    BB1["Block 1\n0x7cce51\n0x7cce55"]
    BB2["Block 2\n0x7cce5a\n0x7cce5c"]
    BB3["Block 3\n0x7cce8e\n0x7cce9c"]
    BB4["Block 4\n0x7ccea6\n0x7cceea"]
    BB5["Block 5\n0x7ccefd\n0x7ccf09"]
    BB6["Block 6\n0x7cceec\n0x7ccefc"]
    BB7["Block 7\n0x7cce9e\n0x7ccea5"]
    BB8["Block 8\n0x7cce5e\n0x7cce64"]
    BB9["Block 9\n0x7cce66\n0x7cce8d"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cce40 | 0x7cce4f | 0 | 2 |
| 1 | 0x7cce51 | 0x7cce55 | 1 | 1 |
| 2 | 0x7cce5a | 0x7cce5c | 2 | 2 |
| 3 | 0x7cce8e | 0x7cce9c | 1 | 2 |
| 4 | 0x7ccea6 | 0x7cceea | 1 | 2 |
| 5 | 0x7ccefd | 0x7ccf09 | 1 | 0 |
| 6 | 0x7cceec | 0x7ccefc | 1 | 0 |
| 7 | 0x7cce9e | 0x7ccea5 | 1 | 0 |
| 8 | 0x7cce5e | 0x7cce64 | 1 | 2 |
| 9 | 0x7cce66 | 0x7cce8d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar3` | local | 3 |
| `puVar2` | local | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cce40["FUN_007cce40"]
    FUN_004d60e0_caller["FUN_004d60e0"]
    FUN_004d60e0_caller --> FUN_007cce40
    FUN_007cbe00_caller["FUN_007cbe00"]
    FUN_007cbe00_caller --> FUN_007cce40
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007cce40 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007cce40 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007cce40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d60e0` | `—` | `0x4d60e0` |
| `FUN_007cbe00` | `—` | `0x7cbe00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7cce70` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7cce7e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ccec3` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d60f8` | FUN_004d60e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbe16` | FUN_007cbe00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97900` | — | FUN_007cce40 | — | READ | Yes | Yes |
