# Function: `FUN_01089c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089c00` |
| **Signature** | `undefined FUN_01089c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x1089c00\n0x1089c0a"]
    BB1["Block 1\n0x1089c16\n0x1089c3d"]
    BB2["Block 2\n0x1089d6a\n0x1089d6a"]
    BB3["Block 3\n0x1089d63\n0x1089d68"]
    BB4["Block 4\n0x1089d5c\n0x1089d61"]
    BB5["Block 5\n0x1089d55\n0x1089d5a"]
    BB6["Block 6\n0x1089d29\n0x1089d53"]
    BB7["Block 7\n0x1089cfd\n0x1089d27"]
    BB8["Block 8\n0x1089cd1\n0x1089cfb"]
    BB9["Block 9\n0x1089ca2\n0x1089ccc"]
    BB10["Block 10\n0x1089c73\n0x1089c9d"]
    BB11["Block 11\n0x1089c44\n0x1089c6e"]
    BB12["Block 12\n0x1089c0c\n0x1089c11"]
    BB13["Block 13\n0x1089d6f\n0x1089d72"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"switch case"| BB11
    BB1 -->|"switch case"| BB10
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089c00 | 0x1089c0a | 0 | 2 |
| 1 | 0x1089c16 | 0x1089c3d | 1 | 10 |
| 2 | 0x1089d6a | 0x1089d6a | 1 | 1 |
| 3 | 0x1089d63 | 0x1089d68 | 1 | 1 |
| 4 | 0x1089d5c | 0x1089d61 | 1 | 1 |
| 5 | 0x1089d55 | 0x1089d5a | 1 | 1 |
| 6 | 0x1089d29 | 0x1089d53 | 1 | 1 |
| 7 | 0x1089cfd | 0x1089d27 | 1 | 1 |
| 8 | 0x1089cd1 | 0x1089cfb | 1 | 1 |
| 9 | 0x1089ca2 | 0x1089ccc | 1 | 1 |
| 10 | 0x1089c73 | 0x1089c9d | 1 | 1 |
| 11 | 0x1089c44 | 0x1089c6e | 1 | 1 |
| 12 | 0x1089c0c | 0x1089c11 | 1 | 1 |
| 13 | 0x1089d6f | 0x1089d72 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uVar1` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 * |
| parameter | param_6 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089ad0, 8) |
| call_arg | callee: (ram, 0x1089da0, 8) |
| call_arg | callee: (ram, 0x1089e50, 8) |
| call_arg | callee: (ram, 0x1089f60, 8) |
| call_arg | callee: (ram, 0x108a030, 8) |
| call_arg | callee: (ram, 0x108a0f0, 8) |
| call_arg | callee: (ram, 0x108a160, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089c00["FUN_01089c00"]
    FUN_01021a70_caller["FUN_01021a70"]
    FUN_01021a70_caller --> FUN_01089c00
    FUN_0107d130_caller["FUN_0107d130"]
    FUN_0107d130_caller --> FUN_01089c00
    FUN_0107c1e0_caller["FUN_0107c1e0"]
    FUN_0107c1e0_caller --> FUN_01089c00
    FUN_01089ad0_callee["FUN_01089ad0"]
    FUN_01089c00 -->|"call"| FUN_01089ad0_callee
    FUN_01089da0_callee["FUN_01089da0"]
    FUN_01089c00 -->|"call"| FUN_01089da0_callee
    FUN_01089e50_callee["FUN_01089e50"]
    FUN_01089c00 -->|"call"| FUN_01089e50_callee
    FUN_01089f60_callee["FUN_01089f60"]
    FUN_01089c00 -->|"call"| FUN_01089f60_callee
    FUN_0108a030_callee["FUN_0108a030"]
    FUN_01089c00 -->|"call"| FUN_0108a030_callee
    FUN_0108a0f0_callee["FUN_0108a0f0"]
    FUN_01089c00 -->|"call"| FUN_0108a0f0_callee
    FUN_0108a160_callee["FUN_0108a160"]
    FUN_01089c00 -->|"call"| FUN_0108a160_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021a70` | `—` | `0x1021a70` |
| `FUN_0107d130` | `—` | `0x107d130` |
| `FUN_0107c1e0` | `—` | `0x107c1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089ad0` | `—` | `0x1089ad0` | `0x1089c1a` | No | No |  |
| `FUN_01089da0` | `—` | `0x1089da0` | `0x1089c66` | No | No |  |
| `FUN_01089e50` | `—` | `0x1089e50` | `0x1089c95` | No | No |  |
| `FUN_01089f60` | `—` | `0x1089f60` | `0x1089cc4` | No | No |  |
| `FUN_0108a030` | `—` | `0x108a030` | `0x1089cf3` | No | No |  |
| `FUN_0108a0f0` | `—` | `0x108a0f0` | `0x1089d1f` | No | No |  |
| `FUN_0108a160` | `—` | `0x108a160` | `0x1089d4b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1022070` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c7e0` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d730` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
