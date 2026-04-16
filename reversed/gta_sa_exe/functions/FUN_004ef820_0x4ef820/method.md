# Function: `FUN_004ef820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef820` |
| **Signature** | `undefined FUN_004ef820(void)` |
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
    BB0["Block 0\n0x4ef820\n0x4ef828"]
    BB1["Block 1\n0x4ef82a\n0x4ef830"]
    BB2["Block 2\n0x4ef836\n0x4ef83c"]
    BB3["Block 3\n0x4ef83e\n0x4ef841"]
    BB4["Block 4\n0x4ef846\n0x4ef847"]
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
| 0 | 0x4ef820 | 0x4ef828 | 0 | 2 |
| 1 | 0x4ef82a | 0x4ef830 | 1 | 1 |
| 2 | 0x4ef836 | 0x4ef83c | 2 | 2 |
| 3 | 0x4ef83e | 0x4ef841 | 1 | 1 |
| 4 | 0x4ef846 | 0x4ef847 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef820["FUN_004ef820"]
    FUN_00504aa0_caller["FUN_00504aa0"]
    FUN_00504aa0_caller --> FUN_004ef820
    FUN_00503910_caller["FUN_00503910"]
    FUN_00503910_caller --> FUN_004ef820
    FUN_00504470_caller["FUN_00504470"]
    FUN_00504470_caller --> FUN_004ef820
    FUN_004e17e0_caller["FUN_004e17e0"]
    FUN_004e17e0_caller --> FUN_004ef820
    FUN_004e26a0_caller["FUN_004e26a0"]
    FUN_004e26a0_caller --> FUN_004ef820
    FUN_00503b20_caller["FUN_00503b20"]
    FUN_00503b20_caller --> FUN_004ef820
    FUN_00503870_caller["FUN_00503870"]
    FUN_00503870_caller --> FUN_004ef820
    FUN_005047c0_caller["FUN_005047c0"]
    FUN_005047c0_caller --> FUN_004ef820
    FUN_004e18e0_caller["FUN_004e18e0"]
    FUN_004e18e0_caller --> FUN_004ef820
    FUN_004e1681_caller["FUN_004e1681"]
    FUN_004e1681_caller --> FUN_004ef820
    FUN_004f6427_caller["FUN_004f6427"]
    FUN_004f6427_caller --> FUN_004ef820
    FUN_00503690_caller["FUN_00503690"]
    FUN_00503690_caller --> FUN_004ef820
    FUN_004f7580_caller["FUN_004f7580"]
    FUN_004f7580_caller --> FUN_004ef820
    FUN_004e2790_caller["FUN_004e2790"]
    FUN_004e2790_caller --> FUN_004ef820
    FUN_005046f0_caller["FUN_005046f0"]
    FUN_005046f0_caller --> FUN_004ef820
    FUN_00504610_caller["FUN_00504610"]
    FUN_00504610_caller --> FUN_004ef820
    FUN_004dae40_caller["FUN_004dae40"]
    FUN_004dae40_caller --> FUN_004ef820
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ef820 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ef820 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00504aa0` | `—` | `0x504aa0` |
| `FUN_00503910` | `—` | `0x503910` |
| `FUN_00504470` | `—` | `0x504470` |
| `FUN_004e17e0` | `—` | `0x4e17e0` |
| `FUN_004e26a0` | `—` | `0x4e26a0` |
| `FUN_00503b20` | `—` | `0x503b20` |
| `FUN_00503870` | `—` | `0x503870` |
| `FUN_005047c0` | `—` | `0x5047c0` |
| `FUN_004e18e0` | `—` | `0x4e18e0` |
| `FUN_004e1681` | `—` | `0x4e1681` |
| `FUN_004f6427` | `—` | `0x4f6427` |
| `FUN_00503690` | `—` | `0x503690` |
| `FUN_004f7580` | `—` | `0x4f7580` |
| `FUN_004e2790` | `—` | `0x4e2790` |
| `FUN_005046f0` | `—` | `0x5046f0` |
| `FUN_00504610` | `—` | `0x504610` |
| `FUN_004dae40` | `—` | `0x4dae40` |
| `FUN_004df060` | `—` | `0x4df060` |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` |
| `FUN_004e1eba` | `—` | `0x4e1eba` |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_004ec550` | `—` | `0x4ec550` |
| `FUN_00504960` | `—` | `0x504960` |
| `FUN_004e1a40` | `—` | `0x4e1a40` |
| `FUN_004e2350` | `—` | `0x4e2350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ef82b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4ef841` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec6a0` | FUN_004ec550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec8dd` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f764a` | FUN_004f7580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503be7` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503c9e` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f6e37` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503a3e` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503ae8` | FUN_00503910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f72b8` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7398` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f7478` | FUN_004f6427 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db0aa` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db10c` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503820` | FUN_00503690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df158` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df1f6` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e17c3` | FUN_004e1681 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e18c8` | FUN_004e17e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1a21` | FUN_004e18e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1bfc` | FUN_004e1a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2117` | FUN_004e1eba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e21da` | FUN_004e1eba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2634` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e276f` | FUN_004e26a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2877` | FUN_004e2790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503e60` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503ef4` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5041eb` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504283` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504541` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5045ee` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5046cd` | FUN_00504610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5047aa` | FUN_005046f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5048e1` | FUN_005047c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2503` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2598` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5038f0` | FUN_00503870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6490` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504a72` | FUN_00504960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504b46` | FUN_00504aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
