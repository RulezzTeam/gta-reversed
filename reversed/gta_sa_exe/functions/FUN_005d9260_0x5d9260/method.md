# Function: `FUN_005d9260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9260` |
| **Signature** | `undefined FUN_005d9260(void)` |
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
    BB0["Block 0\n0x5d9260\n0x5d9266"]
    BB1["Block 1\n0x5d9267\n0x5d9272"]
    BB2["Block 2\n0x5d9274\n0x5d927d"]
    BB3["Block 3\n0x5d92c3\n0x5d92c7"]
    BB4["Block 4\n0x5d927f\n0x5d927f"]
    BB5["Block 5\n0x5d9281\n0x5d928b"]
    BB6["Block 6\n0x5d928d\n0x5d92c2"]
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
| 0 | 0x5d9260 | 0x5d9266 | 0 | 1 |
| 1 | 0x5d9267 | 0x5d9272 | 2 | 2 |
| 2 | 0x5d9274 | 0x5d927d | 1 | 2 |
| 3 | 0x5d92c3 | 0x5d92c7 | 1 | 0 |
| 4 | 0x5d927f | 0x5d927f | 1 | 1 |
| 5 | 0x5d9281 | 0x5d928b | 2 | 2 |
| 6 | 0x5d928d | 0x5d92c2 | 1 | 0 |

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

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9cf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d97a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
