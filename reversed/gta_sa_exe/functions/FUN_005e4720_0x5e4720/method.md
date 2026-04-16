# Function: `FUN_005e4720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4720` |
| **Signature** | `undefined FUN_005e4720(void)` |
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
    BB0["Block 0\n0x5e4720\n0x5e4726"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4720 | 0x5e4726 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e45e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4720["FUN_005e4720"]
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_005e4720
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_005e4720
    FUN_0060d790_caller["FUN_0060d790"]
    FUN_0060d790_caller --> FUN_005e4720
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_005e4720
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_005e4720
    FUN_00499697_caller["FUN_00499697"]
    FUN_00499697_caller --> FUN_005e4720
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_005e4720
    FUN_005e45e0_callee["FUN_005e45e0"]
    FUN_005e4720 -->|"call"| FUN_005e45e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_0060d790` | `—` | `0x60d790` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_00499697` | `—` | `0x499697` |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e45e0` | `—` | `0x5e45e0` | `0x5e4726` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613815` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4614ff` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461526` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461560` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d7ad` | FUN_0060d790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61274e` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61280c` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612848` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612886` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6128c4` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612992` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499728` | FUN_00499697 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445613` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d883` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d8be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d8f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469c78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469cb3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469ce7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467577` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4675b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4675e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ccd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491d0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491d42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4833a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444dd3` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | — | FUN_005e4720 | — | READ | Yes | Yes |
