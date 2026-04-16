# Function: `FUN_0049bdd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49bdd0` |
| **Signature** | `undefined FUN_0049bdd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x49bdd0\n0x49bde4"]
    BB1["Block 1\n0x49bde6\n0x49bded"]
    BB2["Block 2\n0x49bdf6\n0x49bdf6"]
    BB3["Block 3\n0x49bdef\n0x49bdf2"]
    BB4["Block 4\n0x49bdfd\n0x49bdff"]
    BB5["Block 5\n0x49be01\n0x49be10"]
    BB6["Block 6\n0x49be16\n0x49be20"]
    BB7["Block 7\n0x49be22\n0x49be22"]
    BB8["Block 8\n0x49be27\n0x49be29"]
    BB9["Block 9\n0x49be2b\n0x49be31"]
    BB10["Block 10\n0x49be33\n0x49be35"]
    BB11["Block 11\n0x49be36\n0x49be39"]
    BB12["Block 12\n0x49be3b\n0x49be3e"]
    BB13["Block 13\n0x49be45\n0x49be47"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49bdd0 | 0x49bde4 | 0 | 2 |
| 1 | 0x49bde6 | 0x49bded | 2 | 2 |
| 2 | 0x49bdf6 | 0x49bdf6 | 1 | 1 |
| 3 | 0x49bdef | 0x49bdf2 | 1 | 2 |
| 4 | 0x49bdfd | 0x49bdff | 3 | 2 |
| 5 | 0x49be01 | 0x49be10 | 1 | 1 |
| 6 | 0x49be16 | 0x49be20 | 2 | 2 |
| 7 | 0x49be22 | 0x49be22 | 1 | 1 |
| 8 | 0x49be27 | 0x49be29 | 2 | 2 |
| 9 | 0x49be2b | 0x49be31 | 1 | 2 |
| 10 | 0x49be33 | 0x49be35 | 1 | 0 |
| 11 | 0x49be36 | 0x49be39 | 1 | 2 |
| 12 | 0x49be3b | 0x49be3e | 1 | 1 |
| 13 | 0x49be45 | 0x49be47 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4753c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9a7d0` | — | FUN_0049bdd0 | — | READ | Yes | Yes |
