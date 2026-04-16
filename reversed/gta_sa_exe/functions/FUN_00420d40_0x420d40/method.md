# Function: `FUN_00420d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420d40` |
| **Signature** | `undefined FUN_00420d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x420d40\n0x420d5d"]
    BB1["Block 1\n0x420d67\n0x420d6f"]
    BB2["Block 2\n0x420d87\n0x420d8c"]
    BB3["Block 3\n0x420d71\n0x420d84"]
    BB4["Block 4\n0x420d5f\n0x420d64"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420d40 | 0x420d5d | 0 | 2 |
| 1 | 0x420d67 | 0x420d6f | 1 | 2 |
| 2 | 0x420d87 | 0x420d8c | 1 | 0 |
| 3 | 0x420d71 | 0x420d84 | 1 | 0 |
| 4 | 0x420d5f | 0x420d64 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420c40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420c40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00420d40["FUN_00420d40"]
    FUN_00465680_caller["FUN_00465680"]
    FUN_00465680_caller --> FUN_00420d40
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_00420d40
    FUN_0044e790_caller["FUN_0044e790"]
    FUN_0044e790_caller --> FUN_00420d40
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_00420d40
    FUN_00424210_caller["FUN_00424210"]
    FUN_00424210_caller --> FUN_00420d40
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> FUN_00420d40
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> FUN_00420d40
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_00420d40
    FUN_00707ca0_caller["FUN_00707ca0"]
    FUN_00707ca0_caller --> FUN_00420d40
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00420d40
    FUN_00720930_caller["FUN_00720930"]
    FUN_00720930_caller --> FUN_00420d40
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00420d40
    FUN_006e4f10_caller["FUN_006e4f10"]
    FUN_006e4f10_caller --> FUN_00420d40
    FUN_006f2f40_caller["FUN_006f2f40"]
    FUN_006f2f40_caller --> FUN_00420d40
    FUN_00707b40_caller["FUN_00707b40"]
    FUN_00707b40_caller --> FUN_00420d40
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00420d40 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00420d40 -->|"call"| FUN_00420c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465680` | `—` | `0x465680` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_0044e790` | `—` | `0x44e790` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_00424210` | `—` | `0x424210` |
| `FUN_00615970` | `—` | `0x615970` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_00707ca0` | `—` | `0x707ca0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00720930` | `—` | `0x720930` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_006e4f10` | `—` | `0x6e4f10` |
| `FUN_006f2f40` | `—` | `0x6f2f40` |
| `FUN_00707b40` | `—` | `0x707b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420c40` | `—` | `0x420c40` | `0x420d56` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x420d7c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4657c8` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73bb4f` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73beed` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73c014` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615b36` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fca07` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614c10` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615278` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eb5e` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707bde` | FUN_00707b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720de1` | FUN_00720930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3041` | FUN_006f2f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcef6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd3a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d03c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d078` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468320` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe82` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fe2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42484e` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42498e` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c4b8` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444b56` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e503f` | FUN_006e4f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707d67` | FUN_00707ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7364be` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736510` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
