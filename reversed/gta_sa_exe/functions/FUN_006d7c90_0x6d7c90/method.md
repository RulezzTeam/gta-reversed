# Function: `FUN_006d7c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7c90` |
| **Signature** | `undefined FUN_006d7c90(void)` |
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
    BB0["Block 0\n0x6d7c90\n0x6d7c92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7c90 | 0x6d7c92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404cdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d7c90["FUN_006d7c90"]
    FUN_0053a570_caller["FUN_0053a570"]
    FUN_0053a570_caller --> FUN_006d7c90
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_006d7c90
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_006d7c90
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_006d7c90
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_006d7c90
    FUN_00404cdc_callee["FUN_00404cdc"]
    FUN_006d7c90 -->|"call"| FUN_00404cdc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404cdc` | `—` | `0x404cdc` | `0x6d7c92` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x567bd9` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bedd` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a6f7` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b0bf` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73647f` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
