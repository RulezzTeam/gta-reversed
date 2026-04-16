# Function: `FUN_00e3bdb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3bdb0` |
| **Signature** | `undefined FUN_00e3bdb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xe3bdb0\n0xe3be11"]
    BB1["Block 1\n0xe3be13\n0xe3be19"]
    BB2["Block 2\n0xe3be1c\n0xe3be3b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3bdb0 | 0xe3be11 | 0 | 2 |
| 1 | 0xe3be13 | 0xe3be19 | 1 | 1 |
| 2 | 0xe3be1c | 0xe3be3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 7 |
| `pvStack_10` | local | 7 |
| `uStack_8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c510, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0xe3c560, 8) |
| call_arg | callee: (ram, 0xe3c5f0, 8) |
| call_arg | callee: (ram, 0xe3c830, 8) |
| call_arg | callee: (ram, 0xe3c9a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xe3c930, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3bdb0["FUN_00e3bdb0"]
    FUN_0113e520_caller["FUN_0113e520"]
    FUN_0113e520_caller --> FUN_00e3bdb0
    FUN_0113f6e0_caller["FUN_0113f6e0"]
    FUN_0113f6e0_caller --> FUN_00e3bdb0
    FUN_00e3b2c0_caller["FUN_00e3b2c0"]
    FUN_00e3b2c0_caller --> FUN_00e3bdb0
    FUN_0113da00_caller["FUN_0113da00"]
    FUN_0113da00_caller --> FUN_00e3bdb0
    FUN_00e3c510_callee["FUN_00e3c510"]
    FUN_00e3bdb0 -->|"call"| FUN_00e3c510_callee
    FUN_00e3c560_callee["FUN_00e3c560"]
    FUN_00e3bdb0 -->|"call"| FUN_00e3c560_callee
    FUN_00e3c5f0_callee["FUN_00e3c5f0"]
    FUN_00e3bdb0 -->|"call"| FUN_00e3c5f0_callee
    FUN_00e3c830_callee["FUN_00e3c830"]
    FUN_00e3bdb0 -->|"call"| FUN_00e3c830_callee
    FUN_00e3c9a0_callee["FUN_00e3c9a0"]
    FUN_00e3bdb0 -->|"call"| FUN_00e3c9a0_callee
    FUN_00e3c930_callee["FUN_00e3c930"]
    FUN_00e3bdb0 -->|"call"| FUN_00e3c930_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e520` | `—` | `0x113e520` |
| `FUN_0113f6e0` | `—` | `0x113f6e0` |
| `FUN_00e3b2c0` | `—` | `0xe3b2c0` |
| `FUN_0113da00` | `—` | `0x113da00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c510` | `—` | `0xe3c510` | `0xe3bdcf` | No | No |  |
| `FUN_00e3c560` | `—` | `0xe3c560` | `0xe3bde3` | No | No |  |
| `FUN_00e3c5f0` | `—` | `0xe3c5f0` | `0xe3bdee` | No | No |  |
| `FUN_00e3c830` | `—` | `0xe3c830` | `0xe3be00` | No | No |  |
| `FUN_00e3c9a0` | `—` | `0xe3c9a0` | `0xe3be08` | No | No |  |
| `FUN_00e3c930` | `—` | `0xe3c930` | `0xe3be1f` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3b4d1` | FUN_00e3b2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113da33` | FUN_0113da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113da44` | FUN_0113da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e547` | FUN_0113e520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f707` | FUN_0113f6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
