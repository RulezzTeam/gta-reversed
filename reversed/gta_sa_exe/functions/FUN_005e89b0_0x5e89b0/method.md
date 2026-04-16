# Function: `FUN_005e89b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e89b0` |
| **Signature** | `undefined FUN_005e89b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5e89b0\n0x5e89bb"]
    BB1["Block 1\n0x5e89bd\n0x5e89c0"]
    BB2["Block 2\n0x5e89c2\n0x5e89d1"]
    BB3["Block 3\n0x5e89d3\n0x5e89d8"]
    BB4["Block 4\n0x5e89da\n0x5e89de"]
    BB5["Block 5\n0x5e89e0\n0x5e89e4"]
    BB6["Block 6\n0x5e89e9\n0x5e89f0"]
    BB7["Block 7\n0x5e89f2\n0x5e8a08"]
    BB8["Block 8\n0x5e8a0d\n0x5e8a0e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e89b0 | 0x5e89bb | 0 | 2 |
| 1 | 0x5e89bd | 0x5e89c0 | 1 | 2 |
| 2 | 0x5e89c2 | 0x5e89d1 | 1 | 2 |
| 3 | 0x5e89d3 | 0x5e89d8 | 1 | 2 |
| 4 | 0x5e89da | 0x5e89de | 1 | 2 |
| 5 | 0x5e89e0 | 0x5e89e4 | 1 | 1 |
| 6 | 0x5e89e9 | 0x5e89f0 | 6 | 2 |
| 7 | 0x5e89f2 | 0x5e8a08 | 1 | 1 |
| 8 | 0x5e8a0d | 0x5e8a0e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600ff0, 8) |
| call_arg | callee: (ram, 0x5e0360, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e8910, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e89b0["FUN_005e89b0"]
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> FUN_005e89b0
    FUN_00461170_caller["FUN_00461170"]
    FUN_00461170_caller --> FUN_005e89b0
    FUN_005e8be0_caller["FUN_005e8be0"]
    FUN_005e8be0_caller --> FUN_005e89b0
    FUN_005e8ab0_caller["FUN_005e8ab0"]
    FUN_005e8ab0_caller --> FUN_005e89b0
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_005e89b0
    FUN_005ddc60_caller["FUN_005ddc60"]
    FUN_005ddc60_caller --> FUN_005e89b0
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_005e89b0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_005e89b0
    FUN_00600ff0_callee["FUN_00600ff0"]
    FUN_005e89b0 -->|"call"| FUN_00600ff0_callee
    FUN_005e0360_callee["FUN_005e0360"]
    FUN_005e89b0 -->|"call"| FUN_005e0360_callee
    FUN_005e8910_callee["FUN_005e8910"]
    FUN_005e89b0 -->|"call"| FUN_005e8910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_005e8be0` | `—` | `0x5e8be0` |
| `FUN_005e8ab0` | `—` | `0x5e8ab0` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_005ddc60` | `—` | `0x5ddc60` |
| `FUN_00612716` | `—` | `0x612716` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x5e89ca` | No | No |  |
| `FUN_005e0360` | `—` | `0x5e0360` | `0x5e89e4` | No | No |  |
| `FUN_005e8910` | `—` | `0x5e8910` | `0x5e8a08` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x612b44` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddcce` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461804` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8c17` | FUN_005e8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8c40` | FUN_005e8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8c60` | FUN_005e8be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6127e7` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612970` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddda4` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddde4` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dde24` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8b1c` | FUN_005e8ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8b5b` | FUN_005e8ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8b9a` | FUN_005e8ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c169` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e1c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e216` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44577d` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44578f` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4457a1` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4457b3` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457e2d` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457e5d` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457fe1` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43990b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
