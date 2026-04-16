# Function: `FUN_00701410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701410` |
| **Signature** | `undefined FUN_00701410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x701410\n0x701417"]
    BB1["Block 1\n0x701419\n0x701420"]
    BB2["Block 2\n0x701427\n0x701427"]
    BB3["Block 3\n0x701422\n0x701422"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701410 | 0x701417 | 0 | 2 |
| 1 | 0x701419 | 0x701420 | 1 | 2 |
| 2 | 0x701427 | 0x701427 | 2 | 0 |
| 3 | 0x701422 | 0x701422 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735ef0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00701410["FUN_00701410"]
    FUN_00735ef0_callee["FUN_00735ef0"]
    FUN_00701410 -->|"call"| FUN_00735ef0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735ef0` | `—` | `0x735ef0` | `0x701422` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e7801` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc402b9` | — | FUN_00701410 | — | READ | Yes | Yes |
