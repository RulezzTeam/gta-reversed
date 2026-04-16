# Function: `FUN_00cc4110`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc4110` |
| **Signature** | `undefined FUN_00cc4110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xcc4110\n0xcc4122"]
    BB1["Block 1\n0xcc4128\n0xcc412e"]
    BB2["Block 2\n0xcc4139\n0xcc4141"]
    BB3["Block 3\n0xcc4130\n0xcc4160"]
    BB4["Block 4\n0xcc4124\n0xcc4126"]
    BB5["Block 5\n0xcc4165\n0xcc4169"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc4110 | 0xcc4122 | 0 | 2 |
| 1 | 0xcc4128 | 0xcc412e | 1 | 1 |
| 2 | 0xcc4139 | 0xcc4141 | 2 | 2 |
| 3 | 0xcc4130 | 0xcc4160 | 1 | 1 |
| 4 | 0xcc4124 | 0xcc4126 | 1 | 1 |
| 5 | 0xcc4165 | 0xcc4169 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 5 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pcStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c403, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc4110["FUN_00cc4110"]
    FUN_00cc40b0_caller["FUN_00cc40b0"]
    FUN_00cc40b0_caller --> FUN_00cc4110
    FUN_00cc4240_caller["FUN_00cc4240"]
    FUN_00cc4240_caller --> FUN_00cc4110
    FUN_00cc4270_caller["FUN_00cc4270"]
    FUN_00cc4270_caller --> FUN_00cc4110
    _tolower_callee["_tolower"]
    FUN_00cc4110 -->|"call"| _tolower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc40b0` | `—` | `0xcc40b0` |
| `FUN_00cc4240` | `—` | `0xcc4240` |
| `FUN_00cc4270` | `—` | `0xcc4270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tolower` | `—` | `0x115c403` | `0xcc4153` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc40e0` | FUN_00cc40b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc42c9` | FUN_00cc4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc4248` | FUN_00cc4240 | — | UNCONDITIONAL_CALL | Yes | Yes |
