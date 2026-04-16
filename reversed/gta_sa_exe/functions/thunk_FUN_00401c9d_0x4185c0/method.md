# Function: `thunk_FUN_00401c9d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4185c0` |
| **Signature** | `undefined thunk_FUN_00401c9d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401c9d` @ `0x401c9d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401c9d\n0x4185c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401c9d | 0x4185c0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4185c5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401c9d["thunk_FUN_00401c9d"]
    FUN_006123a0_caller["FUN_006123a0"]
    FUN_006123a0_caller --> thunk_FUN_00401c9d
    FUN_00616a40_caller["FUN_00616a40"]
    FUN_00616a40_caller --> thunk_FUN_00401c9d
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> thunk_FUN_00401c9d
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> thunk_FUN_00401c9d
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> thunk_FUN_00401c9d
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> thunk_FUN_00401c9d
    FUN_0067de15_caller["FUN_0067de15"]
    FUN_0067de15_caller --> thunk_FUN_00401c9d
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> thunk_FUN_00401c9d
    FUN_00566147_caller["FUN_00566147"]
    FUN_00566147_caller --> thunk_FUN_00401c9d
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> thunk_FUN_00401c9d
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> thunk_FUN_00401c9d
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> thunk_FUN_00401c9d
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> thunk_FUN_00401c9d
    FUN_004185c5_callee["FUN_004185c5"]
    thunk_FUN_00401c9d -->|"call"| FUN_004185c5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006123a0` | `—` | `0x6123a0` |
| `FUN_00616a40` | `—` | `0x616a40` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_0067c770` | `—` | `0x67c770` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00566147` | `—` | `0x566147` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_00486b00` | `—` | `0x486b00` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_006240b0` | `—` | `0x6240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004185c5` | `—` | `0x4185c5` | `0x401cae` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486c46` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6126ab` | FUN_006123a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56634c` | FUN_00566147 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e080` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e3b3` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8b9c` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741096` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5443a9` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8f26` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2837` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3127` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62453a` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c85f` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616aca` | FUN_00616a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616b15` | FUN_00616a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546d56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6640fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad053` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdf82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be0d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db1e1` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8b9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0121` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401c9d` | FUN_00401c9d | thunk_FUN_00401c9d | — | UNCONDITIONAL_JUMP | No | Yes |
