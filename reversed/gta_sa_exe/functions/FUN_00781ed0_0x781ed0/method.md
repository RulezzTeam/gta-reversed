# Function: `FUN_00781ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781ed0` |
| **Signature** | `undefined FUN_00781ed0(void)` |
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
    BB0["Block 0\n0x781ed0\n0x781ede"]
    BB1["Block 1\n0x781eef\n0x781ef3"]
    BB2["Block 2\n0x781ef5\n0x781ef9"]
    BB3["Block 3\n0x781efb\n0x781efc"]
    BB4["Block 4\n0x781ee2\n0x781eeb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781ed0 | 0x781ede | 0 | 2 |
| 1 | 0x781eef | 0x781ef3 | 2 | 1 |
| 2 | 0x781ef5 | 0x781ef9 | 2 | 2 |
| 3 | 0x781efb | 0x781efc | 1 | 0 |
| 4 | 0x781ee2 | 0x781eeb | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00781ed0["FUN_00781ed0"]
    FUN_007837c7_caller["FUN_007837c7"]
    FUN_007837c7_caller --> FUN_00781ed0
    FUN_00782e89_caller["FUN_00782e89"]
    FUN_00782e89_caller --> FUN_00781ed0
    FUN_0078361d_caller["FUN_0078361d"]
    FUN_0078361d_caller --> FUN_00781ed0
    FUN_0078238d_caller["FUN_0078238d"]
    FUN_0078238d_caller --> FUN_00781ed0
    FUN_007838b3_caller["FUN_007838b3"]
    FUN_007838b3_caller --> FUN_00781ed0
    FUN_00782662_caller["FUN_00782662"]
    FUN_00782662_caller --> FUN_00781ed0
    FUN_00783072_caller["FUN_00783072"]
    FUN_00783072_caller --> FUN_00781ed0
    FUN_007834d4_caller["FUN_007834d4"]
    FUN_007834d4_caller --> FUN_00781ed0
    FUN_00783805_caller["FUN_00783805"]
    FUN_00783805_caller --> FUN_00781ed0
    FUN_007829a0_caller["FUN_007829a0"]
    FUN_007829a0_caller --> FUN_00781ed0
    FUN_00782779_caller["FUN_00782779"]
    FUN_00782779_caller --> FUN_00781ed0
    FUN_0078492e_caller["FUN_0078492e"]
    FUN_0078492e_caller --> FUN_00781ed0
    FUN_00784ab3_caller["FUN_00784ab3"]
    FUN_00784ab3_caller --> FUN_00781ed0
    FUN_00782878_caller["FUN_00782878"]
    FUN_00782878_caller --> FUN_00781ed0
    FUN_00783383_caller["FUN_00783383"]
    FUN_00783383_caller --> FUN_00781ed0
    FUN_00783707_caller["FUN_00783707"]
    FUN_00783707_caller --> FUN_00781ed0
    FUN_007837e3_caller["FUN_007837e3"]
    FUN_007837e3_caller --> FUN_00781ed0
    None_callee[""]
    FUN_00781ed0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007837c7` | `—` | `0x7837c7` |
| `FUN_00782e89` | `—` | `0x782e89` |
| `FUN_0078361d` | `—` | `0x78361d` |
| `FUN_0078238d` | `—` | `0x78238d` |
| `FUN_007838b3` | `—` | `0x7838b3` |
| `FUN_00782662` | `—` | `0x782662` |
| `FUN_00783072` | `—` | `0x783072` |
| `FUN_007834d4` | `—` | `0x7834d4` |
| `FUN_00783805` | `—` | `0x783805` |
| `FUN_007829a0` | `—` | `0x7829a0` |
| `FUN_00782779` | `—` | `0x782779` |
| `FUN_0078492e` | `—` | `0x78492e` |
| `FUN_00784ab3` | `—` | `0x784ab3` |
| `FUN_00782878` | `—` | `0x782878` |
| `FUN_00783383` | `—` | `0x783383` |
| `FUN_00783707` | `—` | `0x783707` |
| `FUN_007837e3` | `—` | `0x7837e3` |
| `FUN_0078227f` | `—` | `0x78227f` |
| `FUN_007824dd` | `—` | `0x7824dd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x781ef3` | Yes | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7837ca` | FUN_007837c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7837ec` | FUN_007837e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78380e` | FUN_00783805 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7838bc` | FUN_007838b3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78287e` | FUN_00782878 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782298` | FUN_0078227f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7823b3` | FUN_0078238d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782510` | FUN_007824dd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782688` | FUN_00782662 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782792` | FUN_00782779 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a05` | FUN_007829a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782ed6` | FUN_00782e89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7830a5` | FUN_00783072 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7833b9` | FUN_00783383 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783507` | FUN_007834d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78363a` | FUN_0078361d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78372d` | FUN_00783707 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784970` | FUN_0078492e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784acc` | FUN_00784ab3 | — | UNCONDITIONAL_CALL | Yes | Yes |
