# Function: `FUN_00448af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448af0` |
| **Signature** | `undefined FUN_00448af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x448af0\n0x448af7"]
    BB1["Block 1\n0x448af9\n0x448b02"]
    BB2["Block 2\n0x448b04\n0x448b0d"]
    BB3["Block 3\n0x448b0f\n0x448b24"]
    BB4["Block 4\n0x448b2a\n0x448b2d"]
    BB5["Block 5\n0x448b26\n0x448b29"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448af0 | 0x448af7 | 0 | 2 |
| 1 | 0x448af9 | 0x448b02 | 1 | 2 |
| 2 | 0x448b04 | 0x448b0d | 1 | 2 |
| 3 | 0x448b0f | 0x448b24 | 1 | 2 |
| 4 | 0x448b2a | 0x448b2d | 4 | 0 |
| 5 | 0x448b26 | 0x448b29 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 4 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00448af0["FUN_00448af0"]
    FUN_005a29a0_caller["FUN_005a29a0"]
    FUN_005a29a0_caller --> FUN_00448af0
    FUN_0059f840_caller["FUN_0059f840"]
    FUN_0059f840_caller --> FUN_00448af0
    FUN_00563f40_caller["FUN_00563f40"]
    FUN_00563f40_caller --> FUN_00448af0
    None_callee[""]
    FUN_00448af0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00448af0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a29a0` | `—` | `0x5a29a0` |
| `FUN_0059f840` | `—` | `0x59f840` |
| `FUN_00563f40` | `—` | `0x563f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x448b08` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x448b13` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x563f4a` | FUN_00563f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59fb0a` | FUN_0059f840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2b6c` | FUN_005a29a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
