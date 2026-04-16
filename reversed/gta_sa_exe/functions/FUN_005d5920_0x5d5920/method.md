# Function: `FUN_005d5920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5920` |
| **Signature** | `undefined FUN_005d5920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5920\n0x5d5939"]
    BB1["Block 1\n0x5d5940\n0x5d595d"]
    BB2["Block 2\n0x5d595f\n0x5d5968"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5920 | 0x5d5939 | 0 | 2 |
| 1 | 0x5d5940 | 0x5d595d | 2 | 2 |
| 2 | 0x5d595f | 0x5d5968 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 5 |
| `iVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x49c9e0, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5920["FUN_005d5920"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d5920
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d5920 -->|"call"| FUN_005d1300_callee
    thunk_FUN_01566280_callee["thunk_FUN_01566280"]
    FUN_005d5920 -->|"call"| thunk_FUN_01566280_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d5920 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d5929` | No | No |  |
| `thunk_FUN_01566280` | `—` | `0x49c9e0` | `0x5d5946` | No | Yes | FUN_01566280 |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d594e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d19b9` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
