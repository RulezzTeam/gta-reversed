# Function: `FUN_004ab9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab9c0` |
| **Signature** | `undefined FUN_004ab9c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab9c0\n0x4ab9d5"]
    BB1["Block 1\n0x4ab9d7\n0x4ab9e0"]
    BB2["Block 2\n0x4ab9e3\n0x4ab9fa"]
    BB3["Block 3\n0x4ab9fc\n0x4aba02"]
    BB4["Block 4\n0x4aba04\n0x4aba0d"]
    BB5["Block 5\n0x4aba11\n0x4aba13"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab9c0 | 0x4ab9d5 | 0 | 2 |
| 1 | 0x4ab9d7 | 0x4ab9e0 | 1 | 1 |
| 2 | 0x4ab9e3 | 0x4ab9fa | 2 | 2 |
| 3 | 0x4ab9fc | 0x4aba02 | 1 | 1 |
| 4 | 0x4aba04 | 0x4aba0d | 2 | 2 |
| 5 | 0x4aba11 | 0x4aba13 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab9c0["FUN_004ab9c0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_004ab9c0
    None_callee[""]
    FUN_004ab9c0 --->|"indirect"| None_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_004ab9c0 -->|"call"| FUN_004ab420_callee
    None_callee[""]
    FUN_004ab9c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab9e7` | Yes | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x4ab9f3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4aba02` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5684c8` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
