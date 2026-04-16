# Function: `FUN_00803210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x803210` |
| **Signature** | `undefined FUN_00803210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x803210\n0x80322c"]
    BB1["Block 1\n0x803232\n0x803241"]
    BB2["Block 2\n0x80324f\n0x803255"]
    BB3["Block 3\n0x803243\n0x80324d"]
    BB4["Block 4\n0x803258\n0x80325a"]
    BB5["Block 5\n0x803287\n0x8032b1"]
    BB6["Block 6\n0x8032b7\n0x8032c2"]
    BB7["Block 7\n0x80325c\n0x803286"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x803210 | 0x80322c | 0 | 2 |
| 1 | 0x803232 | 0x803241 | 1 | 2 |
| 2 | 0x80324f | 0x803255 | 1 | 1 |
| 3 | 0x803243 | 0x80324d | 1 | 1 |
| 4 | 0x803258 | 0x80325a | 2 | 2 |
| 5 | 0x803287 | 0x8032b1 | 1 | 1 |
| 6 | 0x8032b7 | 0x8032c2 | 2 | 0 |
| 7 | 0x80325c | 0x803286 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00803210["FUN_00803210"]
    FUN_008030c0_caller["FUN_008030c0"]
    FUN_008030c0_caller --> FUN_00803210
    None_callee[""]
    FUN_00803210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00803210 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00803210 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00803210 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008030c0` | `—` | `0x8030c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x803244` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80324f` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80326a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x803278` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80315e` | FUN_008030c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8031d4` | FUN_008030c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a65c` | — | FUN_00803210 | — | READ | Yes | Yes |
