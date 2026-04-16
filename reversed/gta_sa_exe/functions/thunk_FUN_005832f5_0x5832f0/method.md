# Function: `thunk_FUN_005832f5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5832f0` |
| **Signature** | `undefined thunk_FUN_005832f5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_005832f5` @ `0x5832f5` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401ec5\n0x5832f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401ec5 | 0x5832f0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5832f5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_005832f5["thunk_FUN_005832f5"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> thunk_FUN_005832f5
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> thunk_FUN_005832f5
    FUN_00585b20_caller["FUN_00585b20"]
    FUN_00585b20_caller --> thunk_FUN_005832f5
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> thunk_FUN_005832f5
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> thunk_FUN_005832f5
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> thunk_FUN_005832f5
    FUN_005832f5_callee["FUN_005832f5"]
    thunk_FUN_005832f5 -->|"call"| FUN_005832f5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00585b20` | `—` | `0x585b20` |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_00575130` | `—` | `0x575130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005832f5` | `—` | `0x5832f5` | `0x401eca` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585b96` | FUN_00585b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5776fa` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577766` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5777e6` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57786e` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5778ee` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577a29` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577d0f` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578007` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5780b7` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57816f` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578223` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577ea7` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577f2b` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578357` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5783db` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5784ec` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578573` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578687` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578713` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588161` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58820d` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586e97` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587221` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58798f` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587604` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5751f2` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401ec5` | thunk_FUN_005832f5 | thunk_FUN_005832f5 | — | UNCONDITIONAL_JUMP | No | Yes |
