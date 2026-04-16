# Function: `FUN_015671d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x15671d0` |
| **Signature** | `undefined FUN_015671d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x15671d0\n0x156720e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x15671d0 | 0x156720e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74bdd0, 8) |
| call_arg | callee: (ram, 0x74be70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_015671d0["FUN_015671d0"]
    FUN_0074bdd0_callee["FUN_0074bdd0"]
    FUN_015671d0 -->|"call"| FUN_0074bdd0_callee
    FUN_0074be70_callee["FUN_0074be70"]
    FUN_015671d0 -->|"call"| FUN_0074be70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074bdd0` | `—` | `0x74bdd0` | `0x15671e6` | No | No |  |
| `FUN_0074be70` | `—` | `0x74be70` | `0x1567204` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b310` | thunk_FUN_015671d0 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41b1b0` | — | FUN_015671d0 | — | DATA | Yes | Yes |
