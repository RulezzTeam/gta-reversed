# Function: `FUN_005def60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5def60` |
| **Signature** | `undefined FUN_005def60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5def60\n0x5def84"]
    BB1["Block 1\n0x5def90\n0x5defa1"]
    BB2["Block 2\n0x5defa3\n0x5defb1"]
    BB3["Block 3\n0x5defb3\n0x5defc3"]
    BB4["Block 4\n0x5defc5\n0x5defc5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5def60 | 0x5def84 | 0 | 2 |
| 1 | 0x5def90 | 0x5defa1 | 2 | 2 |
| 2 | 0x5defa3 | 0x5defb1 | 2 | 2 |
| 3 | 0x5defb3 | 0x5defc3 | 1 | 1 |
| 4 | 0x5defc5 | 0x5defc5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 4 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005def60["FUN_005def60"]
    FUN_00739e60_caller["FUN_00739e60"]
    FUN_00739e60_caller --> FUN_005def60
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_005def60
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_005def60
    FUN_00565800_caller["FUN_00565800"]
    FUN_00565800_caller --> FUN_005def60
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_005def60
    FUN_0073af18_caller["FUN_0073af18"]
    FUN_0073af18_caller --> FUN_005def60
    FUN_007360d0_caller["FUN_007360d0"]
    FUN_007360d0_caller --> FUN_005def60
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_005def60
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_005def60
    FUN_006b5a10_caller["FUN_006b5a10"]
    FUN_006b5a10_caller --> FUN_005def60
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_005def60
    None_callee[""]
    FUN_005def60 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005def60 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00739e60` | `—` | `0x739e60` |
| `FUN_0073b550` | `—` | `0x73b550` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_00565800` | `—` | `0x565800` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_0073af18` | `—` | `0x73af18` |
| `FUN_007360d0` | `—` | `0x7360d0` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00567750` | `—` | `0x567750` |
| `FUN_006b5a10` | `—` | `0x6b5a10` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5def6b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5defa9` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f05bf` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0e99` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567b32` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56802b` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b989` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2f1a` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5e1c` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5e9a` | FUN_006b5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a0ab` | FUN_00739e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60506f` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b03f` | FUN_0073af18 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db245` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7362ea` | FUN_007360d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5659c3` | FUN_00565800 | — | UNCONDITIONAL_CALL | Yes | Yes |
