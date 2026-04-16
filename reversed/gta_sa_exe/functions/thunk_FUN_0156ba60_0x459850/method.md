# Function: `thunk_FUN_0156ba60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459850` |
| **Signature** | `undefined thunk_FUN_0156ba60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ba60` @ `0x156ba60` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x459850\n0x156ba64"]
    BB1["Block 1\n0x156ba66\n0x156ba6e"]
    BB2["Block 2\n0x156ba70\n0x156ba77"]
    BB3["Block 3\n0x156ba7d\n0x156ba85"]
    BB4["Block 4\n0x156ba87\n0x156ba8e"]
    BB5["Block 5\n0x156bb1a\n0x156bb22"]
    BB6["Block 6\n0x156ba94\n0x156ba9c"]
    BB7["Block 7\n0x156ba9e\n0x156baa5"]
    BB8["Block 8\n0x156bb23\n0x156bb2d"]
    BB9["Block 9\n0x156baa7\n0x156baaf"]
    BB10["Block 10\n0x156bab1\n0x156bab8"]
    BB11["Block 11\n0x156bb2e\n0x156bb38"]
    BB12["Block 12\n0x156baba\n0x156bac2"]
    BB13["Block 13\n0x156bac4\n0x156bacb"]
    BB14["Block 14\n0x156bb39\n0x156bb43"]
    BB15["Block 15\n0x156bacd\n0x156bad5"]
    BB16["Block 16\n0x156bad7\n0x156bade"]
    BB17["Block 17\n0x156bb44\n0x156bb4e"]
    BB18["Block 18\n0x156bae0\n0x156bae8"]
    BB19["Block 19\n0x156baea\n0x156baf1"]
    BB20["Block 20\n0x156bb4f\n0x156bb59"]
    BB21["Block 21\n0x156baf3\n0x156bafb"]
    BB22["Block 22\n0x156bafd\n0x156bb04"]
    BB23["Block 23\n0x156bb5a\n0x156bb5a"]
    BB24["Block 24\n0x156bb5d\n0x156bb64"]
    BB25["Block 25\n0x156bb06\n0x156bb0c"]
    BB26["Block 26\n0x156bb12\n0x156bb19"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB1
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459850 | 0x156ba64 | 0 | 1 |
| 1 | 0x156ba66 | 0x156ba6e | 2 | 2 |
| 2 | 0x156ba70 | 0x156ba77 | 1 | 2 |
| 3 | 0x156ba7d | 0x156ba85 | 2 | 2 |
| 4 | 0x156ba87 | 0x156ba8e | 1 | 2 |
| 5 | 0x156bb1a | 0x156bb22 | 1 | 0 |
| 6 | 0x156ba94 | 0x156ba9c | 2 | 2 |
| 7 | 0x156ba9e | 0x156baa5 | 1 | 2 |
| 8 | 0x156bb23 | 0x156bb2d | 1 | 0 |
| 9 | 0x156baa7 | 0x156baaf | 2 | 2 |
| 10 | 0x156bab1 | 0x156bab8 | 1 | 2 |
| 11 | 0x156bb2e | 0x156bb38 | 1 | 0 |
| 12 | 0x156baba | 0x156bac2 | 2 | 2 |
| 13 | 0x156bac4 | 0x156bacb | 1 | 2 |
| 14 | 0x156bb39 | 0x156bb43 | 1 | 0 |
| 15 | 0x156bacd | 0x156bad5 | 2 | 2 |
| 16 | 0x156bad7 | 0x156bade | 1 | 2 |
| 17 | 0x156bb44 | 0x156bb4e | 1 | 0 |
| 18 | 0x156bae0 | 0x156bae8 | 2 | 2 |
| 19 | 0x156baea | 0x156baf1 | 1 | 2 |
| 20 | 0x156bb4f | 0x156bb59 | 1 | 0 |
| 21 | 0x156baf3 | 0x156bafb | 2 | 2 |
| 22 | 0x156bafd | 0x156bb04 | 1 | 2 |
| 23 | 0x156bb5a | 0x156bb5a | 1 | 1 |
| 24 | 0x156bb5d | 0x156bb64 | 2 | 0 |
| 25 | 0x156bb06 | 0x156bb0c | 2 | 2 |
| 26 | 0x156bb12 | 0x156bb19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49105f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ba60` | FUN_0156ba60 | thunk_FUN_0156ba60 | — | UNCONDITIONAL_JUMP | No | Yes |
