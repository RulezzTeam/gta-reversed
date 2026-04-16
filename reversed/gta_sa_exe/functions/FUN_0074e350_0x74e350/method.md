# Function: `FUN_0074e350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e350` |
| **Signature** | `undefined FUN_0074e350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x74e350\n0x74e361"]
    BB1["Block 1\n0x74e382\n0x74e393"]
    BB2["Block 2\n0x74e3a6\n0x74e3b2"]
    BB3["Block 3\n0x74e395\n0x74e3a4"]
    BB4["Block 4\n0x74e3b5\n0x74e3b7"]
    BB5["Block 5\n0x74e3e6\n0x74e410"]
    BB6["Block 6\n0x74e3b9\n0x74e3e5"]
    BB7["Block 7\n0x74e363\n0x74e381"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e350 | 0x74e361 | 0 | 2 |
| 1 | 0x74e382 | 0x74e393 | 1 | 2 |
| 2 | 0x74e3a6 | 0x74e3b2 | 1 | 1 |
| 3 | 0x74e395 | 0x74e3a4 | 1 | 1 |
| 4 | 0x74e3b5 | 0x74e3b7 | 2 | 2 |
| 5 | 0x74e3e6 | 0x74e410 | 1 | 0 |
| 6 | 0x74e3b9 | 0x74e3e5 | 1 | 0 |
| 7 | 0x74e363 | 0x74e381 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e350["FUN_0074e350"]
    FUN_004c8b60_caller["FUN_004c8b60"]
    FUN_004c8b60_caller --> FUN_0074e350
    FUN_0074c6c0_caller["FUN_0074c6c0"]
    FUN_0074c6c0_caller --> FUN_0074e350
    FUN_0074e600_caller["FUN_0074e600"]
    FUN_0074e600_caller --> FUN_0074e350
    None_callee[""]
    FUN_0074e350 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074e350 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074e350 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074e350 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8b60` | `—` | `0x4c8b60` |
| `FUN_0074c6c0` | `—` | `0x74c6c0` |
| `FUN_0074e600` | `—` | `0x74e600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e39b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e3ac` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74e3c7` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74e3d5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74c6e2` | FUN_0074c6c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e863` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8ba8` | FUN_004c8b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
