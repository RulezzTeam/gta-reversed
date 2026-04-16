# Function: `FUN_0145a2dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a2dc` |
| **Signature** | `undefined FUN_0145a2dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x145a2dc\n0x145a34f"]
    BB1["Block 1\n0x145a355\n0x145a421"]
    BB2["Block 2\n0x145a427\n0x145a43e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a2dc | 0x145a34f | 0 | 2 |
| 1 | 0x145a355 | 0x145a421 | 1 | 1 |
| 2 | 0x145a427 | 0x145a43e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 11 |
| `pvStack_10` | local | 12 |
| `uStack_8` | local | 12 |
| `uVar1` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x145a51c, 8) |
| call_arg | callee: (ram, 0x145a51c, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x718d2b75, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a2dc["FUN_0145a2dc"]
    FUN_014579cc_caller["FUN_014579cc"]
    FUN_014579cc_caller --> FUN_0145a2dc
    FUN_0145a51c_callee["FUN_0145a51c"]
    FUN_0145a2dc -->|"call"| FUN_0145a51c_callee
    FUN_0145a51c_callee["FUN_0145a51c"]
    FUN_0145a2dc -->|"call"| FUN_0145a51c_callee
    None_callee[""]
    FUN_0145a2dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145a2dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145a2dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145a2dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145a2dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145a2dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145a2dc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0145a2dc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014579cc` | `—` | `0x14579cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a51c` | `—` | `0x145a51c` | `0x145a30a` | No | No |  |
| `FUN_0145a51c` | `—` | `0x145a51c` | `0x145a31f` | No | No |  |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x145a336` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x145a364` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x145a382` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x145a3a0` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x145a3be` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x145a3dc` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x145a3fa` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x145a418` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14579db` | FUN_014579cc | — | UNCONDITIONAL_CALL | Yes | Yes |
