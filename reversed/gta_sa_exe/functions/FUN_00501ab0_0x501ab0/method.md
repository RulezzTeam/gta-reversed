# Function: `FUN_00501ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x501ab0` |
| **Signature** | `undefined FUN_00501ab0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x501ab0\n0x501ad6"]
    BB1["Block 1\n0x501b0a\n0x501b24"]
    BB2["Block 2\n0x501add\n0x501ae7"]
    BB3["Block 3\n0x501aea\n0x501af4"]
    BB4["Block 4\n0x501b27\n0x501b67"]
    BB5["Block 5\n0x501b69\n0x501b73"]
    BB6["Block 6\n0x501af7\n0x501b07"]
    BB7["Block 7\n0x501b76\n0x501b81"]
    BB8["Block 8\n0x501b86\n0x501b88"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x501ab0 | 0x501ad6 | 0 | 7 |
| 1 | 0x501b0a | 0x501b24 | 1 | 0 |
| 2 | 0x501add | 0x501ae7 | 1 | 0 |
| 3 | 0x501aea | 0x501af4 | 1 | 0 |
| 4 | 0x501b27 | 0x501b67 | 1 | 2 |
| 5 | 0x501b69 | 0x501b73 | 1 | 0 |
| 6 | 0x501af7 | 0x501b07 | 1 | 0 |
| 7 | 0x501b76 | 0x501b81 | 1 | 1 |
| 8 | 0x501b86 | 0x501b88 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4faa80, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4fa7c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x500dc0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x500f50, 8) |
| call_arg | callee: (ram, 0x4f92c0, 8) |
| call_arg | callee: (ram, 0x5002c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f8b00, 8) |
| call_arg | callee: (ram, 0x4f8f10, 8) |
| call_arg | callee: (ram, 0x4f8940, 8) |
| call_arg | callee: (ram, 0x5002c0, 8) |
| call_arg | callee: (ram, 0x501270, 8) |
| call_arg | callee: (ram, 0x4f92c0, 8) |
| call_arg | callee: (ram, 0x4fae20, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f8b00, 8) |
| call_arg | callee: (ram, 0x4f92c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00501ab0["FUN_00501ab0"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_00501ab0
    FUN_004faa80_callee["FUN_004faa80"]
    FUN_00501ab0 -->|"call"| FUN_004faa80_callee
    FUN_004fa7c0_callee["FUN_004fa7c0"]
    FUN_00501ab0 -->|"call"| FUN_004fa7c0_callee
    FUN_00500dc0_callee["FUN_00500dc0"]
    FUN_00501ab0 -->|"call"| FUN_00500dc0_callee
    FUN_00500f50_callee["FUN_00500f50"]
    FUN_00501ab0 -->|"call"| FUN_00500f50_callee
    FUN_004f92c0_callee["FUN_004f92c0"]
    FUN_00501ab0 -->|"call"| FUN_004f92c0_callee
    FUN_005002c0_callee["FUN_005002c0"]
    FUN_00501ab0 -->|"call"| FUN_005002c0_callee
    FUN_004f8b00_callee["FUN_004f8b00"]
    FUN_00501ab0 -->|"call"| FUN_004f8b00_callee
    FUN_004f8f10_callee["FUN_004f8f10"]
    FUN_00501ab0 -->|"call"| FUN_004f8f10_callee
    FUN_004f8940_callee["FUN_004f8940"]
    FUN_00501ab0 -->|"call"| FUN_004f8940_callee
    FUN_005002c0_callee["FUN_005002c0"]
    FUN_00501ab0 -->|"call"| FUN_005002c0_callee
    FUN_00501270_callee["FUN_00501270"]
    FUN_00501ab0 -->|"call"| FUN_00501270_callee
    FUN_004f92c0_callee["FUN_004f92c0"]
    FUN_00501ab0 -->|"call"| FUN_004f92c0_callee
    FUN_004fae20_callee["FUN_004fae20"]
    FUN_00501ab0 -->|"call"| FUN_004fae20_callee
    FUN_004f8b00_callee["FUN_004f8b00"]
    FUN_00501ab0 -->|"call"| FUN_004f8b00_callee
    FUN_004f92c0_callee["FUN_004f92c0"]
    FUN_00501ab0 -->|"call"| FUN_004f92c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004faa80` | `—` | `0x4faa80` | `0x501ae0` | No | No |  |
| `FUN_004fa7c0` | `—` | `0x4fa7c0` | `0x501aed` | No | No |  |
| `FUN_00500dc0` | `—` | `0x500dc0` | `0x501b00` | No | No |  |
| `FUN_00500f50` | `—` | `0x500f50` | `0x501b0d` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x501b15` | No | No |  |
| `FUN_005002c0` | `—` | `0x5002c0` | `0x501b1d` | No | No |  |
| `FUN_004f8b00` | `—` | `0x4f8b00` | `0x501b2a` | No | No |  |
| `FUN_004f8f10` | `—` | `0x4f8f10` | `0x501b32` | No | No |  |
| `FUN_004f8940` | `—` | `0x4f8940` | `0x501b3a` | No | No |  |
| `FUN_005002c0` | `—` | `0x5002c0` | `0x501b42` | No | No |  |
| `FUN_00501270` | `—` | `0x501270` | `0x501b50` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x501b58` | No | No |  |
| `FUN_004fae20` | `—` | `0x4fae20` | `0x501b6c` | No | No |  |
| `FUN_004f8b00` | `—` | `0x4f8b00` | `0x501b79` | No | No |  |
| `FUN_004f92c0` | `—` | `0x4f92c0` | `0x501b81` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501ef9` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
