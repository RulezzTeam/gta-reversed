# Function: `FUN_0069d986`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69d986` |
| **Signature** | `undefined FUN_0069d986(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x69d8e0\n0x69d986"]
    BB1["Block 1\n0x69d8e7\n0x69d8f2"]
    BB2["Block 2\n0x69d8f4\n0x69d8fd"]
    BB3["Block 3\n0x69d942\n0x69d946"]
    BB4["Block 4\n0x69d8ff\n0x69d8ff"]
    BB5["Block 5\n0x69d901\n0x69d90b"]
    BB6["Block 6\n0x69d90d\n0x69d941"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69d8e0 | 0x69d986 | 0 | 1 |
| 1 | 0x69d8e7 | 0x69d8f2 | 2 | 2 |
| 2 | 0x69d8f4 | 0x69d8fd | 1 | 2 |
| 3 | 0x69d942 | 0x69d946 | 1 | 0 |
| 4 | 0x69d8ff | 0x69d8ff | 1 | 1 |
| 5 | 0x69d901 | 0x69d90b | 2 | 2 |
| 6 | 0x69d90d | 0x69d941 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar4` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pbVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069d986["FUN_0069d986"]
    FUN_00401e3e_caller["FUN_00401e3e"]
    FUN_00401e3e_caller --> FUN_0069d986
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401e3e` | `—` | `0x401e3e` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401e4f` | FUN_00401e3e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x69d8e0` | FUN_0069d8e0 | FUN_0069d986 | — | UNCONDITIONAL_JUMP | No | Yes |
