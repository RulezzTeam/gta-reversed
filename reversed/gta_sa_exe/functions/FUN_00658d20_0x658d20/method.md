# Function: `FUN_00658d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658d20` |
| **Signature** | `undefined FUN_00658d20(void)` |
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
    BB0["Block 0\n0x658d20\n0x658da7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658d20 | 0x658da7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00658d20["FUN_00658d20"]
    FUN_0065a020_caller["FUN_0065a020"]
    FUN_0065a020_caller --> FUN_00658d20
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00658d20 -->|"call"| FUN_005e4280_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00658d20 -->|"call"| FUN_005e4280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065a020` | `—` | `0x65a020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x658d36` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x658d46` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65ab4f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65abb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a06b` | FUN_0065a020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ac65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ad8a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
