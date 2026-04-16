# Function: `FUN_004e69f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e69f0` |
| **Signature** | `undefined FUN_004e69f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4e69f0\n0x4e69f9"]
    BB1["Block 1\n0x4e69fb\n0x4e6a03"]
    BB2["Block 2\n0x4e6a05\n0x4e6a19"]
    BB3["Block 3\n0x4e6a1b\n0x4e6a31"]
    BB4["Block 4\n0x4e6a47\n0x4e6a53"]
    BB5["Block 5\n0x4e6a65\n0x4e6a67"]
    BB6["Block 6\n0x4e6a56\n0x4e6a62"]
    BB7["Block 7\n0x4e6a38\n0x4e6a44"]
    BB8["Block 8\n0x4e6a6c\n0x4e6a6c"]
    BB9["Block 9\n0x4e6a6d\n0x4e6a6e"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB5 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e69f0 | 0x4e69f9 | 0 | 2 |
| 1 | 0x4e69fb | 0x4e6a03 | 1 | 2 |
| 2 | 0x4e6a05 | 0x4e6a19 | 1 | 2 |
| 3 | 0x4e6a1b | 0x4e6a31 | 1 | 5 |
| 4 | 0x4e6a47 | 0x4e6a53 | 1 | 0 |
| 5 | 0x4e6a65 | 0x4e6a67 | 1 | 1 |
| 6 | 0x4e6a56 | 0x4e6a62 | 1 | 0 |
| 7 | 0x4e6a38 | 0x4e6a44 | 1 | 0 |
| 8 | 0x4e6a6c | 0x4e6a6c | 3 | 1 |
| 9 | 0x4e6a6d | 0x4e6a6e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x504f80, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503b20, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503690, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x503910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e69f0["FUN_004e69f0"]
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_004e69f0
    FUN_0061d400_caller["FUN_0061d400"]
    FUN_0061d400_caller --> FUN_004e69f0
    FUN_0061d0b0_caller["FUN_0061d0b0"]
    FUN_0061d0b0_caller --> FUN_004e69f0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_004e69f0
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_004e69f0
    FUN_0073fa20_caller["FUN_0073fa20"]
    FUN_0073fa20_caller --> FUN_004e69f0
    FUN_0061cba0_caller["FUN_0061cba0"]
    FUN_0061cba0_caller --> FUN_004e69f0
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_004e69f0
    FUN_00504f80_callee["FUN_00504f80"]
    FUN_004e69f0 -->|"call"| FUN_00504f80_callee
    FUN_00503b20_callee["FUN_00503b20"]
    FUN_004e69f0 -->|"call"| FUN_00503b20_callee
    FUN_00503690_callee["FUN_00503690"]
    FUN_004e69f0 -->|"call"| FUN_00503690_callee
    FUN_00503910_callee["FUN_00503910"]
    FUN_004e69f0 -->|"call"| FUN_00503910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_0061d400` | `—` | `0x61d400` |
| `FUN_0061d0b0` | `—` | `0x61d0b0` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_0073fa20` | `—` | `0x73fa20` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_0073db40` | `—` | `0x73db40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00504f80` | `—` | `0x504f80` | `0x4e6a3d` | No | No |  |
| `FUN_00503b20` | `—` | `0x503b20` | `0x4e6a4c` | No | No |  |
| `FUN_00503690` | `—` | `0x503690` | `0x4e6a5b` | No | No |  |
| `FUN_00503910` | `—` | `0x503910` | `0x4e6a67` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7427e2` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dbf4` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dc38` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dd5c` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ddb3` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73de53` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73de97` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9519` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d38f` | FUN_0061d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cd73` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d59c` | FUN_0061d400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68607c` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73fa70` | FUN_0073fa20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ecbb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60eccd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629c82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634f77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
