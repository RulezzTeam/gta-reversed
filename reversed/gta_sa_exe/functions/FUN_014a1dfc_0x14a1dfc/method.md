# Function: `FUN_014a1dfc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a1dfc` |
| **Signature** | `undefined FUN_014a1dfc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14a1dfc\n0x14a1e2e"]
    BB1["Block 1\n0x14a1e30\n0x14a1e39"]
    BB2["Block 2\n0x14a1e43\n0x14a1e6e"]
    BB3["Block 3\n0x14a1e3b\n0x14a1e41"]
    BB4["Block 4\n0x14a1e71\n0x14a1e75"]
    BB5["Block 5\n0x14a1e77\n0x14a1e7b"]
    BB6["Block 6\n0x14a1e81\n0x14a1e87"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a1dfc | 0x14a1e2e | 0 | 2 |
| 1 | 0x14a1e30 | 0x14a1e39 | 1 | 2 |
| 2 | 0x14a1e43 | 0x14a1e6e | 1 | 1 |
| 3 | 0x14a1e3b | 0x14a1e41 | 2 | 1 |
| 4 | 0x14a1e71 | 0x14a1e75 | 2 | 2 |
| 5 | 0x14a1e77 | 0x14a1e7b | 1 | 1 |
| 6 | 0x14a1e81 | 0x14a1e87 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 6 |
| `iStack_c` | local | 8 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0x448d5220, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (const, 0x24548d56, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (ram, 0x14b01fb, 8) |
| call_arg | callee: (const, 0x4244cd8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a1dfc["FUN_014a1dfc"]
    FUN_014a1ccc_caller["FUN_014a1ccc"]
    FUN_014a1ccc_caller --> FUN_014a1dfc
    FUN_014a1e8c_caller["FUN_014a1e8c"]
    FUN_014a1e8c_caller --> FUN_014a1dfc
    None_callee[""]
    FUN_014a1dfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1dfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1dfc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1dfc --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_014a1dfc -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_014a1dfc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a1ccc` | `—` | `0x14a1ccc` |
| `FUN_014a1e8c` | `—` | `0x14a1e8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14a1e13` | Yes | No |  |
| `(const, 0x448d5220, 4)` | `—` | `(const, 0x448d5220, 4)` | `0x14a1e21` | Yes | No |  |
| `(const, 0x24548d56, 4)` | `—` | `(const, 0x24548d56, 4)` | `0x14a1e47` | Yes | No |  |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14a1e55` | Yes | No |  |
| `_sprintf` | `—` | `0x14b01fb` | `0x14a1e69` | No | No |  |
| `(const, 0x4244cd8, 4)` | `—` | `(const, 0x4244cd8, 4)` | `0x14a1e7b` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a1cf7` | FUN_014a1ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1da9` | FUN_014a1ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1dd8` | FUN_014a1ccc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1f9a` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1fc6` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1ff2` | FUN_014a1e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
