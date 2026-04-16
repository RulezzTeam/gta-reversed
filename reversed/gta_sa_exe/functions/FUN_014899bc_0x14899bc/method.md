# Function: `FUN_014899bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14899bc` |
| **Signature** | `undefined FUN_014899bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14899bc\n0x14899fe"]
    BB1["Block 1\n0x1489a00\n0x1489a0f"]
    BB2["Block 2\n0x1489a18\n0x1489a4a"]
    BB3["Block 3\n0x1489a4c\n0x1489a5b"]
    BB4["Block 4\n0x1489a64\n0x1489a7e"]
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
| 0 | 0x14899bc | 0x14899fe | 0 | 2 |
| 1 | 0x1489a00 | 0x1489a0f | 1 | 1 |
| 2 | 0x1489a18 | 0x1489a4a | 2 | 2 |
| 3 | 0x1489a4c | 0x1489a5b | 1 | 1 |
| 4 | 0x1489a64 | 0x1489a7e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pvStack_10` | local | 7 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148aeec, 8) |
| call_arg | callee: (ram, 0x148a68c, 8) |
| call_arg | callee: (ram, 0x148aeec, 8) |
| call_arg | callee: (ram, 0x148a68c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014899bc["FUN_014899bc"]
    FUN_014894cc_caller["FUN_014894cc"]
    FUN_014894cc_caller --> FUN_014899bc
    FUN_0148aeec_callee["FUN_0148aeec"]
    FUN_014899bc -->|"call"| FUN_0148aeec_callee
    FUN_0148a68c_callee["FUN_0148a68c"]
    FUN_014899bc -->|"call"| FUN_0148a68c_callee
    FUN_0148aeec_callee["FUN_0148aeec"]
    FUN_014899bc -->|"call"| FUN_0148aeec_callee
    FUN_0148a68c_callee["FUN_0148a68c"]
    FUN_014899bc -->|"call"| FUN_0148a68c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014894cc` | `—` | `0x14894cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148aeec` | `—` | `0x148aeec` | `0x14899e8` | No | No |  |
| `FUN_0148a68c` | `—` | `0x148a68c` | `0x1489a07` | No | No |  |
| `FUN_0148aeec` | `—` | `0x148aeec` | `0x1489a34` | No | No |  |
| `FUN_0148a68c` | `—` | `0x148a68c` | `0x1489a53` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148954b` | FUN_014894cc | — | UNCONDITIONAL_CALL | Yes | Yes |
