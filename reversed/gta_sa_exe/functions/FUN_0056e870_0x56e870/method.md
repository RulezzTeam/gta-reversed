# Function: `FUN_0056e870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e870` |
| **Signature** | `undefined FUN_0056e870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56e870\n0x56e88c"]
    BB1["Block 1\n0x56e9c2\n0x56ea2a"]
    BB2["Block 2\n0x56e892\n0x56e89f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e870 | 0x56e88c | 0 | 2 |
| 1 | 0x56e9c2 | 0x56ea2a | 1 | 0 |
| 2 | 0x56e892 | 0x56e89f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609560, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x566c10, 8) |
| call_arg | callee: (ram, 0x401cec, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5668f0, 8) |
| call_arg | callee: (ram, 0x45b160, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e870["FUN_0056e870"]
    FUN_005b04d0_caller["FUN_005b04d0"]
    FUN_005b04d0_caller --> FUN_0056e870
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_0056e870
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0056e870
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0056e870
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0056e870
    FUN_00609560_callee["FUN_00609560"]
    FUN_0056e870 -->|"call"| FUN_00609560_callee
    FUN_00566c10_callee["FUN_00566c10"]
    FUN_0056e870 -->|"call"| FUN_00566c10_callee
    FUN_00401cec_callee["FUN_00401cec"]
    FUN_0056e870 -->|"call"| FUN_00401cec_callee
    FUN_005668f0_callee["FUN_005668f0"]
    FUN_0056e870 -->|"call"| FUN_005668f0_callee
    thunk_FUN_01568bc0_callee["thunk_FUN_01568bc0"]
    FUN_0056e870 -->|"call"| thunk_FUN_01568bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b04d0` | `—` | `0x5b04d0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609560` | `—` | `0x609560` | `0x56e879` | No | No |  |
| `FUN_00566c10` | `—` | `0x566c10` | `0x56e898` | No | No |  |
| `FUN_00401cec` | `—` | `0x401cec` | `0x56e89f` | No | No |  |
| `FUN_005668f0` | `—` | `0x5668f0` | `0x56ea18` | No | No |  |
| `thunk_FUN_01568bc0` | `—` | `0x45b160` | `0x56ea20` | No | Yes | FUN_01568bc0 |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5aff53` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0780` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b053c` | FUN_005b04d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454715` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d3f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d410` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468a80` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489609` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4421b7` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454395` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
