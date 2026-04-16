# Function: `FUN_0044cd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44cd30` |
| **Signature** | `undefined FUN_0044cd30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x44cd30\n0x44cd37"]
    BB1["Block 1\n0x44cd39\n0x44cd41"]
    BB2["Block 2\n0x44cd48\n0x44cd48"]
    BB3["Block 3\n0x44cd43\n0x44cd43"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44cd30 | 0x44cd37 | 0 | 2 |
| 1 | 0x44cd39 | 0x44cd41 | 1 | 2 |
| 2 | 0x44cd48 | 0x44cd48 | 2 | 0 |
| 3 | 0x44cd43 | 0x44cd43 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44cb10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044cd30["FUN_0044cd30"]
    FUN_005720a0_caller["FUN_005720a0"]
    FUN_005720a0_caller --> FUN_0044cd30
    FUN_0044cb10_callee["FUN_0044cb10"]
    FUN_0044cd30 -->|"call"| FUN_0044cb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005720a0` | `—` | `0x5720a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044cb10` | `—` | `0x44cb10` | `0x44cd43` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5720af` | FUN_005720a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_0044cd30 | — | READ | Yes | Yes |
