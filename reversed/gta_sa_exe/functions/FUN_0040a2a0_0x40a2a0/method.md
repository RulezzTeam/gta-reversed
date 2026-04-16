# Function: `FUN_0040a2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a2a0` |
| **Signature** | `undefined FUN_0040a2a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x40a2a0\n0x40a39c"]
    BB1["Block 1\n0x40a39e\n0x40a3a4"]
    BB2["Block 2\n0x40a3a6\n0x40a3e7"]
    BB3["Block 3\n0x40a3e9\n0x40a3f5"]
    BB4["Block 4\n0x40a3f9\n0x40a3fa"]
    BB5["Block 5\n0x40a3f7\n0x40a3fa"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a2a0 | 0x40a39c | 0 | 2 |
| 1 | 0x40a39e | 0x40a3a4 | 1 | 2 |
| 2 | 0x40a3a6 | 0x40a3e7 | 1 | 2 |
| 3 | 0x40a3e9 | 0x40a3f5 | 1 | 2 |
| 4 | 0x40a3f9 | 0x40a3fa | 1 | 0 |
| 5 | 0x40a3f7 | 0x40a3fa | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a2a0["FUN_0040a2a0"]
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_0040a2a0
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040a2a0 -->|"call"| FUN_00409c10_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040a2a0 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040a2a0 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a2ad` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a2c9` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a2d5` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a2f2` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a2fe` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a31a` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a325` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a341` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a34d` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a36a` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a376` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40a392` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40a3b8` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40a3ce` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42fa9a` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fb00` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8a5ac8` | — | FUN_0040a2a0 | — | READ | Yes | Yes |
