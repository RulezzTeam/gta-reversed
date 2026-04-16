# Function: `FUN_00601bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601bd0` |
| **Signature** | `undefined FUN_00601bd0(void)` |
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
    BB0["Block 0\n0x601bd0\n0x601c0b"]
    BB1["Block 1\n0x601c0d\n0x601c0f"]
    BB2["Block 2\n0x601c11\n0x601c13"]
    BB3["Block 3\n0x601c1e\n0x601c27"]
    BB4["Block 4\n0x601c15\n0x601c1b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601bd0 | 0x601c0b | 0 | 2 |
| 1 | 0x601c0d | 0x601c0f | 1 | 2 |
| 2 | 0x601c11 | 0x601c13 | 1 | 2 |
| 3 | 0x601c1e | 0x601c27 | 3 | 0 |
| 4 | 0x601c15 | 0x601c1b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000018` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601bd0["FUN_00601bd0"]
    FUN_0040a1ac_caller["FUN_0040a1ac"]
    FUN_0040a1ac_caller --> FUN_00601bd0
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601bd0 -->|"call"| FUN_00608970_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601bd0 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00601bd0 -->|"call"| FUN_00608830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a1ac` | `—` | `0x40a1ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00608970` | `—` | `0x608970` | `0x601bd0` | No | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x601be1` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x601bf3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a1b2` | FUN_0040a1ac | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x608970` | FUN_00608970 | FUN_00601bd0 | — | UNCONDITIONAL_CALL | No | Yes |
