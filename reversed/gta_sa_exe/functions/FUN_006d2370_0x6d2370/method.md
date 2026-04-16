# Function: `FUN_006d2370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2370` |
| **Signature** | `undefined FUN_006d2370(void)` |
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
    BB0["Block 0\n0x6d2370\n0x6d2387"]
    BB1["Block 1\n0x6d2391\n0x6d2393"]
    BB2["Block 2\n0x6d238e\n0x6d2390"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2370 | 0x6d2387 | 0 | 2 |
| 1 | 0x6d2391 | 0x6d2393 | 1 | 0 |
| 2 | 0x6d238e | 0x6d2390 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2370["FUN_006d2370"]
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_006d2370
    FUN_0042dab0_caller["FUN_0042dab0"]
    FUN_0042dab0_caller --> FUN_006d2370
    FUN_006d8470_caller["FUN_006d8470"]
    FUN_006d8470_caller --> FUN_006d2370
    FUN_0042cd10_caller["FUN_0042cd10"]
    FUN_0042cd10_caller --> FUN_006d2370
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006d2370
    FUN_00486240_caller["FUN_00486240"]
    FUN_00486240_caller --> FUN_006d2370
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006d2370
    FUN_0156b1c0_caller["FUN_0156b1c0"]
    FUN_0156b1c0_caller --> FUN_006d2370
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_006d2370
    FUN_0043df20_caller["FUN_0043df20"]
    FUN_0043df20_caller --> FUN_006d2370
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_006d2370
    FUN_006510d0_caller["FUN_006510d0"]
    FUN_006510d0_caller --> FUN_006d2370
    FUN_00562c90_caller["FUN_00562c90"]
    FUN_00562c90_caller --> FUN_006d2370
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_006d2370
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0042dab0` | `—` | `0x42dab0` |
| `FUN_006d8470` | `—` | `0x6d8470` |
| `FUN_0042cd10` | `—` | `0x42cd10` |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_00486240` | `—` | `0x486240` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0156b1c0` | `—` | `0x156b1c0` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_0043df20` | `—` | `0x43df20` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_006510d0` | `—` | `0x6510d0` |
| `FUN_00562c90` | `—` | `0x562c90` |
| `FUN_0064c220` | `—` | `0x64c220` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43dfca` | FUN_0043df20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647e48` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b11c2` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bd61` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8492` | FUN_006d8470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4862b8` | FUN_00486240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6ba` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6445fc` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651145` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562d97` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c29f` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48da81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dc19` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dd23` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b1c7` | FUN_0156b1c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42cddd` | FUN_0042cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
