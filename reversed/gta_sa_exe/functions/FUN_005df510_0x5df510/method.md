# Function: `FUN_005df510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df510` |
| **Signature** | `undefined FUN_005df510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5df510\n0x5df51e"]
    BB1["Block 1\n0x5df54d\n0x5df554"]
    BB2["Block 2\n0x5df556\n0x5df558"]
    BB3["Block 3\n0x5df520\n0x5df542"]
    BB4["Block 4\n0x5df55e\n0x5df55e"]
    BB5["Block 5\n0x5df544\n0x5df54c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df510 | 0x5df51e | 0 | 2 |
| 1 | 0x5df54d | 0x5df554 | 1 | 2 |
| 2 | 0x5df556 | 0x5df558 | 1 | 1 |
| 3 | 0x5df520 | 0x5df542 | 1 | 2 |
| 4 | 0x5df55e | 0x5df55e | 3 | 0 |
| 5 | 0x5df544 | 0x5df54c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005df510["FUN_005df510"]
    FUN_006b7280_caller["FUN_006b7280"]
    FUN_006b7280_caller --> FUN_005df510
    FUN_006b5a10_caller["FUN_006b5a10"]
    FUN_006b5a10_caller --> FUN_005df510
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005df510 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5df527` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b5a6a` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5a8d` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5c4c` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b740c` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b75d8` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
