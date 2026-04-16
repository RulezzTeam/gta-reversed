# Function: `FUN_0057c520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c520` |
| **Signature** | `undefined FUN_0057c520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x57c520\n0x57c54a"]
    BB1["Block 1\n0x57c550\n0x57c55f"]
    BB2["Block 2\n0x57c561\n0x57c5d3"]
    BB3["Block 3\n0x57c5d6\n0x57c5d9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c520 | 0x57c54a | 0 | 2 |
| 1 | 0x57c550 | 0x57c55f | 1 | 2 |
| 2 | 0x57c561 | 0x57c5d3 | 1 | 1 |
| 3 | 0x57c5d6 | 0x57c5d9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `iVar1` | local | 1 |
| `tStack_10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8582fc, 8) |
| call_arg | callee: (ram, 0x858300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057c520["FUN_0057c520"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_0057c520
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_0057c520
    None_callee[""]
    FUN_0057c520 -->|"call"| None_callee
    None_callee[""]
    FUN_0057c520 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_005744d0` | `—` | `0x5744d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582fc` | `—` | `0x8582fc` | `0x57c58b` | No | No |  |
| `0x858300` | `—` | `0x858300` | `0x57c59b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 11 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574519` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d0a0` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
