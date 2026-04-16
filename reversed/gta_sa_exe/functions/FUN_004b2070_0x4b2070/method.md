# Function: `FUN_004b2070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2070` |
| **Signature** | `undefined FUN_004b2070(void)` |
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
    BB0["Block 0\n0x4b2070\n0x4b2076"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2070 | 0x4b2076 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ac720, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2070["FUN_004b2070"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_004b2070
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_004b2070
    Unwind_00848e28_caller["Unwind@00848e28"]
    Unwind_00848e28_caller --> FUN_004b2070
    FUN_004b6990_caller["FUN_004b6990"]
    FUN_004b6990_caller --> FUN_004b2070
    Unwind_00848ea8_caller["Unwind@00848ea8"]
    Unwind_00848ea8_caller --> FUN_004b2070
    FUN_004ac720_callee["FUN_004ac720"]
    FUN_004b2070 -->|"call"| FUN_004ac720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `Unwind@00848e28` | `—` | `0x848e28` |
| `FUN_004b6990` | `—` | `0x4b6990` |
| `Unwind@00848ea8` | `—` | `0x848ea8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac720` | `—` | `0x4ac720` | `0x4b2076` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x848e2b` | Unwind@00848e28 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848eab` | Unwind@00848ea8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7412f8` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ae72` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6994` | FUN_004b6990 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85b730` | — | FUN_004b2070 | — | DATA | Yes | Yes |
