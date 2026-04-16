# Function: `FUN_007e1bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e1bf0` |
| **Signature** | `undefined FUN_007e1bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7e1bf0\n0x7e1c08"]
    BB1["Block 1\n0x7e1c18\n0x7e1c1b"]
    BB2["Block 2\n0x7e1c0a\n0x7e1c14"]
    BB3["Block 3\n0x7e1c1d\n0x7e1c1d"]
    BB4["Block 4\n0x7e1c1f\n0x7e1c31"]
    BB5["Block 5\n0x7e1c33\n0x7e1c7a"]
    BB6["Block 6\n0x7e1c7b\n0x7e1c82"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e1bf0 | 0x7e1c08 | 0 | 2 |
| 1 | 0x7e1c18 | 0x7e1c1b | 1 | 2 |
| 2 | 0x7e1c0a | 0x7e1c14 | 1 | 2 |
| 3 | 0x7e1c1d | 0x7e1c1d | 2 | 1 |
| 4 | 0x7e1c1f | 0x7e1c31 | 3 | 2 |
| 5 | 0x7e1c33 | 0x7e1c7a | 1 | 0 |
| 6 | 0x7e1c7b | 0x7e1c82 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 2 |
| `bVar1` | local | 3 |
| `param_1` | param | 1 |
| `uStack_6` | local | 2 |
| `uStack_7` | local | 2 |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7da850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e1bf0["FUN_007e1bf0"]
    FUN_007e21f0_caller["FUN_007e21f0"]
    FUN_007e21f0_caller --> FUN_007e1bf0
    FUN_007e2770_caller["FUN_007e2770"]
    FUN_007e2770_caller --> FUN_007e1bf0
    FUN_007e5240_caller["FUN_007e5240"]
    FUN_007e5240_caller --> FUN_007e1bf0
    FUN_007e41a0_caller["FUN_007e41a0"]
    FUN_007e41a0_caller --> FUN_007e1bf0
    FUN_007e4f60_caller["FUN_007e4f60"]
    FUN_007e4f60_caller --> FUN_007e1bf0
    FUN_007e38a0_caller["FUN_007e38a0"]
    FUN_007e38a0_caller --> FUN_007e1bf0
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007e1bf0
    FUN_007e2ee0_caller["FUN_007e2ee0"]
    FUN_007e2ee0_caller --> FUN_007e1bf0
    FUN_007e2b20_caller["FUN_007e2b20"]
    FUN_007e2b20_caller --> FUN_007e1bf0
    FUN_007e48e0_caller["FUN_007e48e0"]
    FUN_007e48e0_caller --> FUN_007e1bf0
    FUN_007e4c40_caller["FUN_007e4c40"]
    FUN_007e4c40_caller --> FUN_007e1bf0
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e1bf0 -->|"call"| FUN_007da850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007e2770` | `—` | `0x7e2770` |
| `FUN_007e5240` | `—` | `0x7e5240` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007e4f60` | `—` | `0x7e4f60` |
| `FUN_007e38a0` | `—` | `0x7e38a0` |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` |
| `FUN_007e2b20` | `—` | `0x7e2b20` |
| `FUN_007e48e0` | `—` | `0x7e48e0` |
| `FUN_007e4c40` | `—` | `0x7e4c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e1c27` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e248f` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2549` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2808` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2a0e` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2dd9` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2e04` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3033` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2f78` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3116` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e36d3` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3787` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e383b` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3938` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3b5c` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e41e5` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4690` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e473f` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4aa6` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4ad1` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4cf5` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4edc` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4ff8` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e515b` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e52d8` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e543c` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
