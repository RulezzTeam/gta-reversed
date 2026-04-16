# Function: `FUN_0055d220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d220` |
| **Signature** | `undefined FUN_0055d220(void)` |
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
    BB0["Block 0\n0x55d220\n0x55d226"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d220 | 0x55d226 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4018a1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055d220["FUN_0055d220"]
    FUN_005a2eb0_caller["FUN_005a2eb0"]
    FUN_005a2eb0_caller --> FUN_0055d220
    FUN_0055f2b0_caller["FUN_0055f2b0"]
    FUN_0055f2b0_caller --> FUN_0055d220
    FUN_0055eb90_caller["FUN_0055eb90"]
    FUN_0055eb90_caller --> FUN_0055d220
    FUN_005dd3b0_caller["FUN_005dd3b0"]
    FUN_005dd3b0_caller --> FUN_0055d220
    FUN_004018a1_callee["FUN_004018a1"]
    FUN_0055d220 -->|"call"| FUN_004018a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a2eb0` | `—` | `0x5a2eb0` |
| `FUN_0055f2b0` | `—` | `0x55f2b0` |
| `FUN_0055eb90` | `—` | `0x55eb90` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004018a1` | `—` | `0x4018a1` | `0x55d226` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a2ebd` | FUN_005a2eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f33a` | FUN_0055f2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ece9` | FUN_0055eb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd465` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
