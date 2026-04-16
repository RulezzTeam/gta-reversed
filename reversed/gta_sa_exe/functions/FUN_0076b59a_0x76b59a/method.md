# Function: `FUN_0076b59a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b59a` |
| **Signature** | `undefined FUN_0076b59a(void)` |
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
    BB0["Block 0\n0x76b59a\n0x76b5a2"]
    BB1["Block 1\n0x76b5a4\n0x76b5a6"]
    BB2["Block 2\n0x76b5ab\n0x76b5b1"]
    BB3["Block 3\n0x76b5c1\n0x76b5c7"]
    BB4["Block 4\n0x76b5c9\n0x76b5ce"]
    BB5["Block 5\n0x76b5d0\n0x76b5d4"]
    BB6["Block 6\n0x76b5d7\n0x76b5ea"]
    BB7["Block 7\n0x76b5b3\n0x76b5bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b59a | 0x76b5a2 | 0 | 2 |
| 1 | 0x76b5a4 | 0x76b5a6 | 1 | 1 |
| 2 | 0x76b5ab | 0x76b5b1 | 2 | 2 |
| 3 | 0x76b5c1 | 0x76b5c7 | 1 | 2 |
| 4 | 0x76b5c9 | 0x76b5ce | 1 | 2 |
| 5 | 0x76b5d0 | 0x76b5d4 | 1 | 1 |
| 6 | 0x76b5d7 | 0x76b5ea | 3 | 0 |
| 7 | 0x76b5b3 | 0x76b5bb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76b54b, 8) |
| call_arg | callee: (ram, 0x76b59a, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781b90, 8) |
| call_arg | callee: (ram, 0x781e97, 8) |
| call_arg | callee: (ram, 0x76e686, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b59a["FUN_0076b59a"]
    FUN_0076b59a_caller["FUN_0076b59a"]
    FUN_0076b59a_caller --> FUN_0076b59a
    FUN_0076b5ef_caller["FUN_0076b5ef"]
    FUN_0076b5ef_caller --> FUN_0076b59a
    FUN_0076b54b_callee["FUN_0076b54b"]
    FUN_0076b59a -->|"call"| FUN_0076b54b_callee
    FUN_0076b59a_callee["FUN_0076b59a"]
    FUN_0076b59a -->|"call"| FUN_0076b59a_callee
    _free_callee["_free"]
    FUN_0076b59a -->|"call"| _free_callee
    None_callee[""]
    FUN_0076b59a --->|"indirect"| None_callee
    FUN_00781b90_callee["FUN_00781b90"]
    FUN_0076b59a -->|"call"| FUN_00781b90_callee
    FUN_00781e97_callee["FUN_00781e97"]
    FUN_0076b59a -->|"call"| FUN_00781e97_callee
    FUN_0076e686_callee["FUN_0076e686"]
    FUN_0076b59a -->|"call"| FUN_0076e686_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b59a` | `—` | `0x76b59a` |
| `FUN_0076b5ef` | `—` | `0x76b5ef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b54b` | `—` | `0x76b54b` | `0x76b5a6` | No | No |  |
| `FUN_0076b59a` | `—` | `0x76b59a` | `0x76b5b5` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x76b5bb` | No | Yes | _free |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76b5d4` | Yes | No |  |
| `FUN_00781b90` | `—` | `0x781b90` | `0x76b5da` | No | No |  |
| `FUN_00781e97` | `—` | `0x781e97` | `0x76b5e2` | No | No |  |
| `FUN_0076e686` | `—` | `0x76e686` | `0x76b5ea` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b5f2` | FUN_0076b5ef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b5b5` | FUN_0076b59a | — | UNCONDITIONAL_CALL | Yes | Yes |
