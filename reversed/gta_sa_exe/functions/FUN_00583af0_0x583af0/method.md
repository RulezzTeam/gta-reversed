# Function: `FUN_00583af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583af0` |
| **Signature** | `undefined FUN_00583af0(void)` |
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
    BB0["Block 0\n0x583af0\n0x583af7"]
    BB1["Block 1\n0x583af9\n0x583b0a"]
    BB2["Block 2\n0x583b0c\n0x583b13"]
    BB3["Block 3\n0x583b15\n0x583b2d"]
    BB4["Block 4\n0x583b30\n0x583b32"]
    BB5["Block 5\n0x583b2f\n0x583b2f"]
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
| 0 | 0x583af0 | 0x583af7 | 0 | 2 |
| 1 | 0x583af9 | 0x583b0a | 1 | 2 |
| 2 | 0x583b0c | 0x583b13 | 1 | 2 |
| 3 | 0x583b15 | 0x583b2d | 1 | 2 |
| 4 | 0x583b30 | 0x583b32 | 4 | 0 |
| 5 | 0x583b2f | 0x583b2f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00583af0["FUN_00583af0"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00583af0
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_00583af0
    FUN_00572130_callee["FUN_00572130"]
    FUN_00583af0 -->|"call"| FUN_00572130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572130` | `—` | `0x572130` | `0x583b23` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586f17` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587bb5` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67a1` | — | FUN_00583af0 | — | READ | Yes | Yes |
