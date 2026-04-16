# Function: `FUN_004c4d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4d50` |
| **Signature** | `undefined FUN_004c4d50(void)` |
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
    BB0["Block 0\n0x4c4d50\n0x4c4d5e"]
    BB1["Block 1\n0x4c4d60\n0x4c4d65"]
    BB2["Block 2\n0x4c4d67\n0x4c4d74"]
    BB3["Block 3\n0x4c4d77\n0x4c4d97"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4d50 | 0x4c4d5e | 0 | 2 |
| 1 | 0x4c4d60 | 0x4c4d65 | 1 | 2 |
| 2 | 0x4c4d67 | 0x4c4d74 | 1 | 1 |
| 3 | 0x4c4d77 | 0x4c4d97 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40f700, 8) |
| call_arg | callee: (ram, 0x40fc40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4d50["FUN_004c4d50"]
    None_callee[""]
    FUN_004c4d50 --->|"indirect"| None_callee
    FUN_0040f700_callee["FUN_0040f700"]
    FUN_004c4d50 -->|"call"| FUN_0040f700_callee
    thunk_FUN_01570190_callee["thunk_FUN_01570190"]
    FUN_004c4d50 -->|"call"| thunk_FUN_01570190_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c4d56` | Yes | No |  |
| `FUN_0040f700` | `—` | `0x40f700` | `0x4c4d69` | No | No |  |
| `thunk_FUN_01570190` | `—` | `0x40fc40` | `0x4c4d6f` | No | Yes | FUN_01570190 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bbb8` | — | — | DATA | No | Yes |
| `0x85bc0c` | — | — | DATA | No | Yes |
| `0x85bc4c` | — | — | DATA | No | Yes |
| `0x85bc8c` | — | — | DATA | No | Yes |
| `0x85bccc` | — | — | DATA | No | Yes |
| `0x85bd0c` | — | — | DATA | No | Yes |
| `0x4c4e60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
