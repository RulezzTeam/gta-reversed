# Function: `FUN_005e3a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e3a90` |
| **Signature** | `undefined FUN_005e3a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5e3a90\n0x5e3a9a"]
    BB1["Block 1\n0x5e3a9c\n0x5e3aac"]
    BB2["Block 2\n0x5e3aae\n0x5e3aae"]
    BB3["Block 3\n0x5e3ab3\n0x5e3ad4"]
    BB4["Block 4\n0x5e3ad5\n0x5e3ad6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e3a90 | 0x5e3a9a | 0 | 2 |
| 1 | 0x5e3a9c | 0x5e3aac | 1 | 2 |
| 2 | 0x5e3aae | 0x5e3aae | 1 | 1 |
| 3 | 0x5e3ab3 | 0x5e3ad4 | 2 | 1 |
| 4 | 0x5e3ad5 | 0x5e3ad6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df170, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e3a90["FUN_005e3a90"]
    FUN_005e3ae0_caller["FUN_005e3ae0"]
    FUN_005e3ae0_caller --> FUN_005e3a90
    FUN_005df170_callee["FUN_005df170"]
    FUN_005e3a90 -->|"call"| FUN_005df170_callee
    None_callee[""]
    FUN_005e3a90 --->|"indirect"| None_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_005e3a90 -->|"call"| FUN_004c4ba0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e3ae0` | `—` | `0x5e3ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df170` | `—` | `0x5df170` | `0x5e3aae` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e3ab7` | Yes | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x5e3ac2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e3b32` | FUN_005e3ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
