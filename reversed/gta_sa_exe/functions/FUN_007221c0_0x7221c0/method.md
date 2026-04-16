# Function: `FUN_007221c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7221c0` |
| **Signature** | `undefined FUN_007221c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7221c0\n0x7221c7"]
    BB1["Block 1\n0x7221c9\n0x7221e7"]
    BB2["Block 2\n0x7221e9\n0x7221ff"]
    BB3["Block 3\n0x722204\n0x72220e"]
    BB4["Block 4\n0x722218\n0x722218"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7221c0 | 0x7221c7 | 0 | 2 |
| 1 | 0x7221c9 | 0x7221e7 | 1 | 2 |
| 2 | 0x7221e9 | 0x7221ff | 1 | 1 |
| 3 | 0x722204 | 0x72220e | 2 | 1 |
| 4 | 0x722218 | 0x722218 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541330, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007221c0["FUN_007221c0"]
    FUN_00724890_caller["FUN_00724890"]
    FUN_00724890_caller --> FUN_007221c0
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_007221c0 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_007221c0 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_007221c0 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_007221c0 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00724890` | `—` | `0x724890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x7221c9` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x7221dd` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x7221f7` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x7221ff` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x724910` | FUN_00724890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724948` | FUN_00724890 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4b954` | — | FUN_007221c0 | — | READ | Yes | Yes |
