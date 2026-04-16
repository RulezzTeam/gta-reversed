# Function: `FUN_00707800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707800` |
| **Signature** | `undefined FUN_00707800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x707800\n0x70780a"]
    BB1["Block 1\n0x70780c\n0x70781f"]
    BB2["Block 2\n0x707821\n0x707836"]
    BB3["Block 3\n0x70783b\n0x707848"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707800 | 0x70780a | 0 | 2 |
| 1 | 0x70780c | 0x70781f | 1 | 2 |
| 2 | 0x707821 | 0x707836 | 1 | 1 |
| 3 | 0x70783b | 0x707848 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707800["FUN_00707800"]
    FUN_00708290_caller["FUN_00708290"]
    FUN_00708290_caller --> FUN_00707800
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00707800 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00707800 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00707800 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00708290` | `—` | `0x708290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x707815` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x70782e` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x707836` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7082a4` | FUN_00708290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7082bd` | FUN_00708290 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4b950` | — | FUN_00707800 | — | READ | Yes | Yes |
