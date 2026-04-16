# Function: `FUN_01134ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134ff0` |
| **Signature** | `undefined FUN_01134ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1134ff0\n0x11350c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134ff0 | 0x11350c8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| call_arg | callee: (ram, 0x1557926, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01134ff0["FUN_01134ff0"]
    FUN_01023fc0_caller["FUN_01023fc0"]
    FUN_01023fc0_caller --> FUN_01134ff0
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01134ff0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01023fc0` | `—` | `0x1023fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1134ffe` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135010` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135022` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135033` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135045` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135057` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x1135068` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x113507a` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x113508c` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x113509d` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x11350af` | Yes | No |  |
| `(ram, 0x1557926, 4)` | `—` | `(ram, 0x1557926, 4)` | `0x11350c1` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1023ff5` | FUN_01023fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
