# Function: `FUN_00722150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722150` |
| **Signature** | `undefined FUN_00722150(void)` |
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
    BB0["Block 0\n0x722150\n0x722157"]
    BB1["Block 1\n0x722159\n0x722177"]
    BB2["Block 2\n0x722179\n0x72218f"]
    BB3["Block 3\n0x722194\n0x72219e"]
    BB4["Block 4\n0x7221a8\n0x7221a8"]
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
| 0 | 0x722150 | 0x722157 | 0 | 2 |
| 1 | 0x722159 | 0x722177 | 1 | 2 |
| 2 | 0x722179 | 0x72218f | 1 | 1 |
| 3 | 0x722194 | 0x72219e | 2 | 1 |
| 4 | 0x7221a8 | 0x7221a8 | 2 | 0 |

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
    FUN_00722150["FUN_00722150"]
    FUN_00712810_caller["FUN_00712810"]
    FUN_00712810_caller --> FUN_00722150
    FUN_00714650_caller["FUN_00714650"]
    FUN_00714650_caller --> FUN_00722150
    FUN_007241c0_caller["FUN_007241c0"]
    FUN_007241c0_caller --> FUN_00722150
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_00722150 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00722150 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00722150 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00722150 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00712810` | `—` | `0x712810` |
| `FUN_00714650` | `—` | `0x714650` |
| `FUN_007241c0` | `—` | `0x7241c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x722159` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x72216d` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x722187` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x72218f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x712dfd` | FUN_00712810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724260` | FUN_007241c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7154a8` | FUN_00714650 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4b954` | — | FUN_00722150 | — | READ | Yes | Yes |
