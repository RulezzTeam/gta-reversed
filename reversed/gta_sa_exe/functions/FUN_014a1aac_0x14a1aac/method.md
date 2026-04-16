# Function: `FUN_014a1aac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a1aac` |
| **Signature** | `undefined FUN_014a1aac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14a1aac\n0x14a1b08"]
    BB1["Block 1\n0x14a1b0a\n0x14a1b2d"]
    BB2["Block 2\n0x14a1b33\n0x14a1b36"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a1aac | 0x14a1b08 | 0 | 2 |
| 1 | 0x14a1b0a | 0x14a1b2d | 1 | 1 |
| 2 | 0x14a1b33 | 0x14a1b36 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `param_1` | param | 1 |
| `pcStack_214` | local | 3 |
| `uStack_210` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x244e8d00, 4) |
| call_arg | callee: (const, 0x8d0c2444, 4) |
| call_arg | callee: (ram, 0x14b01fb, 8) |
| call_arg | callee: (const, 0x890c2444, 4) |
| call_arg | callee: (const, 0xdb74245c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014a1aac["FUN_014a1aac"]
    FUN_014a1b3c_caller["FUN_014a1b3c"]
    FUN_014a1b3c_caller --> FUN_014a1aac
    FUN_014a1bdc_caller["FUN_014a1bdc"]
    FUN_014a1bdc_caller --> FUN_014a1aac
    None_callee[""]
    FUN_014a1aac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1aac --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_014a1aac -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_014a1aac --->|"indirect"| None_callee
    None_callee[""]
    FUN_014a1aac --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a1b3c` | `—` | `0x14a1b3c` |
| `FUN_014a1bdc` | `—` | `0x14a1bdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x244e8d00, 4)` | `—` | `(const, 0x244e8d00, 4)` | `0x14a1ab5` | Yes | No |  |
| `(const, 0x8d0c2444, 4)` | `—` | `(const, 0x8d0c2444, 4)` | `0x14a1ac7` | Yes | No |  |
| `_sprintf` | `—` | `0x14b01fb` | `0x14a1ae7` | No | No |  |
| `(const, 0x890c2444, 4)` | `—` | `(const, 0x890c2444, 4)` | `0x14a1b23` | Yes | No |  |
| `(const, 0xdb74245c, 4)` | `—` | `(const, 0xdb74245c, 4)` | `0x14a1b2d` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a1bac` | FUN_014a1b3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a1c6e` | FUN_014a1bdc | — | UNCONDITIONAL_CALL | Yes | Yes |
