# Function: `FUN_004ce1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce1d0` |
| **Signature** | `undefined FUN_004ce1d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce1d0\n0x4ce1d8"]
    BB1["Block 1\n0x4ce211\n0x4ce212"]
    BB2["Block 2\n0x4ce1da\n0x4ce1e2"]
    BB3["Block 3\n0x4ce1fa\n0x4ce1fb"]
    BB4["Block 4\n0x4ce1e4\n0x4ce1f9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce1d0 | 0x4ce1d8 | 0 | 2 |
| 1 | 0x4ce211 | 0x4ce212 | 1 | 0 |
| 2 | 0x4ce1da | 0x4ce1e2 | 1 | 2 |
| 3 | 0x4ce1fa | 0x4ce1fb | 1 | 0 |
| 4 | 0x4ce1e4 | 0x4ce1f9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ce1d0["FUN_004ce1d0"]
    None_callee[""]
    FUN_004ce1d0 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_004ce1d0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ce1e8` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x4ce1fb` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d569c` | FUN_004d5620 | — | DATA | No | Yes |
| `0x8566f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
