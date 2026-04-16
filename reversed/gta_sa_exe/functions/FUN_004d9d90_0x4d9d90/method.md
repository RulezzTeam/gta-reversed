# Function: `FUN_004d9d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9d90` |
| **Signature** | `undefined FUN_004d9d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9d90\n0x4d9dad"]
    BB1["Block 1\n0x4d9db4\n0x4d9dbf"]
    BB2["Block 2\n0x4d9dc6\n0x4d9dcb"]
    BB3["Block 3\n0x4d9dcd\n0x4d9dcd"]
    BB4["Block 4\n0x4d9dd0\n0x4d9ddf"]
    BB5["Block 5\n0x4d9de1\n0x4d9de5"]
    BB6["Block 6\n0x4d9de7\n0x4d9e08"]
    BB7["Block 7\n0x4d9dc1\n0x4d9dc5"]
    BB8["Block 8\n0x4d9daf\n0x4d9db3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9d90 | 0x4d9dad | 0 | 2 |
| 1 | 0x4d9db4 | 0x4d9dbf | 1 | 2 |
| 2 | 0x4d9dc6 | 0x4d9dcb | 1 | 2 |
| 3 | 0x4d9dcd | 0x4d9dcd | 1 | 1 |
| 4 | 0x4d9dd0 | 0x4d9ddf | 2 | 2 |
| 5 | 0x4d9de1 | 0x4d9de5 | 1 | 2 |
| 6 | 0x4d9de7 | 0x4d9e08 | 3 | 0 |
| 7 | 0x4d9dc1 | 0x4d9dc5 | 1 | 0 |
| 8 | 0x4d9daf | 0x4d9db3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 1 |
| `sVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_1 | float |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9d90["FUN_004d9d90"]
    FUN_004fd8f0_caller["FUN_004fd8f0"]
    FUN_004fd8f0_caller --> FUN_004d9d90
    FUN_004fd290_caller["FUN_004fd290"]
    FUN_004fd290_caller --> FUN_004d9d90
    FUN_004fee20_caller["FUN_004fee20"]
    FUN_004fee20_caller --> FUN_004d9d90
    FUN_004f51f0_caller["FUN_004f51f0"]
    FUN_004f51f0_caller --> FUN_004d9d90
    FUN_004fdfd0_caller["FUN_004fdfd0"]
    FUN_004fdfd0_caller --> FUN_004d9d90
    FUN_004fe940_caller["FUN_004fe940"]
    FUN_004fe940_caller --> FUN_004d9d90
    FUN_004f54f0_caller["FUN_004f54f0"]
    FUN_004f54f0_caller --> FUN_004d9d90
    FUN_004f5310_caller["FUN_004f5310"]
    FUN_004f5310_caller --> FUN_004d9d90
    FUN_00500dc0_caller["FUN_00500dc0"]
    FUN_00500dc0_caller --> FUN_004d9d90
    FUN_004fe420_caller["FUN_004fe420"]
    FUN_004fe420_caller --> FUN_004d9d90
    FUN_00500ab0_caller["FUN_00500ab0"]
    FUN_00500ab0_caller --> FUN_004d9d90
    FUN_004f53d0_caller["FUN_004f53d0"]
    FUN_004f53d0_caller --> FUN_004d9d90
    FUN_00501270_caller["FUN_00501270"]
    FUN_00501270_caller --> FUN_004d9d90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_004fee20` | `—` | `0x4fee20` |
| `FUN_004f51f0` | `—` | `0x4f51f0` |
| `FUN_004fdfd0` | `—` | `0x4fdfd0` |
| `FUN_004fe940` | `—` | `0x4fe940` |
| `FUN_004f54f0` | `—` | `0x4f54f0` |
| `FUN_004f5310` | `—` | `0x4f5310` |
| `FUN_00500dc0` | `—` | `0x500dc0` |
| `FUN_004fe420` | `—` | `0x4fe420` |
| `FUN_00500ab0` | `—` | `0x500ab0` |
| `FUN_004f53d0` | `—` | `0x4f53d0` |
| `FUN_00501270` | `—` | `0x501270` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f5281` | FUN_004f51f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f539b` | FUN_004f5310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd394` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fda9b` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe1da` | FUN_004fdfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe508` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe519` | FUN_004fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fea1a` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fea2b` | FUN_004fe940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4feefc` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fef0d` | FUN_004fee20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f546d` | FUN_004f53d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f5585` | FUN_004f54f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500c58` | FUN_00500ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500ef5` | FUN_00500dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500f06` | FUN_00500dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5013fd` | FUN_00501270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5065d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5065e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
