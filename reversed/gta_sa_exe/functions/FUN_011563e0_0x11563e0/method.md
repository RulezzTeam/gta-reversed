# Function: `FUN_011563e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11563e0` |
| **Signature** | `undefined FUN_011563e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x11563e0\n0x11563f2"]
    BB1["Block 1\n0x11563fa\n0x1156409"]
    BB2["Block 2\n0x115641a\n0x1156429"]
    BB3["Block 3\n0x1156431\n0x1156431"]
    BB4["Block 4\n0x115642b\n0x115642f"]
    BB5["Block 5\n0x115640b\n0x1156418"]
    BB6["Block 6\n0x11563f4\n0x11563f8"]
    BB7["Block 7\n0x1156433\n0x1156434"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11563e0 | 0x11563f2 | 0 | 2 |
| 1 | 0x11563fa | 0x1156409 | 1 | 2 |
| 2 | 0x115641a | 0x1156429 | 1 | 2 |
| 3 | 0x1156431 | 0x1156431 | 1 | 1 |
| 4 | 0x115642b | 0x115642f | 1 | 1 |
| 5 | 0x115640b | 0x1156418 | 1 | 1 |
| 6 | 0x11563f4 | 0x11563f8 | 1 | 1 |
| 7 | 0x1156433 | 0x1156434 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115cd67, 8) |
| call_arg | callee: (ram, 0x115cd90, 8) |
| call_arg | callee: (ram, 0x115c4d8, 8) |
| call_arg | callee: (ram, 0x115cdb9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011563e0["FUN_011563e0"]
    FUN_011561d0_caller["FUN_011561d0"]
    FUN_011561d0_caller --> FUN_011563e0
    _isupper_callee["_isupper"]
    FUN_011563e0 -->|"call"| _isupper_callee
    _islower_callee["_islower"]
    FUN_011563e0 -->|"call"| _islower_callee
    _toupper_callee["_toupper"]
    FUN_011563e0 -->|"call"| _toupper_callee
    _isdigit_callee["_isdigit"]
    FUN_011563e0 -->|"call"| _isdigit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011561d0` | `—` | `0x11561d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isupper` | `—` | `0x115cd67` | `0x11563e8` | No | No |  |
| `_islower` | `—` | `0x115cd90` | `0x11563ff` | No | No |  |
| `_toupper` | `—` | `0x115c4d8` | `0x1156410` | No | No |  |
| `_isdigit` | `—` | `0x115cdb9` | `0x115641f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1156261` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11562e7` | FUN_011561d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
