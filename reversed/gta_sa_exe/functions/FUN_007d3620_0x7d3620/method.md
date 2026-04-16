# Function: `FUN_007d3620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3620` |
| **Signature** | `undefined FUN_007d3620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3620\n0x7d3644"]
    BB1["Block 1\n0x7d3646\n0x7d364b"]
    BB2["Block 2\n0x7d364d\n0x7d3651"]
    BB3["Block 3\n0x7d3653\n0x7d3657"]
    BB4["Block 4\n0x7d3659\n0x7d365e"]
    BB5["Block 5\n0x7d3660\n0x7d3668"]
    BB6["Block 6\n0x7d366b\n0x7d366f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3620 | 0x7d3644 | 0 | 2 |
| 1 | 0x7d3646 | 0x7d364b | 1 | 1 |
| 2 | 0x7d364d | 0x7d3651 | 2 | 2 |
| 3 | 0x7d3653 | 0x7d3657 | 1 | 2 |
| 4 | 0x7d3659 | 0x7d365e | 3 | 2 |
| 5 | 0x7d3660 | 0x7d3668 | 1 | 1 |
| 6 | 0x7d366b | 0x7d366f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_54` | local | 2 |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3590, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3620["FUN_007d3620"]
    FUN_007e21f0_caller["FUN_007e21f0"]
    FUN_007e21f0_caller --> FUN_007d3620
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> FUN_007d3620
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007d3620
    FUN_007e2ee0_caller["FUN_007e2ee0"]
    FUN_007e2ee0_caller --> FUN_007d3620
    FUN_007e6370_caller["FUN_007e6370"]
    FUN_007e6370_caller --> FUN_007d3620
    FUN_007e2b20_caller["FUN_007e2b20"]
    FUN_007e2b20_caller --> FUN_007d3620
    FUN_007e1f70_caller["FUN_007e1f70"]
    FUN_007e1f70_caller --> FUN_007d3620
    FUN_007e48e0_caller["FUN_007e48e0"]
    FUN_007e48e0_caller --> FUN_007d3620
    FUN_007e2770_caller["FUN_007e2770"]
    FUN_007e2770_caller --> FUN_007d3620
    FUN_007e6560_caller["FUN_007e6560"]
    FUN_007e6560_caller --> FUN_007d3620
    FUN_007e1aa0_caller["FUN_007e1aa0"]
    FUN_007e1aa0_caller --> FUN_007d3620
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007d3620
    FUN_007e61d0_caller["FUN_007e61d0"]
    FUN_007e61d0_caller --> FUN_007d3620
    FUN_007e5240_caller["FUN_007e5240"]
    FUN_007e5240_caller --> FUN_007d3620
    FUN_007e41a0_caller["FUN_007e41a0"]
    FUN_007e41a0_caller --> FUN_007d3620
    FUN_007e4f60_caller["FUN_007e4f60"]
    FUN_007e4f60_caller --> FUN_007d3620
    FUN_007e38a0_caller["FUN_007e38a0"]
    FUN_007e38a0_caller --> FUN_007d3620
    FUN_007d3590_callee["FUN_007d3590"]
    FUN_007d3620 -->|"call"| FUN_007d3590_callee
    None_callee[""]
    FUN_007d3620 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007e5a10` | `—` | `0x7e5a10` |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` |
| `FUN_007e6370` | `—` | `0x7e6370` |
| `FUN_007e2b20` | `—` | `0x7e2b20` |
| `FUN_007e1f70` | `—` | `0x7e1f70` |
| `FUN_007e48e0` | `—` | `0x7e48e0` |
| `FUN_007e2770` | `—` | `0x7e2770` |
| `FUN_007e6560` | `—` | `0x7e6560` |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007e61d0` | `—` | `0x7e61d0` |
| `FUN_007e5240` | `—` | `0x7e5240` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007e4f60` | `—` | `0x7e4f60` |
| `FUN_007e38a0` | `—` | `0x7e38a0` |
| `FUN_007e71a0` | `—` | `0x7e71a0` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007e5e90` | `—` | `0x7e5e90` |
| `FUN_007e2600` | `—` | `0x7e2600` |
| `FUN_007e4c40` | `—` | `0x7e4c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3590` | `—` | `0x7d3590` | `0x7d3633` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7d3666` | Yes | No |  |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e1bad` | FUN_007e1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2078` | FUN_007e1f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e24c3` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2579` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2742` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2a3e` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2e34` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e306f` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2fb4` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3152` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e370f` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e37c3` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e386b` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3b8c` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3f9b` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4050` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4221` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e432c` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4773` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4b01` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4f0c` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e518b` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e546c` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5790` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5815` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5ca7` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5d5c` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6150` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e62cf` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e646f` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e67e4` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e737d` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
