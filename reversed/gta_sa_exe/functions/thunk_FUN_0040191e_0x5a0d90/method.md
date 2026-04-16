# Function: `thunk_FUN_0040191e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a0d90` |
| **Signature** | `undefined thunk_FUN_0040191e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040191e` @ `0x40191e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5a0d91\n0x5a0d91"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a0d91 | 0x5a0d91 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40191e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040191e["thunk_FUN_0040191e"]
    FUN_0061d400_caller["FUN_0061d400"]
    FUN_0061d400_caller --> thunk_FUN_0040191e
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> thunk_FUN_0040191e
    FUN_005a1340_caller["FUN_005a1340"]
    FUN_005a1340_caller --> thunk_FUN_0040191e
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> thunk_FUN_0040191e
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> thunk_FUN_0040191e
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> thunk_FUN_0040191e
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> thunk_FUN_0040191e
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> thunk_FUN_0040191e
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> thunk_FUN_0040191e
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> thunk_FUN_0040191e
    FUN_0040191e_callee["FUN_0040191e"]
    thunk_FUN_0040191e -->|"call"| FUN_0040191e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061d400` | `—` | `0x61d400` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_005a1340` | `—` | `0x5a1340` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040191e` | `—` | `0x40191e` | `0x5a0d91` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54c69b` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c791` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c7ec` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c8e4` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cee0` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548dc2` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a6d4` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1489` | FUN_005a1340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5679ad` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56846e` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bbb6` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bbe1` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bbff` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bd20` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d578` | FUN_0061d400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a99b7` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a223b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7365c6` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7365e3` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736692` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
