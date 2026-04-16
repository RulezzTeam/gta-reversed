# Function: `FUN_008099f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8099f0` |
| **Signature** | `undefined FUN_008099f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x8099f0\n0x809a05"]
    BB1["Block 1\n0x809a07\n0x809a2a"]
    BB2["Block 2\n0x809a2c\n0x809a67"]
    BB3["Block 3\n0x809a68\n0x809a6b"]
    BB4["Block 4\n0x809a6f\n0x809a6f"]
    BB5["Block 5\n0x809a73\n0x809a7d"]
    BB6["Block 6\n0x809a7f\n0x809a7f"]
    BB7["Block 7\n0x809a82\n0x809a84"]
    BB8["Block 8\n0x809a86\n0x809a96"]
    BB9["Block 9\n0x809a5f\n0x809a67"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8099f0 | 0x809a05 | 0 | 2 |
| 1 | 0x809a07 | 0x809a2a | 1 | 2 |
| 2 | 0x809a2c | 0x809a67 | 1 | 0 |
| 3 | 0x809a68 | 0x809a6b | 1 | 2 |
| 4 | 0x809a6f | 0x809a6f | 2 | 2 |
| 5 | 0x809a73 | 0x809a7d | 1 | 1 |
| 6 | 0x809a7f | 0x809a7f | 2 | 1 |
| 7 | 0x809a82 | 0x809a84 | 2 | 2 |
| 8 | 0x809a86 | 0x809a96 | 1 | 0 |
| 9 | 0x809a5f | 0x809a67 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008099f0["FUN_008099f0"]
    FUN_008098b0_caller["FUN_008098b0"]
    FUN_008098b0_caller --> FUN_008099f0
    FUN_00809bf0_caller["FUN_00809bf0"]
    FUN_00809bf0_caller --> FUN_008099f0
    None_callee[""]
    FUN_008099f0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008099f0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008099f0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008098b0` | `—` | `0x8098b0` |
| `FUN_00809bf0` | `—` | `0x809bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809a1d` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x809a40` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x809a4e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x809bf6` | FUN_00809bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8099d5` | FUN_008098b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
