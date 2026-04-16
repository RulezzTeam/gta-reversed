# Function: `FUN_007fed70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fed70` |
| **Signature** | `undefined FUN_007fed70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7fed70\n0x7fed7b"]
    BB1["Block 1\n0x7fed7d\n0x7fed7d"]
    BB2["Block 2\n0x7fed7f\n0x7fed8b"]
    BB3["Block 3\n0x7fed8d\n0x7fed8d"]
    BB4["Block 4\n0x7fed8f\n0x7fed95"]
    BB5["Block 5\n0x7fed97\n0x7fed99"]
    BB6["Block 6\n0x7fedcb\n0x7fedd2"]
    BB7["Block 7\n0x7fedd4\n0x7fedd7"]
    BB8["Block 8\n0x7fedd9\n0x7fede0"]
    BB9["Block 9\n0x7fede0\n0x7fede0"]
    BB10["Block 10\n0x7fede2\n0x7fede5"]
    BB11["Block 11\n0x7fede7\n0x7fedf7"]
    BB12["Block 12\n0x7fedf7\n0x7fedf7"]
    BB13["Block 13\n0x7fedf9\n0x7fedfc"]
    BB14["Block 14\n0x7fed9b\n0x7feda2"]
    BB15["Block 15\n0x7feda4\n0x7fedab"]
    BB16["Block 16\n0x7fedab\n0x7fedab"]
    BB17["Block 17\n0x7fedad\n0x7fedb0"]
    BB18["Block 18\n0x7fedb2\n0x7fedc2"]
    BB19["Block 19\n0x7fedc2\n0x7fedc2"]
    BB20["Block 20\n0x7fedc4\n0x7fedc7"]
    BB21["Block 21\n0x7fedfe\n0x7fee05"]
    BB22["Block 22\n0x7fee07\n0x7fee0e"]
    BB23["Block 23\n0x7fee10\n0x7fee16"]
    BB24["Block 24\n0x7fee18\n0x7fee1b"]
    BB25["Block 25\n0x7fee1c\n0x7fee1c"]
    BB26["Block 26\n0x7fee1e\n0x7fee1f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB22
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fed70 | 0x7fed7b | 0 | 2 |
| 1 | 0x7fed7d | 0x7fed7d | 1 | 1 |
| 2 | 0x7fed7f | 0x7fed8b | 2 | 2 |
| 3 | 0x7fed8d | 0x7fed8d | 1 | 1 |
| 4 | 0x7fed8f | 0x7fed95 | 2 | 2 |
| 5 | 0x7fed97 | 0x7fed99 | 1 | 2 |
| 6 | 0x7fedcb | 0x7fedd2 | 2 | 2 |
| 7 | 0x7fedd4 | 0x7fedd7 | 1 | 2 |
| 8 | 0x7fedd9 | 0x7fede0 | 1 | 1 |
| 9 | 0x7fede0 | 0x7fede0 | 2 | 2 |
| 10 | 0x7fede2 | 0x7fede5 | 1 | 1 |
| 11 | 0x7fede7 | 0x7fedf7 | 1 | 1 |
| 12 | 0x7fedf7 | 0x7fedf7 | 2 | 2 |
| 13 | 0x7fedf9 | 0x7fedfc | 1 | 1 |
| 14 | 0x7fed9b | 0x7feda2 | 1 | 2 |
| 15 | 0x7feda4 | 0x7fedab | 1 | 1 |
| 16 | 0x7fedab | 0x7fedab | 2 | 2 |
| 17 | 0x7fedad | 0x7fedb0 | 1 | 1 |
| 18 | 0x7fedb2 | 0x7fedc2 | 1 | 1 |
| 19 | 0x7fedc2 | 0x7fedc2 | 2 | 2 |
| 20 | 0x7fedc4 | 0x7fedc7 | 1 | 1 |
| 21 | 0x7fedfe | 0x7fee05 | 2 | 1 |
| 22 | 0x7fee07 | 0x7fee0e | 4 | 2 |
| 23 | 0x7fee10 | 0x7fee16 | 1 | 2 |
| 24 | 0x7fee18 | 0x7fee1b | 1 | 0 |
| 25 | 0x7fee1c | 0x7fee1c | 1 | 1 |
| 26 | 0x7fee1e | 0x7fee1f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 6 |
| `bVar3` | local | 7 |
| `iVar1` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fed70["FUN_007fed70"]
    FUN_004cb9c0_caller["FUN_004cb9c0"]
    FUN_004cb9c0_caller --> FUN_007fed70
    FUN_004cb7c0_caller["FUN_004cb7c0"]
    FUN_004cb7c0_caller --> FUN_007fed70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cb9c0` | `—` | `0x4cb9c0` |
| `FUN_004cb7c0` | `—` | `0x4cb7c0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb8a2` | FUN_004cb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cba04` | FUN_004cb9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fff3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fff66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
