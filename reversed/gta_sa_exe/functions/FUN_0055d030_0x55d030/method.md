# Function: `FUN_0055d030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d030` |
| **Signature** | `undefined FUN_0055d030(void)` |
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
    BB0["Block 0\n0x55d030\n0x55d048"]
    BB1["Block 1\n0x55d04a\n0x55d04a"]
    BB2["Block 2\n0x55d050\n0x55d05b"]
    BB3["Block 3\n0x55d05d\n0x55d07d"]
    BB4["Block 4\n0x55d087\n0x55d087"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d030 | 0x55d048 | 0 | 2 |
| 1 | 0x55d04a | 0x55d04a | 1 | 1 |
| 2 | 0x55d050 | 0x55d05b | 2 | 2 |
| 3 | 0x55d05d | 0x55d07d | 1 | 1 |
| 4 | 0x55d087 | 0x55d087 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055d030["FUN_0055d030"]
    FUN_0055c180_caller["FUN_0055c180"]
    FUN_0055c180_caller --> FUN_0055d030
    FUN_004564f6_caller["FUN_004564f6"]
    FUN_004564f6_caller --> FUN_0055d030
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055d030 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055d030 -->|"call"| FUN_0055b980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` |
| `FUN_004564f6` | `—` | `0x4564f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55d065` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55d075` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c34a` | FUN_0055c180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456610` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb79510` | — | FUN_0055d030 | — | READ | Yes | Yes |
