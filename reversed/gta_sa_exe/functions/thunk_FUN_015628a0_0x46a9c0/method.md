# Function: `thunk_FUN_015628a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a9c0` |
| **Signature** | `undefined thunk_FUN_015628a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015628a0` @ `0x15628a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x46a9c0\n0x15628a3"]
    BB1["Block 1\n0x15628a5\n0x15628a7"]
    BB2["Block 2\n0x15628a9\n0x15628b4"]
    BB3["Block 3\n0x15628ba\n0x15628ba"]
    BB4["Block 4\n0x15628b6\n0x15628b8"]
    BB5["Block 5\n0x15628bc\n0x15628bf"]
    BB6["Block 6\n0x15628c1\n0x15628c3"]
    BB7["Block 7\n0x15628c5\n0x15628e3"]
    BB8["Block 8\n0x15628e7\n0x15628ef"]
    BB9["Block 9\n0x15628f1\n0x1562909"]
    BB10["Block 10\n0x156290a\n0x156290b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a9c0 | 0x15628a3 | 0 | 1 |
| 1 | 0x15628a5 | 0x15628a7 | 2 | 2 |
| 2 | 0x15628a9 | 0x15628b4 | 1 | 2 |
| 3 | 0x15628ba | 0x15628ba | 1 | 1 |
| 4 | 0x15628b6 | 0x15628b8 | 1 | 1 |
| 5 | 0x15628bc | 0x15628bf | 2 | 2 |
| 6 | 0x15628c1 | 0x15628c3 | 1 | 2 |
| 7 | 0x15628c5 | 0x15628e3 | 2 | 1 |
| 8 | 0x15628e7 | 0x15628ef | 2 | 2 |
| 9 | 0x15628f1 | 0x1562909 | 1 | 1 |
| 10 | 0x156290a | 0x156290b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `cVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |
| parameter | param_2 | char * |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000041, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004d, 4) |
| global_write | addr: (unique, 0x10000051, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x471cdd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4723ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15628a0` | FUN_015628a0 | thunk_FUN_015628a0 | — | UNCONDITIONAL_JUMP | No | Yes |
