# Function: `FUN_004c7fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7fb0` |
| **Signature** | `undefined FUN_004c7fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7fb0\n0x4c7fbb"]
    BB1["Block 1\n0x4c800f\n0x4c8020"]
    BB2["Block 2\n0x4c7fe5\n0x4c7ffd"]
    BB3["Block 3\n0x4c7fff\n0x4c800e"]
    BB4["Block 4\n0x4c8025\n0x4c8029"]
    BB5["Block 5\n0x4c7fc2\n0x4c7fe4"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7fb0 | 0x4c7fbb | 0 | 4 |
| 1 | 0x4c800f | 0x4c8020 | 1 | 0 |
| 2 | 0x4c7fe5 | 0x4c7ffd | 1 | 2 |
| 3 | 0x4c7fff | 0x4c800e | 1 | 0 |
| 4 | 0x4c8025 | 0x4c8029 | 2 | 0 |
| 5 | 0x4c7fc2 | 0x4c7fe4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c7f80, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c7f80, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7fb0["FUN_004c7fb0"]
    FUN_004c8040_caller["FUN_004c8040"]
    FUN_004c8040_caller --> FUN_004c7fb0
    FUN_004c8120_caller["FUN_004c8120"]
    FUN_004c8120_caller --> FUN_004c7fb0
    FUN_004c7f80_callee["FUN_004c7f80"]
    FUN_004c7fb0 -->|"call"| FUN_004c7f80_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004c7fb0 -->|"call"| FUN_00407180_callee
    FUN_004c7f80_callee["FUN_004c7f80"]
    FUN_004c7fb0 -->|"call"| FUN_004c7f80_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004c7fb0 -->|"call"| FUN_00407180_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004c7fb0 -->|"call"| FUN_00407180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8040` | `—` | `0x4c8040` |
| `FUN_004c8120` | `—` | `0x4c8120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c7f80` | `—` | `0x4c7f80` | `0x4c7fc7` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c7fcf` | No | No |  |
| `FUN_004c7f80` | `—` | `0x4c7f80` | `0x4c7fea` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c7ff2` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c8020` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c80a6` | FUN_004c8040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8187` | FUN_004c8120 | — | UNCONDITIONAL_CALL | Yes | Yes |
