# Function: `FUN_00758bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758bc0` |
| **Signature** | `undefined FUN_00758bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x758bc0\n0x758bc7"]
    BB1["Block 1\n0x758bc9\n0x758bce"]
    BB2["Block 2\n0x758bd0\n0x758bd5"]
    BB3["Block 3\n0x758bd7\n0x758bdc"]
    BB4["Block 4\n0x758bde\n0x758be3"]
    BB5["Block 5\n0x758be5\n0x758bf1"]
    BB6["Block 6\n0x758bf4\n0x758bf9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758bc0 | 0x758bc7 | 0 | 2 |
| 1 | 0x758bc9 | 0x758bce | 1 | 2 |
| 2 | 0x758bd0 | 0x758bd5 | 1 | 2 |
| 3 | 0x758bd7 | 0x758bdc | 1 | 2 |
| 4 | 0x758bde | 0x758be3 | 1 | 2 |
| 5 | 0x758be5 | 0x758bf1 | 5 | 1 |
| 6 | 0x758bf4 | 0x758bf9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00758bc0["FUN_00758bc0"]
    FUN_0074d6d0_caller["FUN_0074d6d0"]
    FUN_0074d6d0_caller --> FUN_00758bc0
    FUN_0074f610_caller["FUN_0074f610"]
    FUN_0074f610_caller --> FUN_00758bc0
    FUN_0074c7d0_caller["FUN_0074c7d0"]
    FUN_0074c7d0_caller --> FUN_00758bc0
    FUN_0074ccc0_caller["FUN_0074ccc0"]
    FUN_0074ccc0_caller --> FUN_00758bc0
    FUN_0074f760_caller["FUN_0074f760"]
    FUN_0074f760_caller --> FUN_00758bc0
    FUN_0074eca0_caller["FUN_0074eca0"]
    FUN_0074eca0_caller --> FUN_00758bc0
    FUN_0074ed50_caller["FUN_0074ed50"]
    FUN_0074ed50_caller --> FUN_00758bc0
    None_callee[""]
    FUN_00758bc0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074d6d0` | `—` | `0x74d6d0` |
| `FUN_0074f610` | `—` | `0x74f610` |
| `FUN_0074c7d0` | `—` | `0x74c7d0` |
| `FUN_0074ccc0` | `—` | `0x74ccc0` |
| `FUN_0074f760` | `—` | `0x74f760` |
| `FUN_0074eca0` | `—` | `0x74eca0` |
| `FUN_0074ed50` | `—` | `0x74ed50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x758beb` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ccfb` | FUN_0074ccc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c7e9` | FUN_0074c7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d6e7` | FUN_0074d6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fa4b` | FUN_0074f760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ed34` | FUN_0074eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ee8c` | FUN_0074ed50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f687` | FUN_0074f610 | — | UNCONDITIONAL_CALL | Yes | Yes |
