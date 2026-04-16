# Function: `FUN_0075a250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a250` |
| **Signature** | `undefined FUN_0075a250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x75a250\n0x75a255"]
    BB1["Block 1\n0x75a263\n0x75a285"]
    BB2["Block 2\n0x75a29d\n0x75a2a2"]
    BB3["Block 3\n0x75a2a4\n0x75a2a7"]
    BB4["Block 4\n0x75a2aa\n0x75a2af"]
    BB5["Block 5\n0x75a2b1\n0x75a2b4"]
    BB6["Block 6\n0x75a287\n0x75a296"]
    BB7["Block 7\n0x75a298\n0x75a29b"]
    BB8["Block 8\n0x75a2b7\n0x75a2ba"]
    BB9["Block 9\n0x75a2c2\n0x75a2ca"]
    BB10["Block 10\n0x75a2cc\n0x75a2ce"]
    BB11["Block 11\n0x75a2d0\n0x75a2d3"]
    BB12["Block 12\n0x75a2d5\n0x75a2da"]
    BB13["Block 13\n0x75a2dc\n0x75a2df"]
    BB14["Block 14\n0x75a2e1\n0x75a2e3"]
    BB15["Block 15\n0x75a2e5\n0x75a2f2"]
    BB16["Block 16\n0x75a30a\n0x75a30f"]
    BB17["Block 17\n0x75a311\n0x75a314"]
    BB18["Block 18\n0x75a317\n0x75a31c"]
    BB19["Block 19\n0x75a31e\n0x75a321"]
    BB20["Block 20\n0x75a2f4\n0x75a303"]
    BB21["Block 21\n0x75a305\n0x75a308"]
    BB22["Block 22\n0x75a324\n0x75a33a"]
    BB23["Block 23\n0x75a33c\n0x75a33c"]
    BB24["Block 24\n0x75a33f\n0x75a347"]
    BB25["Block 25\n0x75a34a\n0x75a356"]
    BB26["Block 26\n0x75a35c\n0x75a360"]
    BB27["Block 27\n0x75a257\n0x75a262"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB27
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a250 | 0x75a255 | 0 | 2 |
| 1 | 0x75a263 | 0x75a285 | 1 | 2 |
| 2 | 0x75a29d | 0x75a2a2 | 1 | 2 |
| 3 | 0x75a2a4 | 0x75a2a7 | 1 | 1 |
| 4 | 0x75a2aa | 0x75a2af | 2 | 2 |
| 5 | 0x75a2b1 | 0x75a2b4 | 1 | 1 |
| 6 | 0x75a287 | 0x75a296 | 1 | 2 |
| 7 | 0x75a298 | 0x75a29b | 1 | 1 |
| 8 | 0x75a2b7 | 0x75a2ba | 4 | 1 |
| 9 | 0x75a2c2 | 0x75a2ca | 2 | 2 |
| 10 | 0x75a2cc | 0x75a2ce | 1 | 2 |
| 11 | 0x75a2d0 | 0x75a2d3 | 1 | 2 |
| 12 | 0x75a2d5 | 0x75a2da | 3 | 2 |
| 13 | 0x75a2dc | 0x75a2df | 1 | 2 |
| 14 | 0x75a2e1 | 0x75a2e3 | 2 | 2 |
| 15 | 0x75a2e5 | 0x75a2f2 | 1 | 2 |
| 16 | 0x75a30a | 0x75a30f | 1 | 2 |
| 17 | 0x75a311 | 0x75a314 | 1 | 1 |
| 18 | 0x75a317 | 0x75a31c | 2 | 2 |
| 19 | 0x75a31e | 0x75a321 | 1 | 1 |
| 20 | 0x75a2f4 | 0x75a303 | 1 | 2 |
| 21 | 0x75a305 | 0x75a308 | 1 | 1 |
| 22 | 0x75a324 | 0x75a33a | 4 | 2 |
| 23 | 0x75a33c | 0x75a33c | 1 | 1 |
| 24 | 0x75a33f | 0x75a347 | 2 | 1 |
| 25 | 0x75a34a | 0x75a356 | 4 | 2 |
| 26 | 0x75a35c | 0x75a360 | 1 | 0 |
| 27 | 0x75a257 | 0x75a262 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iVar1` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 3 |
| `piVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000011a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0075a250["FUN_0075a250"]
    FUN_00759790_caller["FUN_00759790"]
    FUN_00759790_caller --> FUN_0075a250
    FUN_0075a370_caller["FUN_0075a370"]
    FUN_0075a370_caller --> FUN_0075a250
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00759790` | `—` | `0x759790` |
| `FUN_0075a370` | `—` | `0x75a370` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x759d35` | FUN_00759790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a3f6` | FUN_0075a370 | — | UNCONDITIONAL_CALL | Yes | Yes |
