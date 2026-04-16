# Function: `thunk_FUN_01561b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4703c0` |
| **Signature** | `undefined thunk_FUN_01561b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561b80` @ `0x1561b80` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4703c0\n0x1561b9d"]
    BB1["Block 1\n0x1561ba0\n0x1561baf"]
    BB2["Block 2\n0x1561bde\n0x1561bea"]
    BB3["Block 3\n0x1561bf6\n0x1561c04"]
    BB4["Block 4\n0x1561c10\n0x1561c1f"]
    BB5["Block 5\n0x1561c06\n0x1561c0e"]
    BB6["Block 6\n0x1561bec\n0x1561bf4"]
    BB7["Block 7\n0x1561bb1\n0x1561bc4"]
    BB8["Block 8\n0x1561bd2\n0x1561bdc"]
    BB9["Block 9\n0x1561c20\n0x1561c20"]
    BB10["Block 10\n0x1561c22\n0x1561c47"]
    BB11["Block 11\n0x1561bc6\n0x1561bc6"]
    BB12["Block 12\n0x1561bc8\n0x1561bcc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4703c0 | 0x1561b9d | 0 | 1 |
| 1 | 0x1561ba0 | 0x1561baf | 3 | 2 |
| 2 | 0x1561bde | 0x1561bea | 1 | 2 |
| 3 | 0x1561bf6 | 0x1561c04 | 1 | 2 |
| 4 | 0x1561c10 | 0x1561c1f | 1 | 1 |
| 5 | 0x1561c06 | 0x1561c0e | 1 | 1 |
| 6 | 0x1561bec | 0x1561bf4 | 1 | 1 |
| 7 | 0x1561bb1 | 0x1561bc4 | 1 | 2 |
| 8 | 0x1561bd2 | 0x1561bdc | 1 | 1 |
| 9 | 0x1561c20 | 0x1561c20 | 2 | 1 |
| 10 | 0x1561c22 | 0x1561c47 | 3 | 0 |
| 11 | 0x1561bc6 | 0x1561bc6 | 1 | 2 |
| 12 | 0x1561bc8 | 0x1561bcc | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `bVar5` | local | 1 |
| `param_1` | param | 5 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47182e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561b80` | FUN_01561b80 | thunk_FUN_01561b80 | — | UNCONDITIONAL_JUMP | No | Yes |
