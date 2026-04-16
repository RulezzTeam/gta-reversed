# Function: `FUN_004e7c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7c70` |
| **Signature** | `undefined FUN_004e7c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7c70\n0x4e7c77"]
    BB1["Block 1\n0x4e7c79\n0x4e7c86"]
    BB2["Block 2\n0x4e7c88\n0x4e7c90"]
    BB3["Block 3\n0x4e7c92\n0x4e7c99"]
    BB4["Block 4\n0x4e7c9b\n0x4e7ca5"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7c70 | 0x4e7c77 | 0 | 2 |
| 1 | 0x4e7c79 | 0x4e7c86 | 1 | 2 |
| 2 | 0x4e7c88 | 0x4e7c90 | 1 | 2 |
| 3 | 0x4e7c92 | 0x4e7c99 | 2 | 1 |
| 4 | 0x4e7c9b | 0x4e7ca5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8195c0, 8) |
| call_arg | callee: (ram, 0x819820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e7c70["FUN_004e7c70"]
    FUN_004f35b0_caller["FUN_004f35b0"]
    FUN_004f35b0_caller --> FUN_004e7c70
    FUN_008195c0_callee["FUN_008195c0"]
    FUN_004e7c70 -->|"call"| FUN_008195c0_callee
    FUN_00819820_callee["FUN_00819820"]
    FUN_004e7c70 -->|"call"| FUN_00819820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f35b0` | `—` | `0x4f35b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008195c0` | `—` | `0x8195c0` | `0x4e7c7b` | No | No |  |
| `FUN_00819820` | `—` | `0x819820` | `0x4e7c88` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f35d6` | FUN_004f35b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb61d70` | — | FUN_004e7c70 | — | READ | Yes | Yes |
