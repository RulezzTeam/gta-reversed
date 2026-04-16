# Function: `FUN_005d47e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d47e0` |
| **Signature** | `undefined FUN_005d47e0(void)` |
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
    BB0["Block 0\n0x5d47e0\n0x5d47fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d47e0 | 0x5d47fc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d4760, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d47e0["FUN_005d47e0"]
    FUN_005d4760_callee["FUN_005d4760"]
    FUN_005d47e0 -->|"call"| FUN_005d4760_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d47e0 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d4760` | `—` | `0x5d4760` | `0x5d47e3` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d47f1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871220` | — | — | DATA | No | Yes |
| `0x871780` | — | — | DATA | No | Yes |
| `0x8718d8` | — | — | DATA | No | Yes |
| `0x871a48` | — | — | DATA | No | Yes |
| `0x871be8` | — | — | DATA | No | Yes |
| `0x871d28` | — | — | DATA | No | Yes |
