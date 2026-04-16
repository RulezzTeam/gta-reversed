# Function: `FUN_00781f55`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781f55` |
| **Signature** | `undefined FUN_00781f55(void)` |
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
    BB0["Block 0\n0x781f55\n0x781f5b"]
    BB1["Block 1\n0x781f61\n0x781f63"]
    BB2["Block 2\n0x781f5d\n0x781f5f"]
    BB3["Block 3\n0x781f66\n0x781f66"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781f55 | 0x781f5b | 0 | 2 |
| 1 | 0x781f61 | 0x781f63 | 1 | 1 |
| 2 | 0x781f5d | 0x781f5f | 1 | 1 |
| 3 | 0x781f66 | 0x781f66 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781f55["FUN_00781f55"]
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_00781f55
    FUN_00796dfa_caller["FUN_00796dfa"]
    FUN_00796dfa_caller --> FUN_00781f55
    FUN_00797168_caller["FUN_00797168"]
    FUN_00797168_caller --> FUN_00781f55
    FUN_00797d66_caller["FUN_00797d66"]
    FUN_00797d66_caller --> FUN_00781f55
    FUN_00794678_caller["FUN_00794678"]
    FUN_00794678_caller --> FUN_00781f55
    FUN_0079a88b_caller["FUN_0079a88b"]
    FUN_0079a88b_caller --> FUN_00781f55
    FUN_00792684_caller["FUN_00792684"]
    FUN_00792684_caller --> FUN_00781f55
    FUN_007923e2_caller["FUN_007923e2"]
    FUN_007923e2_caller --> FUN_00781f55
    FUN_00798ec7_caller["FUN_00798ec7"]
    FUN_00798ec7_caller --> FUN_00781f55
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_00781f55
    FUN_0079665b_caller["FUN_0079665b"]
    FUN_0079665b_caller --> FUN_00781f55
    FUN_007951e4_caller["FUN_007951e4"]
    FUN_007951e4_caller --> FUN_00781f55
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00781f55
    FUN_00794d48_caller["FUN_00794d48"]
    FUN_00794d48_caller --> FUN_00781f55
    FUN_007831f3_caller["FUN_007831f3"]
    FUN_007831f3_caller --> FUN_00781f55
    None_callee[""]
    FUN_00781f55 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_00796dfa` | `—` | `0x796dfa` |
| `FUN_00797168` | `—` | `0x797168` |
| `FUN_00797d66` | `—` | `0x797d66` |
| `FUN_00794678` | `—` | `0x794678` |
| `FUN_0079a88b` | `—` | `0x79a88b` |
| `FUN_00792684` | `—` | `0x792684` |
| `FUN_007923e2` | `—` | `0x7923e2` |
| `FUN_00798ec7` | `—` | `0x798ec7` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_0079665b` | `—` | `0x79665b` |
| `FUN_007951e4` | `—` | `0x7951e4` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_00794d48` | `—` | `0x794d48` |
| `FUN_007831f3` | `—` | `0x7831f3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x781f63` | Yes | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79696b` | FUN_0079665b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x792574` | FUN_007923e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7926f3` | FUN_00792684 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794740` | FUN_00794678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796ea9` | FUN_00796dfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7973f6` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797532` | FUN_00797168 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783246` | FUN_007831f3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798f61` | FUN_00798ec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798fe4` | FUN_00798ec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799464` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799b02` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799b1a` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799b38` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799b82` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799c16` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a96d` | FUN_0079a88b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x795231` | FUN_007951e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798add` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798b1e` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798b37` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798b84` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798ba5` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798bcd` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798cb4` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798cbf` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797de1` | FUN_00797d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794dda` | FUN_00794d48 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783452` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
