# Function: `FUN_0051d3e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51d3e0` |
| **Signature** | `undefined FUN_0051d3e0(void)` |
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
    BB0["Block 0\n0x51d3e0\n0x51d3f3"]
    BB1["Block 1\n0x51d3f5\n0x51d3f5"]
    BB2["Block 2\n0x51d3fb\n0x51d420"]
    BB3["Block 3\n0x51d422\n0x51d42c"]
    BB4["Block 4\n0x51d430\n0x51d46e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51d3e0 | 0x51d3f3 | 0 | 2 |
| 1 | 0x51d3f5 | 0x51d3f5 | 1 | 1 |
| 2 | 0x51d3fb | 0x51d420 | 2 | 2 |
| 3 | 0x51d422 | 0x51d42c | 1 | 1 |
| 4 | 0x51d430 | 0x51d46e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x517870, 8) |
| call_arg | callee: (ram, 0x5179e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x517bf0, 8) |
| call_arg | callee: (ram, 0x50e760, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0051d3e0["FUN_0051d3e0"]
    FUN_00522c80_caller["FUN_00522c80"]
    FUN_00522c80_caller --> FUN_0051d3e0
    FUN_00517870_callee["FUN_00517870"]
    FUN_0051d3e0 -->|"call"| FUN_00517870_callee
    FUN_005179e0_callee["FUN_005179e0"]
    FUN_0051d3e0 -->|"call"| FUN_005179e0_callee
    FUN_00517bf0_callee["FUN_00517bf0"]
    FUN_0051d3e0 -->|"call"| FUN_00517bf0_callee
    FUN_0050e760_callee["FUN_0050e760"]
    FUN_0051d3e0 -->|"call"| FUN_0050e760_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522c80` | `—` | `0x522c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00517870` | `—` | `0x517870` | `0x51d401` | No | No |  |
| `FUN_005179e0` | `—` | `0x5179e0` | `0x51d43c` | No | No |  |
| `FUN_00517bf0` | `—` | `0x517bf0` | `0x51d44f` | No | No |  |
| `FUN_0050e760` | `—` | `0x50e760` | `0x51d465` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522d1d` | FUN_00522c80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_0051d3e0 | — | READ | Yes | Yes |
