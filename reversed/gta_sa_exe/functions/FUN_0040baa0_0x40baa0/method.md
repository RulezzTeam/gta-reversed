# Function: `FUN_0040baa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40baa0` |
| **Signature** | `undefined FUN_0040baa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x40baa0\n0x40baa9"]
    BB1["Block 1\n0x40bac0\n0x40bac9"]
    BB2["Block 2\n0x40bacf\n0x40baef"]
    BB3["Block 3\n0x40baf1\n0x40baf8"]
    BB4["Block 4\n0x40bb0d\n0x40bb10"]
    BB5["Block 5\n0x40bb12\n0x40bb18"]
    BB6["Block 6\n0x40bafa\n0x40bafe"]
    BB7["Block 7\n0x40bb00\n0x40bb0b"]
    BB8["Block 8\n0x40bb1b\n0x40bb53"]
    BB9["Block 9\n0x40bb55\n0x40bb5c"]
    BB10["Block 10\n0x40bb73\n0x40bb76"]
    BB11["Block 11\n0x40bb78\n0x40bb7e"]
    BB12["Block 12\n0x40bb5e\n0x40bb62"]
    BB13["Block 13\n0x40bb64\n0x40bb71"]
    BB14["Block 14\n0x40bb81\n0x40bb92"]
    BB15["Block 15\n0x40bb97\n0x40bb9e"]
    BB16["Block 16\n0x40bba6\n0x40bba7"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40baa0 | 0x40baa9 | 0 | 2 |
| 1 | 0x40bac0 | 0x40bac9 | 2 | 2 |
| 2 | 0x40bacf | 0x40baef | 1 | 2 |
| 3 | 0x40baf1 | 0x40baf8 | 1 | 2 |
| 4 | 0x40bb0d | 0x40bb10 | 1 | 2 |
| 5 | 0x40bb12 | 0x40bb18 | 1 | 1 |
| 6 | 0x40bafa | 0x40bafe | 1 | 2 |
| 7 | 0x40bb00 | 0x40bb0b | 1 | 1 |
| 8 | 0x40bb1b | 0x40bb53 | 5 | 2 |
| 9 | 0x40bb55 | 0x40bb5c | 1 | 2 |
| 10 | 0x40bb73 | 0x40bb76 | 1 | 2 |
| 11 | 0x40bb78 | 0x40bb7e | 1 | 1 |
| 12 | 0x40bb5e | 0x40bb62 | 1 | 2 |
| 13 | 0x40bb64 | 0x40bb71 | 1 | 1 |
| 14 | 0x40bb81 | 0x40bb92 | 5 | 1 |
| 15 | 0x40bb97 | 0x40bb9e | 2 | 2 |
| 16 | 0x40bba6 | 0x40bba7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040baa0["FUN_0040baa0"]
    FUN_0040bbb0_caller["FUN_0040bbb0"]
    FUN_0040bbb0_caller --> FUN_0040baa0
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_0040baa0 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040baa0 -->|"call"| FUN_004089a0_callee
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_0040baa0 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040baa0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040bbb0` | `—` | `0x40bbb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x40bb06` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40bb13` | No | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x40bb6c` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40bb79` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40bbd1` | FUN_0040bbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bc98` | FUN_0040bbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bd52` | FUN_0040bbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
