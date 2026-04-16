# Function: `FUN_00809160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809160` |
| **Signature** | `undefined FUN_00809160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x809160\n0x80917d"]
    BB1["Block 1\n0x8091ab\n0x8091e5"]
    BB2["Block 2\n0x809226\n0x80922c"]
    BB3["Block 3\n0x8091e7\n0x809225"]
    BB4["Block 4\n0x80917f\n0x8091aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809160 | 0x80917d | 0 | 2 |
| 1 | 0x8091ab | 0x8091e5 | 1 | 2 |
| 2 | 0x809226 | 0x80922c | 1 | 0 |
| 3 | 0x8091e7 | 0x809225 | 1 | 0 |
| 4 | 0x80917f | 0x8091aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00809160["FUN_00809160"]
    FUN_007cef00_caller["FUN_007cef00"]
    FUN_007cef00_caller --> FUN_00809160
    FUN_007cf240_caller["FUN_007cf240"]
    FUN_007cf240_caller --> FUN_00809160
    FUN_007ced40_caller["FUN_007ced40"]
    FUN_007ced40_caller --> FUN_00809160
    None_callee[""]
    FUN_00809160 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00809160 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00809160 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_00809160 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00809160 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00809160 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_00809160 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cef00` | `—` | `0x7cef00` |
| `FUN_007cf240` | `—` | `0x7cf240` |
| `FUN_007ced40` | `—` | `0x7ced40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809170` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80918e` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80919c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8091d8` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8091fc` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80920a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809216` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf302` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ced50` | FUN_007ced40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cef11` | FUN_007cef00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00809160 | — | READ | Yes | Yes |
