# Function: `FUN_004eff50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eff50` |
| **Signature** | `undefined FUN_004eff50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4eff50\n0x4eff58"]
    BB1["Block 1\n0x4eff5a\n0x4eff5f"]
    BB2["Block 2\n0x4eff8e\n0x4eff8e"]
    BB3["Block 3\n0x4eff61\n0x4eff66"]
    BB4["Block 4\n0x4eff6d\n0x4eff6d"]
    BB5["Block 5\n0x4eff68\n0x4eff6b"]
    BB6["Block 6\n0x4eff70\n0x4eff8c"]
    BB7["Block 7\n0x4eff94\n0x4eff98"]
    BB8["Block 8\n0x4eff9a\n0x4eff9f"]
    BB9["Block 9\n0x4effa1\n0x4effb9"]
    BB10["Block 10\n0x4effbb\n0x4effbe"]
    BB11["Block 11\n0x4effc1\n0x4effc2"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eff50 | 0x4eff58 | 0 | 2 |
| 1 | 0x4eff5a | 0x4eff5f | 1 | 2 |
| 2 | 0x4eff8e | 0x4eff8e | 1 | 1 |
| 3 | 0x4eff61 | 0x4eff66 | 1 | 2 |
| 4 | 0x4eff6d | 0x4eff6d | 1 | 1 |
| 5 | 0x4eff68 | 0x4eff6b | 1 | 1 |
| 6 | 0x4eff70 | 0x4eff8c | 2 | 1 |
| 7 | 0x4eff94 | 0x4eff98 | 3 | 2 |
| 8 | 0x4eff9a | 0x4eff9f | 1 | 2 |
| 9 | 0x4effa1 | 0x4effb9 | 1 | 2 |
| 10 | 0x4effbb | 0x4effbe | 1 | 1 |
| 11 | 0x4effc1 | 0x4effc2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef880, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004eff50["FUN_004eff50"]
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004eff50
    FUN_004effd0_caller["FUN_004effd0"]
    FUN_004effd0_caller --> FUN_004eff50
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004eff50 -->|"call"| FUN_004ef880_callee
    None_callee[""]
    FUN_004eff50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0000` | `—` | `0x4f0000` |
| `FUN_004effd0` | `—` | `0x4effd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4eff87` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4effa9` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f03ff` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4effd7` | FUN_004effd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
