# Function: `FUN_00809240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809240` |
| **Signature** | `undefined FUN_00809240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x809240\n0x809250"]
    BB1["Block 1\n0x809252\n0x809280"]
    BB2["Block 2\n0x8092be\n0x8092cd"]
    BB3["Block 3\n0x8092d0\n0x8092e5"]
    BB4["Block 4\n0x809282\n0x8092bd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809240 | 0x809250 | 0 | 2 |
| 1 | 0x809252 | 0x809280 | 1 | 2 |
| 2 | 0x8092be | 0x8092cd | 1 | 1 |
| 3 | 0x8092d0 | 0x8092e5 | 2 | 0 |
| 4 | 0x809282 | 0x8092bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00809240["FUN_00809240"]
    FUN_007cef00_caller["FUN_007cef00"]
    FUN_007cef00_caller --> FUN_00809240
    FUN_007cefb0_caller["FUN_007cefb0"]
    FUN_007cefb0_caller --> FUN_00809240
    FUN_007cf240_caller["FUN_007cf240"]
    FUN_007cf240_caller --> FUN_00809240
    None_callee[""]
    FUN_00809240 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00809240 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00809240 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cef00` | `—` | `0x7cef00` |
| `FUN_007cefb0` | `—` | `0x7cefb0` |
| `FUN_007cf240` | `—` | `0x7cf240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809272` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8092a1` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x8092af` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf324` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf37f` | FUN_007cf240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cef37` | FUN_007cef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cefc5` | FUN_007cefb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
