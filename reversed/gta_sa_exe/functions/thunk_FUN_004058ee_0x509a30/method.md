# Function: `thunk_FUN_004058ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509a30` |
| **Signature** | `undefined thunk_FUN_004058ee(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004058ee` @ `0x4058ee` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x509a32\n0x509a32"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509a32 | 0x509a32 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4058ee, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004058ee["thunk_FUN_004058ee"]
    FUN_0051b850_caller["FUN_0051b850"]
    FUN_0051b850_caller --> thunk_FUN_004058ee
    FUN_005161a0_caller["FUN_005161a0"]
    FUN_005161a0_caller --> thunk_FUN_004058ee
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> thunk_FUN_004058ee
    FUN_004058ee_callee["FUN_004058ee"]
    thunk_FUN_004058ee -->|"call"| FUN_004058ee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_005161a0` | `—` | `0x5161a0` |
| `FUN_0051b126` | `—` | `0x51b126` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004058ee` | `—` | `0x4058ee` | `0x509a32` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51b31b` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bb3c` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bbbc` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bc57` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51be07` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516245` | FUN_005161a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
