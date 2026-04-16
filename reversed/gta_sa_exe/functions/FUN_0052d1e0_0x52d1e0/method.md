# Function: `FUN_0052d1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52d1e0` |
| **Signature** | `undefined FUN_0052d1e0(void)` |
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
    BB0["Block 0\n0x52d1e0\n0x52d1e2"]
    BB1["Block 1\n0x52d1e4\n0x52d1eb"]
    BB2["Block 2\n0x52d1ed\n0x52d1f1"]
    BB3["Block 3\n0x52d1fc\n0x52d1fd"]
    BB4["Block 4\n0x52d1f3\n0x52d1f7"]
    BB5["Block 5\n0x52d1f9\n0x52d1fb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52d1e0 | 0x52d1e2 | 0 | 1 |
| 1 | 0x52d1e4 | 0x52d1eb | 2 | 2 |
| 2 | 0x52d1ed | 0x52d1f1 | 1 | 2 |
| 3 | 0x52d1fc | 0x52d1fd | 1 | 0 |
| 4 | 0x52d1f3 | 0x52d1f7 | 2 | 2 |
| 5 | 0x52d1f9 | 0x52d1fb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052d1e0["FUN_0052d1e0"]
    FUN_0057e4d0_caller["FUN_0057e4d0"]
    FUN_0057e4d0_caller --> FUN_0052d1e0
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_0052d1e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057e4d0` | `—` | `0x57e4d0` |
| `FUN_00748710` | `—` | `0x748710` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748b2d` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e615` | FUN_0057e4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
