# Function: `FUN_014622ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14622ec` |
| **Signature** | `undefined FUN_014622ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14622ec\n0x1462309"]
    BB1["Block 1\n0x146230b\n0x1462312"]
    BB2["Block 2\n0x1462314\n0x146232b"]
    BB3["Block 3\n0x146232d\n0x1462393"]
    BB4["Block 4\n0x146233c\n0x146234e"]
    BB5["Block 5\n0x1462353\n0x146235a"]
    BB6["Block 6\n0x146235c\n0x1462381"]
    BB7["Block 7\n0x146238d\n0x1462393"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14622ec | 0x1462309 | 0 | 2 |
| 1 | 0x146230b | 0x1462312 | 1 | 2 |
| 2 | 0x1462314 | 0x146232b | 1 | 2 |
| 3 | 0x146232d | 0x1462393 | 1 | 0 |
| 4 | 0x146233c | 0x146234e | 2 | 1 |
| 5 | 0x1462353 | 0x146235a | 2 | 2 |
| 6 | 0x146235c | 0x1462381 | 1 | 1 |
| 7 | 0x146238d | 0x1462393 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `uStack_8` | local | 9 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (const, 0x718d2b75, 4) |
| call_arg | callee: (const, 0x30708dc0, 4) |
| call_arg | callee: (ram, 0x42739c, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014622ec["FUN_014622ec"]
    FUN_014623ec_caller["FUN_014623ec"]
    FUN_014623ec_caller --> FUN_014622ec
    _memset_callee["_memset"]
    FUN_014622ec -->|"call"| _memset_callee
    None_callee[""]
    FUN_014622ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014622ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014622ec --->|"indirect"| None_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_014622ec -->|"call"| FUN_0146824c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014623ec` | `—` | `0x14623ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x14622fa` | No | No |  |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x1462319` | Yes | No |  |
| `(const, 0x30708dc0, 4)` | `—` | `(const, 0x30708dc0, 4)` | `0x1462348` | Yes | No |  |
| `(ram, 0x42739c, 4)` | `—` | `(ram, 0x42739c, 4)` | `0x146235c` | Yes | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x146236f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1462431` | FUN_014623ec | — | UNCONDITIONAL_CALL | Yes | Yes |
