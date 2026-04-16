# Function: `FUN_00572360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572360` |
| **Signature** | `undefined FUN_00572360(void)` |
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
    BB0["Block 0\n0x572360\n0x572363"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572360 | 0x572363 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403c3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00572360["FUN_00572360"]
    FUN_00571f20_caller["FUN_00571f20"]
    FUN_00571f20_caller --> FUN_00572360
    FUN_004e71e0_caller["FUN_004e71e0"]
    FUN_004e71e0_caller --> FUN_00572360
    FUN_00572400_caller["FUN_00572400"]
    FUN_00572400_caller --> FUN_00572360
    FUN_00571d90_caller["FUN_00571d90"]
    FUN_00571d90_caller --> FUN_00572360
    FUN_00403c3c_callee["FUN_00403c3c"]
    FUN_00572360 -->|"call"| FUN_00403c3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00571f20` | `—` | `0x571f20` |
| `FUN_004e71e0` | `—` | `0x4e71e0` |
| `FUN_00572400` | `—` | `0x572400` |
| `FUN_00571d90` | `—` | `0x571d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403c3c` | `—` | `0x403c3c` | `0x572363` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x572407` | FUN_00572400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e72b9` | FUN_004e71e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470f12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475ee4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571fa6` | FUN_00571f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571e2b` | FUN_00571d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
