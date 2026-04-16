# Function: `FUN_0070cf20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70cf20` |
| **Signature** | `undefined FUN_0070cf20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x70cf20\n0x70cf27"]
    BB1["Block 1\n0x70cf2d\n0x70cf35"]
    BB2["Block 2\n0x70cf81\n0x70cfa3"]
    BB3["Block 3\n0x70cfad\n0x70cfad"]
    BB4["Block 4\n0x70cf37\n0x70cf80"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70cf20 | 0x70cf27 | 0 | 2 |
| 1 | 0x70cf2d | 0x70cf35 | 1 | 2 |
| 2 | 0x70cf81 | 0x70cfa3 | 1 | 1 |
| 3 | 0x70cfad | 0x70cfad | 2 | 0 |
| 4 | 0x70cf37 | 0x70cf80 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734ea0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x734ea0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070cf20["FUN_0070cf20"]
    FUN_0070e780_caller["FUN_0070e780"]
    FUN_0070e780_caller --> FUN_0070cf20
    FUN_0070eab0_caller["FUN_0070eab0"]
    FUN_0070eab0_caller --> FUN_0070cf20
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> FUN_0070cf20
    FUN_00719840_caller["FUN_00719840"]
    FUN_00719840_caller --> FUN_0070cf20
    FUN_0070f448_caller["FUN_0070f448"]
    FUN_0070f448_caller --> FUN_0070cf20
    FUN_006faec0_caller["FUN_006faec0"]
    FUN_006faec0_caller --> FUN_0070cf20
    FUN_0070e4a0_caller["FUN_0070e4a0"]
    FUN_0070e4a0_caller --> FUN_0070cf20
    FUN_006fb630_caller["FUN_006fb630"]
    FUN_006fb630_caller --> FUN_0070cf20
    FUN_007154b0_caller["FUN_007154b0"]
    FUN_007154b0_caller --> FUN_0070cf20
    FUN_007002d0_caller["FUN_007002d0"]
    FUN_007002d0_caller --> FUN_0070cf20
    None_callee[""]
    FUN_0070cf20 --->|"indirect"| None_callee
    thunk_FUN_00403927_callee["thunk_FUN_00403927"]
    FUN_0070cf20 -->|"call"| thunk_FUN_00403927_callee
    None_callee[""]
    FUN_0070cf20 --->|"indirect"| None_callee
    thunk_FUN_00403927_callee["thunk_FUN_00403927"]
    FUN_0070cf20 -->|"call"| thunk_FUN_00403927_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070e780` | `—` | `0x70e780` |
| `FUN_0070eab0` | `—` | `0x70eab0` |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_00719840` | `—` | `0x719840` |
| `FUN_0070f448` | `—` | `0x70f448` |
| `FUN_006faec0` | `—` | `0x6faec0` |
| `FUN_0070e4a0` | `—` | `0x70e4a0` |
| `FUN_006fb630` | `—` | `0x6fb630` |
| `FUN_007154b0` | `—` | `0x7154b0` |
| `FUN_007002d0` | `—` | `0x7002d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70cf40` | Yes | No |  |
| `thunk_FUN_00403927` | `—` | `0x734ea0` | `0x70cf62` | No | Yes | FUN_00403927 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70cf70` | Yes | No |  |
| `thunk_FUN_00403927` | `—` | `0x734ea0` | `0x70cf9b` | No | Yes | FUN_00403927 |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x719b26` | FUN_00719840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb9c2` | FUN_006fb630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714019` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71422a` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714387` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715efb` | FUN_007154b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb621` | FUN_006faec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700bcd` | FUN_007002d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70e76f` | FUN_0070e4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ea9f` | FUN_0070e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f531` | FUN_0070f448 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70edd1` | FUN_0070eab0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc6a158` | — | FUN_0070cf20 | — | READ | Yes | Yes |
