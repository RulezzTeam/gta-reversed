# Function: `FUN_011556a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11556a8` |
| **Signature** | `undefined FUN_011556a8(void)` |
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
    BB0["Block 0\n0x11556a8\n0x11556dd"]
    BB1["Block 1\n0x11556df\n0x11556e5"]
    BB2["Block 2\n0x11556e7\n0x11556f6"]
    BB3["Block 3\n0x11556f7\n0x11556f7"]
    BB4["Block 4\n0x11556f9\n0x11556f9"]
    BB5["Block 5\n0x11556fe\n0x1155704"]
    BB6["Block 6\n0x11556f7\n0x11556f7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11556a8 | 0x11556dd | 0 | 2 |
| 1 | 0x11556df | 0x11556e5 | 1 | 2 |
| 2 | 0x11556e7 | 0x11556f6 | 1 | 1 |
| 3 | 0x11556f7 | 0x11556f7 | 2 | 2 |
| 4 | 0x11556f9 | 0x11556f9 | 1 | 1 |
| 5 | 0x11556fe | 0x1155704 | 3 | 0 |
| 6 | 0x11556f7 | 0x11556f7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 4 |
| `unaff_EDI` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166ad0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x115435f, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011556a8["FUN_011556a8"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_011556a8
    FUN_01166ad0_callee["FUN_01166ad0"]
    FUN_011556a8 -->|"call"| FUN_01166ad0_callee
    FUN_0115435f_callee["FUN_0115435f"]
    FUN_011556a8 -->|"call"| FUN_0115435f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x11556d5` | No | No |  |
| `FUN_0115435f` | `—` | `0x115435f` | `0x11556f9` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1154cc5` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154cd1` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154d1f` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154d6b` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
